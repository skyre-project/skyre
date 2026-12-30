// name: BSScript::Internal::VirtualMachine::GetFormScriptNames  // src: GUESS (confidence: low) (formId-keyed hash lookup under lock, refcounted holder, two BSFixedString outputs from obj+8 and obj)
// sub_1409b5090: lock-guarded hash lookup returning two resolved refs (a3/a4) and a found flag
#include "types/Struct_1409b4dd0.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_1409b5090_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409b5090_obj {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1409b5090_obj) == 0x10, "Struct_1409b5090_obj layout");
}

// Opaque_1409b5090_outA: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409b5090_outA;

// Opaque_1409b5090_outB: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409b5090_outB;

namespace {
// Struct_1409b5090_holder_unk18: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1409b5090_holder::unk18; class not known)
struct Struct_1409b5090_holder_unk18 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1409b5090_holder_unk18) == 0x18, "Struct_1409b5090_holder_unk18 layout");
}

namespace {
// Struct_1409b5090_holder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409b5090_holder {
    unsigned char _pad_0[0x18];
    Struct_1409b5090_holder_unk18* fragment;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_1409b5090_holder) == 0x20, "Struct_1409b5090_holder layout");
}

namespace {
// Struct_1409b5090_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409b5090_node {
    unsigned int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* entry;                        // 08  src: GUESS (low)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409b5090_node) == 0x18, "Struct_1409b5090_node layout");
}

extern "C" void BSRecursiveLock_Lock(void* lock, unsigned int spins);  // 1401b4d80
extern "C" void* GetEmptyUserEvent(void);  // 140545380
extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570
extern "C" void* BSFixedString_assign_b11e0(void* self, void* other);  // 140eb11e0
extern "C" void BSTSmartPointerIntrusiveRefCount_Release_b9000(void* p);  // 1409b9000

namespace {
struct LockRelease {
    unsigned* lk;  // src: GUESS (medium)
    ~LockRelease() {
        if (lk) {
            _mm_lfence();
            if (lk[0] == GetCurrentThreadId()) {
                if (lk[1] == 1) {
                    lk[0] = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)(lk + 1), 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)(lk + 1));
                }
            }
        }
    }
};
}

extern "C" __int64 sub_1409b5090(Struct_1409b4dd0* self /* src: GUESS (medium) */, unsigned formId /* src: GUESS (medium) */,
                                 Opaque_1409b5090_outA* outA /* src: GUESS (medium) */, Opaque_1409b5090_outB* outB /* src: GUESS (medium) */) {
    unsigned* lock = &self->lock;  // src: GUESS (medium)
    BSRecursiveLock_Lock(lock, 0);
    LockRelease g{lock};  // src: GUESS (low) (RAII unlock on scope exit)
    Struct_1409b5090_holder* holder = 0;  // src: GUESS (medium)
    unsigned char found = 0;  // src: GUESS (medium)
    char** src = 0;  // src: GUESS (medium)
    unsigned key;  // src: GUESS (medium)
    BSCRC32_CRC_4Bytes(&key, formId);
    char* table = (char*)self->entries;  // src: GUESS (medium)
    if (table) {
        unsigned idx = key & (self->tableCapacity - 1);  // src: GUESS (medium)
        Struct_1409b5090_node* node = &((Struct_1409b5090_node*)table)[(unsigned long long)idx];  // src: GUESS (medium)
        for (bool isNull = node->next == nullptr; !isNull; isNull = (char*)node == (char*)self->chainEnd) {  // src: GUESS (low)
            if (node->key == formId) {
                volatile long* rc = (volatile long*)node->entry;  // src: GUESS (medium)
                if (rc) {
                    holder = (Struct_1409b5090_holder*)rc;
                    _InterlockedIncrement(rc);
                    BSTSmartPointerIntrusiveRefCount_Release_b9000(nullptr);
                    Struct_1409b5090_obj* obj = (Struct_1409b5090_obj*)holder->fragment;  // src: GUESS (medium)
                    if (obj) {
                        found = 1;
                        src = (char**)&obj->unk08;
                        goto L10;
                    }
                }
                break;
            }
            node = (Struct_1409b5090_node*)node->next;
        }
    }
    found = 0;
    src = (char**)GetEmptyUserEvent();
L10:
    BSFixedString_assign_b11e0(outA, src);
    char** second;  // src: GUESS (medium)
    if (found)
        second = (char**)&holder->fragment->unk10;
    else
        second = (char**)GetEmptyUserEvent();
    BSFixedString_assign_b11e0(outB, second);
    BSTSmartPointerIntrusiveRefCount_Release_b9000(holder);
    return found;  // src: GUESS (low)
}
