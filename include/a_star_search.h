// a_star_search.h -- AStarSearch, the base of the three searches for a path: BSNavmeshInfoSearch (from navmesh to navmesh),
// BSNavmeshSearch (from triangle to triangle) and BSPathSmootherPOVSearch (from corner to corner). They always go on from the
// open node with the smallest sum of the way so far and a guess of the rest. Retail inlined all of this.
// src: FO4_PDB for the names of the classes and members, GUESS (confidence: high) for the functions (what the code does)
#pragma once
#include <intrin.h>
#include <stddef.h>
#include "types/_nested.h"

extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long milliseconds);

namespace a_star {

template <class NodeData, class ParentLink> struct Node {
    float cost;       // of the way from the start
    float heuristic;  // of the rest, as guessed
    NodeData data;
    ParentLink link;  // how one gets here from the parent
    unsigned long long key;
    Node* parent;
    Node** previousLink;  // what points to it in its bucket
    Node* next;

    __forceinline void Clear(unsigned long long key_, float cost_) {
        cost = cost_;
        heuristic = 0.0f;
        key = key_;
        parent = nullptr;
        previousLink = nullptr;
        next = nullptr;
    }
    __forceinline void TakeOutOfBucket() {
        if (previousLink)
            *previousLink = next;
        if (next)
            next->previousLink = previousLink;
        previousLink = nullptr;
        next = nullptr;
    }
};

template <class Node> struct NodeMap : clib::BSTScatterTableBody {  // a BSTHashMap: key -> node
    struct Entry {
        unsigned long long key;
        Node* node;
        Entry* next;
    };
    // The caller has hashed the key: BSCRC32 of its 8 bytes.
    __forceinline Node* Find(unsigned long long key, unsigned hash) const {
        const Entry* entry = (const Entry*)entries;
        if (!entry)
            return nullptr;
        entry += hash & (capacity - 1);
        if (!entry->next)
            return nullptr;
        while (entry->key != key) {
            entry = entry->next;
            if (entry == sentinel)
                return nullptr;
        }
        return entry->node;
    }
    __forceinline void Clear() {
        if (!entries)
            capacity = 0;
        for (unsigned i = 0; i < capacity; ++i)
            ((Entry*)entries)[i].next = nullptr;
        this->free = capacity;
        good = capacity;
    }
};

template <class Node> struct Search {
    unsigned char unk000[8];
    unsigned char nodeHeap[0x40];  // 008
    NodeMap<Node> nodes;           // 048
    float maxFitness;              // 070
    unsigned _pad_74;
    Node* buckets[20];             // 078  the open nodes, sorted by the sum
    Node* bestNodeSoFar;           // 118
    Node* lastSearchedNode;        // 120  the goal at the end, if it was reached
    Node* startNode;               // 128

    __forceinline Node* TakeBest() {
        for (Node*& bucket : buckets) {
            Node* const node = bucket;
            if (!node)
                continue;
            node->previousLink = &bucket;
            node->TakeOutOfBucket();
            return node;
        }
        return nullptr;
    }
    // "step" is true when the search has ended. A search in the background lets the others have their turn now and then.
    template <class Step> __forceinline void Run(bool isRunningInTasklet, Step step) {
        const unsigned kStepsUntilPause = 50;
        lastSearchedNode = bestNodeSoFar = TakeBest();
        unsigned steps = 0;
        bool isDone;
        do {
            isDone = step();
            if (isRunningInTasklet && ++steps == kStepsUntilPause) {
                steps = 0;
                Sleep(1);
            }
        } while (!isDone);
    }
    __forceinline Node* End() const { return lastSearchedNode ? lastSearchedNode : bestNodeSoFar; }
};

enum Reached {
    kNew,         // for the first time: the node is still to be filled in
    kCheaper,     // on a better way than before
    kNotCheaper,
};

// A node that was reached before.
template <class Node> __forceinline Reached ReachAgain(Node* node, float cost) {
    if (!(node->cost > cost))
        return kNotCheaper;
    node->TakeOutOfBucket();
    node->cost = cost;
    return kCheaper;
}

// BSTSmallArray: the first few are kept in the array itself.
template <class Node, unsigned kRoom> struct NodeList {
    unsigned state;  // the capacity; the top bit: not in memory of its own
    unsigned _pad_4;
    union {
        Node* own[kRoom];
        Node** items;
    };
    unsigned size;
    __forceinline unsigned Capacity() const { return state & 0x7FFFFFFF; }
    __forceinline Node*& operator[](unsigned i) { return (int)state < 0 ? own[i] : items[i]; }
};

}  // namespace a_star
