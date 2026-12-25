// name: BGSGrassManager::ProcessSortedBucket  // src: GUESS (confidence: low) (advances a ring index of 8 buckets, spin-locks one, detaches its list, merge-sorts by vcall key, dis)
// Empties the next of eight queues that other threads fill: takes its nodes out, sorts them by the key of their objects
// and gives them back to the pool in that order.
#include <intrin.h>

extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long milliseconds);

namespace {
struct KeyedObject {
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual unsigned long long GetKey();  // slot 3
};
struct Node {
    unsigned char unk0[0x18];
    Node* next;                         // 18
    KeyedObject* object;                // 20

    __forceinline unsigned long long Key() const { return object ? object->GetKey() : 0; }
};

struct NodeList {
    Node* first;
    Node** end;  // where the next node would be linked in
};
struct Queue {
    volatile long isLocked;             // 00
    NodeList nodes;                     // 08

    __forceinline bool TryLock() { return _InterlockedCompareExchange(&isLocked, 1, 0) == 0; }

    // Takes all nodes out of the queue. An empty list has no valid end.
    __forceinline NodeList TakeAll() {
        while (!TryLock())
            Sleep(0);
        NodeList taken = nodes;
        if (taken.first) {
            nodes.end = &nodes.first;
            nodes.first = nullptr;
        }
        isLocked = 0;
        return taken;
    }
};
const unsigned int kQueueCount = 8;
struct QueueRing {
    Queue queues[kQueueCount];          // 00
    volatile long next;                 // C0

    __forceinline Queue& TakeTurn() {
        long index;
        do {
            index = next;
        } while (_InterlockedCompareExchange(&next, (index + 1) & (kQueueCount - 1), index) != index);
        return queues[(unsigned int)index];
    }
};
static_assert(sizeof(QueueRing) == 0xC8, "QueueRing layout");

// Merges the list's runs of `width` nodes in pairs and returns how many pairs there were. Of equal nodes, the one from
// the second run comes first.
__forceinline int MergeRuns(Node*& list, int width) {
    int pairs = 0;
    Node* merged = nullptr;
    Node** end = &merged;
    for (Node* left = list; left; ++pairs) {
        Node* right = left;
        int leftCount = 0;
        while (right && leftCount < width) {
            right = right->next;
            ++leftCount;
        }
        int rightCount = width;
        for (;;) {
            const bool isRightDone = rightCount == 0 || !right;
            if (leftCount == 0 && isRightDone)
                break;
            const bool takeLeft = leftCount != 0 && (isRightDone || left->Key() < right->Key());
            Node*& source = takeLeft ? left : right;
            --(takeLeft ? leftCount : rightCount);
            Node* node = source;
            *end = node;
            source = node->next;
            end = &node->next;
        }
        left = right;
    }
    *end = nullptr;
    list = merged;
    return pairs;
}
}

extern "C" void BSResource_EntryDB_ReleaseEntry_0c050(void* pool, Node* node);  // 14020c050: EntryDB::ReleaseEntry

extern "C" void sub_14020a740(QueueRing* ring, void* const* pool) {
    Queue& queue = ring->TakeTurn();
    NodeList list = queue.TakeAll();
    if (!list.first)
        return;
    for (NodeList more = queue.TakeAll(); more.first; more = queue.TakeAll()) {  // more may have come in meanwhile
        *list.end = more.first;
        list.end = more.end;
    }

    Node* sorted = list.first;
    for (int width = 1; MergeRuns(sorted, width) > 1;)
        width *= 2;

    while (sorted) {
        Node* next = sorted->next;
        sorted->next = nullptr;
        BSResource_EntryDB_ReleaseEntry_0c050(*pool, sorted);
        sorted = next;
    }
}
