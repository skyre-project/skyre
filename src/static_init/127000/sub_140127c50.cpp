// name: ReleaseOldestPendingEntry  // src: GUESS (confidence: low) (walks a std::map for the entry in state 2 with the earliest time, releases its slot and counts it out)
// Finds the entry that has waited longest and gives its slot free, unless the entry is locked.
#include "global_names.h"  // global names
extern "C" void ReleaseMenuTexture(void** slot);  // 1415d4d00: releases what the slot holds
extern "C" unsigned long long DAT_14369acd0;         // the current time

namespace {

struct Entry {
    char unk0[0xc];
    bool locked;              // 0c
    void* slot;               // 10
    int state;                // 18
    unsigned long long time;  // 20
};
constexpr int kFree = 0;
constexpr int kWaiting = 2;

// A node of the runtime's std::map. The end node stands for "no child" and for "behind the last one".
struct Node {
    Node* left;         // 00
    Node* parent;       // 08
    Node* right;        // 10
    char color;         // 18
    bool isEnd;         // 19
    void* key;          // 20
    Entry* value;       // 28
};

struct EntryMap {
    Node* end;          // 00
    unsigned unk8[3];   // 08
    int waitingCount;   // 14
};

// The node with the next larger key.
__forceinline Node* Next(Node* node) {
    if (!node->right->isEnd) {
        node = node->right;
        while (!node->left->isEnd)
            node = node->left;
        return node;
    }
    Node* parent = node->parent;
    while (!parent->isEnd && node == parent->right) {
        node = parent;
        parent = parent->parent;
    }
    return parent;
}

}  // namespace

extern "C" void sub_140127c50(EntryMap* map) {
    Entry* oldest = nullptr;
    unsigned long long oldestTime = g_InitStaticBuffer200_ptr;
    for (Node* node = map->end->left; node != map->end; node = Next(node)) {
        Entry* entry = node->value;
        if (entry->state == kWaiting && entry->time < oldestTime) {
            oldestTime = entry->time;
            oldest = entry;
        }
    }
    if (!oldest)
        return;
    if (!oldest->locked) {
        oldest->state = kFree;
        ReleaseMenuTexture(&oldest->slot);
        oldest->time = 0;
    }
    --map->waitingCount;
}
