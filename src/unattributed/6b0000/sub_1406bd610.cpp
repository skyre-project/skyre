// name: ReturnObjectArrayToPool  // src: GUESS (confidence: medium) (CAS-releases each pooled object's state word, pushes it onto a locked manager free queue, then clear)
// sub_1406bd610 -- drain an array of pooled objects back to the manager: for each object o (state word at +0xc): CAS-loop its state
// (0x30000001 -> 0x40000000, else decrement), then push o onto one of two lock-protected free queues in the manager DAT_1432045f0
// (spin lock at q+0, tail at q+0x10, link written at *tail, new tail = o+0x18; Sleep(0) while contended). Afterwards, if flag, free
// the array (sub_140ce0ed0) and reset the count.
#include "types/_nested.h"
#include "mem_tag_field_vcall.h"
#include "global_names.h"  // global names

namespace {
// Struct_1406bd610_manager: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1406bd610_manager {
    unsigned char _pad_0[0x228];
    int unk228;  // 228
};
static_assert(sizeof(Struct_1406bd610_manager) == 0x22C, "Struct_1406bd610_manager layout");
}

namespace {
// Struct_1406bd610_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406bd610_obj {
    unsigned char _pad_0[0xC];
    int unk0C;  // 0C
    unsigned char _pad_10[0x8];
    unsigned char unk18[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1406bd610_obj) == 0x20, "Struct_1406bd610_obj layout");
}

namespace {
// Struct_1406bd610_queue: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406bd610_queue {
    long unk00;  // 00
    unsigned char _pad_4[0xC];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_1406bd610_queue) == 0x18, "Struct_1406bd610_queue layout");
}
extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long);
extern "C" void BSTArrayHeapAllocator_Deallocate(void*);  // 140ce0ed0
extern "C" char* DAT_1432045f0;
extern "C" void sub_1406bd610(clib::BSTArray<void>* self, char flag /* src: GUESS (medium) (free the array when set) */) {
    char** objects = ((char**)self->data);  // src: GUESS (high) (array data pointer)
    if (objects != 0) {
        unsigned long long remaining = self->size;  // src: GUESS (high) (loop counter)
        if (self->size != 0) {
            do {
                Struct_1406bd610_manager* manager = (Struct_1406bd610_manager*)BSResource_EntryDB_BShkbHkxDB_pInstance;  // src: GUESS (high) (manager global)
                Struct_1406bd610_obj* obj = (Struct_1406bd610_obj*)*objects;  // src: GUESS (high) (current pooled object)
                if (obj != 0) {
                    volatile long* state = (volatile long*)&obj->unk0C;  // src: GUESS (high) (state word at +0xc)
                    long cur = *state;  // src: GUESS (high) (last observed state)
                    for (;;) {
                        if (cur != 0x30000001) {
                            long prevState = _InterlockedCompareExchange(state, cur - 1, cur);  // src: GUESS (high) (CAS result)
                            bool casOk = prevState == cur;  // src: GUESS (high) (CAS succeeded)
                            cur = prevState;
                            if (casOk) goto next;
                            continue;
                        }
                        long prevState = _InterlockedCompareExchange(state, 0x40000000, 0x30000001);  // src: GUESS (high) (CAS result)
                        bool casOk = prevState == 0x30000001;  // src: GUESS (high) (CAS succeeded)
                        cur = prevState;
                        if (casOk) break;
                    }
                    {
                        volatile Struct_1406bd610_queue* queue = &((Struct_1406bd610_queue*)manager)[((unsigned long long)((manager->unk228 + 1U) & 1) + 0x15)];  // src: GUESS (medium) (one of two free queues)
                        if (_InterlockedCompareExchange(&queue->unk00, 1, 0) != 0) {  // spin lock acquire
                            do {
                                Sleep(0);
                            } while (_InterlockedCompareExchange(&queue->unk00, 1, 0) != 0);
                        }
                        _mm_mfence();
                        *(char**)queue->unk10 = (char*)obj;  // link object at the current tail
                        queue->unk10 = &obj->unk18;  // advance tail
                        queue->unk00 = 0;  // release lock
                        _mm_mfence();
                    }
                }
            next:
                objects = objects + 1;
                remaining = remaining - 1;
            } while (remaining != 0);
        }
        if (flag) BSTArrayHeapAllocator_Deallocate(self);
        self->size = 0;
    }
}
