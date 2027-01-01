// name: QueuedModelMap::RemoveEntry  // src: GUESS (confidence: medium) (locks self+0xa0, hashes key, unlinks chain entry, releases held value, bumps removal counter)
// sub_140196d50 -- remove the queued-model entry keyed by *param_2 from the manager's hash map
// (param_1+0x90) under lock +0xa0, only while the TLS processing guard (+0x5d1) is set. Releases
// the entry's held value; a mid-chain removal shifts the successor into the slot (with the CRT
// invalid-parameter guard if the chain is malformed). Bumps the removal counter at +0x78.
#include "polymorphic_object.h"
#include "types/ModelLoader.h"
#include "mem_tag_ref_assign_new_base.h"

namespace {
// Struct_140196d50_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140196d50_entry {
    unsigned char _pad_0[0x8];
    long long refTarget;                    // 08  src: GUESS (low)
    long long next;                    // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140196d50_entry) == 0x18, "Struct_140196d50_entry layout");
}

namespace {
// Struct_140196d50_next: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140196d50_next {
    unsigned char _pad_0[0x10];
    long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140196d50_next) == 0x18, "Struct_140196d50_next layout");
}

namespace {
// Struct_140196d50_prev: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140196d50_prev {
    unsigned char _pad_0[0x10];
    void* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140196d50_prev) == 0x18, "Struct_140196d50_prev layout");
}

extern "C" __declspec(thread) unsigned char tls_removeReferencesFromMap;

extern "C" void BSReadWriteLock_LockForWrite(void*);  // 140ce32d0: BSReadWriteLock::LockForWrite
extern "C" void BSReadWriteLock_UnlockForWrite(void*);  // 140ce3520: BSReadWriteLock::UnlockForWrite
extern "C" void BSCRC32_CRC_4Bytes(void*, int);  // 140ce2570
extern "C" int* _errno(void);
extern "C" void _invalid_parameter_noinfo(void);

extern "C" void sub_140196d50(ModelLoader* self /* src: GUESS (medium) */, int* key /* src: GUESS (medium) */) {
    if ((char)tls_removeReferencesFromMap == 0)
        return;

    long long lock = (long long)self + 0xa0;  // src: GUESS (high)
    BSReadWriteLock_LockForWrite((void*)lock);
    unsigned hash[4];  // src: GUESS (medium)
    BSCRC32_CRC_4Bytes(hash, *key);

    if (self->collections.entries != nullptr) {
        Struct_140196d50_entry* entry = (Struct_140196d50_entry*)((long long)self->collections.entries +  // src: GUESS (low)
                                                                  (unsigned long long)(((int)self->collections.capacity - 1U) & hash[0]) * 0x18);  // src: GUESS (medium)
        if (entry->next != 0) {
            Struct_140196d50_prev* prev = 0;  // src: GUESS (medium)
            for (;;) {
                if (*(int*)entry == *key) {
                    Struct_140196d50_next* next = (Struct_140196d50_next*)*(int**)&entry->next;  // src: GUESS (medium)
                    if ((int*)next == (int*)self->collections.sentinel) {
                        if (prev != 0)
                            prev->next = self->collections.sentinel;
                        ((int*)entry)[4] = 0;
                        ((int*)entry)[5] = 0;
                        long long v = entry->refTarget;  // src: GUESS (medium)
                        if (v != 0) {
                            long pr = _InterlockedExchangeAdd((long*)(v + 8), -1);  // src: GUESS (medium)
                            if ((int)pr == 1)
                                ((PolymorphicObject*)v)->DeletingDtor(1);
                        }
                    } else {
                        ((int*)entry)[4] = 0;
                        ((int*)entry)[5] = 0;
                        long long v = entry->refTarget;  // src: GUESS (medium)
                        if (v != 0) {
                            long pr = _InterlockedExchangeAdd((long*)(v + 8), -1);  // src: GUESS (medium)
                            if ((int)pr == 1)
                                ((PolymorphicObject*)v)->DeletingDtor(1);
                        }
                        if (next == 0) {
                            // successor missing: clear the slot and raise the CRT invalid-parameter path
                            ((int*)entry)[0] = 0;
                            ((int*)entry)[1] = 0;
                            ((int*)entry)[2] = 0;
                            ((int*)entry)[3] = 0;
                            ((int*)entry)[4] = 0;
                            ((int*)entry)[5] = 0;
                            *_errno() = 0x16;
                            _invalid_parameter_noinfo();
                        } else {
                            ((int*)entry)[0] = ((int*)next)[0];
                            ((int*)entry)[1] = ((int*)next)[1];
                            ((int*)entry)[2] = ((int*)next)[2];
                            ((int*)entry)[3] = ((int*)next)[3];
                            entry->next = next->next;
                        }
                        *(int*)&next->next = 0;
                        ((int*)next)[5] = 0;
                    }
                    self->collections.free = self->collections.free + 1;  // removal counter
                    break;
                }
                int* link = (int*)&entry->next;  // src: GUESS (medium)
                prev = (Struct_140196d50_prev*)entry;
                entry = (Struct_140196d50_entry*)*(int**)link;
                if (*(int**)link == (int*)self->collections.sentinel)
                    break;
            }
        }
    }

    if (lock != 0)
        BSReadWriteLock_UnlockForWrite((void*)lock);
}
