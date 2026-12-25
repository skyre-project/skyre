// bs_simple_list.h -- the BSSimpleList operations retail inlined. The list's head is a node itself: the list object holds
// the first item, so the first node is never freed; removing the first item pulls the second node's contents forward.
#pragma once
#include "types/_nested.h"
#include "scrap_event_source_helpers.h"

extern "C" void ClearSinglyLinkedList_c9200(void* list, void* deleteItem, void* context);  // 1401c9200: BSSimpleList::RemoveAll

namespace bslist {

template <class T> using List = clib::BSSimpleList<T>;

// Deletes a node that is already out of the list.
template <class T> __forceinline void FreeNode(List<T>* node) {
    ClearSinglyLinkedList_c9200(node, nullptr, nullptr);
    operator_delete_sized(node, sizeof(*node));  // operator delete
}

template <class T, class FreeFunction> __forceinline void RemoveHead(List<T>* list, FreeFunction freeNode) {
    if (List<T>* second = list->next) {
        list->next = second->next;
        list->item = second->item;
        second->next = nullptr;
        freeNode(second);
    } else {
        list->item = nullptr;
    }
}

template <class T> __forceinline void RemoveHead(List<T>* list) {
    RemoveHead(list, FreeNode<T>);
}

// Removes the first node that holds the item, if there is one.
template <class T, class FreeFunction> __forceinline void Remove(List<T>* list, T item, FreeFunction freeNode) {
    if (!item || (!list->next && !list->item))
        return;
    List<T>* previous = list;
    for (List<T>* node = list; node; previous = node, node = node->next) {
        if (node->item != item)
            continue;
        if (node == list) {
            RemoveHead(list, freeNode);
        } else {
            previous->next = node->next;
            node->next = nullptr;
            freeNode(node);
        }
        return;
    }
}

template <class T> __forceinline void Remove(List<T>* list, T item) {
    Remove(list, item, FreeNode<T>);
}

// A new last node; null if there is no memory for it.
template <class T> __forceinline List<T>* NewNode(T item) {
    List<T>* node = (List<T>*)h11::MMAlloc(sizeof(List<T>));
    if (node) {
        node->item = item;
        node->next = nullptr;
    }
    return node;
}

// Inserts the item at the front; what was there moves to a new second node.
template <class T> __forceinline void PushFront(List<T>* list, T item) {
    if (!item)
        return;
    if (list->item) {
        List<T>* second = NewNode(list->item);
        second->next = list->next;
        list->next = second;
    }
    list->item = item;
}

// Adds the item behind the list's last node.
template <class T> __forceinline void InsertAfterLast(List<T>* last, T item) {
    if (!item)
        return;
    if (last->item)
        last->next = NewNode(item);
    else
        last->item = item;
}

}  // namespace bslist
