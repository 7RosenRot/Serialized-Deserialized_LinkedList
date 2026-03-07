#include <gtest/gtest.h>
#include "LinkedList.hpp"

TEST(LinkedListTest, PushOperations) {
  LinkedList list;
  list.push_back("back");
  list.push_front("front");
  
  EXPECT_EQ(list.size(), 2);
  EXPECT_EQ(list[0], "front");
  EXPECT_EQ(list[1], "back");
}

TEST(LinkedListTest, PopLastElement) {
  LinkedList list;
  list.push_back("only");
  list.pop_back();
  
  EXPECT_EQ(list.size(), 0);
  EXPECT_EQ(list.get_ptr(0), nullptr);
}

TEST(LinkedListTest, LinkIntegrity) {
  LinkedList list;
  list.push_back("1");
  list.push_back("2");
  list.push_back("3");

  ListNode* node0 = list.get_ptr(0);
  ListNode* node1 = list.get_ptr(1);
  ListNode* node2 = list.get_ptr(2);

  ASSERT_EQ(node0->next, node1);
  ASSERT_EQ(node1->next, node2);
  ASSERT_EQ(node2->next, nullptr);

  ASSERT_EQ(node2->prev, node1);
  ASSERT_EQ(node1->prev, node0);
  ASSERT_EQ(node0->prev, nullptr);
}

TEST(LinkedListTest, DeleteNodeMiddle) {
  LinkedList list;
  list.push_back("A");
  list.push_back("B");
  list.push_back("C");

  list.delete_node(1);

  EXPECT_EQ(list.size(), 2);
  EXPECT_EQ(list[0], "A");
  EXPECT_EQ(list[1], "C");

  ListNode* a = list.get_ptr(0);
  ListNode* c = list.get_ptr(1);
  EXPECT_EQ(a->next, c);
  EXPECT_EQ(c->prev, a);
}

TEST(LinkedListTest, EmptyListSafety) {
  LinkedList list;
  list.pop_back();
  list.pop_front();
  list.delete_node(5);
  
  EXPECT_EQ(list.size(), 0);
  EXPECT_EQ(list[0], "nullptr");
}