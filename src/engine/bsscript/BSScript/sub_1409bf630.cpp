// name: BSScript::Internal::ValueTable::FindAndCopyValue  // src: GUESS (confidence: low) (hashes key into scatter table, walks chain to match key, copies tagged value into outVal)
// sub_1409bf630: finds an entry in a 0x30-byte-entry scatter table and assigns its tagged value to outVal.
#include "types/BSScript__Object.h"
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include "skd_ints.h"
struct BSScript__Object;

extern "C" void BSScript_Object_ReleaseHeld(void* pp) noexcept;  // 140383b70
extern "C" void BSScript_BoundScript_DecRef(void* self);  // 140630200
extern "C" void BSScript_Object_ReleaseAndFree(BSScript__Object* self);  // 140385410
extern "C" void* GameScript_ObjectBindPolicy_QueuedObject_ctor(void* self, void* a2);  // 1409bfd80

namespace {
// The payload is only live when type == 1 (see sub_1409bf770): no member destructors, else C++ ran them a second
// time after ~Value's conditional release
struct RefPtr {
    int* p;
};
struct StrField {
    char* p;
};
struct Payload {
    StrField s;
    RefPtr r1;
    RefPtr r2;
    __forceinline void Release() {  // retail order: r2, r1, then the string
        BSScript_BoundScript_DecRef(r2.p);
        BSScript_BoundScript_DecRef(r1.p);
        BSScript_Object_ReleaseHeld(&s.p);
    }
};
struct Value {
    int type;
    int pad;
    Payload pay;
    ~Value() {
        if (type == 1) {
            pay.Release();
        }
    }
};
struct Entry {
    uint64_t key;
    Value val;
    Entry* next;
};
struct Table {
    uint32_t pad0;
    uint32_t cap;
    uint32_t freeCount;
    uint32_t lastFree;
    Entry* sentinel;
    uint64_t pad18;
    Entry* entries;
};
}  // namespace

extern "C" bool sub_1409bf630(Table* self /* src: GUESS (medium) */, Entry* entries /* src: GUESS (medium) */,
                              uint32_t hash /* src: GUESS (medium) */, u64* key /* src: GUESS (medium) */,
                              Value* outVal /* src: GUESS (medium) */) {
    bool res = false;  // src: GUESS (high)
    if (entries) {
        Entry* cur = entries + (hash & (self->cap - 1));  // src: GUESS (medium)
        if (cur->next) {
            size_t k = *key;  // src: GUESS (high)
            while (cur->key != k) {
                cur = cur->next;
                if (cur == self->sentinel)
                    return res;
            }
            if (cur->val.type == 1) {
                if (outVal->type == 1) {
                    BSScript__Object* sNew = (BSScript__Object*)cur->val.pay.s.p;  // src: GUESS (high) [retyped sNew -> BSScript__Object: GUESS (confidence: medium), read off the code]
                    char* sOld = outVal->pay.s.p;  // src: GUESS (high)
                    if ((char*)sNew != sOld) {
                        if (sNew)
                            sNew->IncRef();
                        outVal->pay.s.p = (char*)sNew;
                        BSScript_Object_ReleaseAndFree((BSScript__Object*)sOld);
                    }
                    int* r1New = cur->val.pay.r1.p;  // src: GUESS (high)
                    int* r1Old = outVal->pay.r1.p;  // src: GUESS (high)
                    if (r1New != r1Old) {
                        if (r1New)
                            _InterlockedIncrement((volatile long*)r1New);
                        outVal->pay.r1.p = r1New;
                        BSScript_BoundScript_DecRef(r1Old);
                    }
                    int* r2New = cur->val.pay.r2.p;  // src: GUESS (high)
                    int* r2Old = outVal->pay.r2.p;  // src: GUESS (high)
                    if (r2New != r2Old) {
                        if (r2New)
                            _InterlockedIncrement((volatile long*)r2New);
                        outVal->pay.r2.p = r2New;
                        BSScript_BoundScript_DecRef(r2Old);
                    }
                } else {
                    GameScript_ObjectBindPolicy_QueuedObject_ctor(&outVal->pay, &cur->val.pay);
                }
            } else {
                outVal->~Value();
                outVal->pay.s.p = cur->val.pay.s.p;
            }
            outVal->type = cur->val.type;
            res = true;
        }
    }
    return res;
}
