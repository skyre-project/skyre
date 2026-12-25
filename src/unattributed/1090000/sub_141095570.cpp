// name: BSTScatterTable::EraseByKey  // src: GUESS (confidence: low) (chained 0x18-byte nodes keyed by u64, erase unlinks node, hands value to smart pointer, increments f)
// sub_141095570: erase-by-key from a chained scatter table (0x18-byte nodes {u64 key; Obj* value; Node* next}),
// where the table's bucket array and key hash are supplied by the caller. If the key is found the node's value (an
// intrusively ref-counted 0x258-byte object) is handed to the caller's smart pointer (*out = value, +1 ref, previous
// target released), the node is unlinked (its own reference dropped, the following chain node moved into the bucket),
// and the table's free count (+8) is incremented. Returns 1 if erased, else 0.
#include <intrin.h>

typedef unsigned long long u64;

struct Obj;
struct Node {
    u64 key;
    volatile long* value;  // ref-counted object; refcount is the first dword
    Node* next;
};

struct Table {
    char pad0[4];
    unsigned capacity;
    unsigned freeCount;
    unsigned freeCursor;
    Node* sentinel;
};

extern "C" void HavokThread_dtor(volatile long* obj);  // 1410a0ea0: object teardown
extern "C" void operator_delete_sized(volatile long* p, unsigned long long size);  // 1415a743c: sized delete
extern "C" __declspec(dllimport) int* __cdecl _errno(void);
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);

static inline void releaseObj(volatile long* o) {
    if (o && _InterlockedExchangeAdd(o, -1) == 1) {
        HavokThread_dtor(o);
        operator_delete_sized(o, 0x258);
    }
}

extern "C" unsigned long long sub_141095570(Table* self, Node* buckets, unsigned hash, u64* pkey, volatile long*** pout) {
    unsigned char erased = 0;  // src: GUESS (high) returned as the 0/1 result
    if (!buckets)
        return 0;
    Node* cur = &buckets[(u64)(self->capacity - 1) & hash];  // src: GUESS (medium) bucket node being probed
    if (!cur->next)
        return 0;
    Node* prevNode = 0;  // src: GUESS (medium) node before cur in the chain
    while (cur->key != *pkey) {
        prevNode = cur;
        cur = cur->next;
        if (cur == self->sentinel)
            return erased;  // src: GUESS (low)
    }
    volatile long** outSlot = *pout;  // src: GUESS (medium) caller's smart pointer slot
    volatile long* newObj = cur->value;  // src: GUESS (medium) value being handed out
    volatile long* oldObj = **pout;  // src: GUESS (medium) previous target of the smart pointer
    if (newObj != oldObj) {
        if (newObj)
            _InterlockedIncrement(newObj);
        *outSlot = newObj;
        releaseObj(oldObj);
    }
    Node* next = cur->next;
    erased = 1;
    Node* sentinel = self->sentinel;
    if (next == sentinel) {
        if (prevNode)
            prevNode->next = sentinel;
        cur->next = 0;
        releaseObj(cur->value);
    } else {
        volatile long* valueToRelease = cur->value;  // src: GUESS (medium) node's own reference
        cur->next = 0;
        releaseObj(valueToRelease);
        if (next) {
            *cur = *next;
        } else {
            cur->key = 0;
            cur->value = 0;
            cur->next = 0;
            *_errno() = 0x16;
            _invalid_parameter_noinfo();
        }
        next->next = 0;
    }
    ++self->freeCount;
    return erased;  // src: GUESS (low)
}
