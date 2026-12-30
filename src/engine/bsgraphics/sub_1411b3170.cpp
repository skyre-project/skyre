// name: BSGraphicsObject::Destroy  // src: GUESS (confidence: low) (releases ref-counted arrays and two owned objects, then frees self via MemoryManager::Deallocate)
// sub_1411b3170: teardown of a1's ref-counted arrays, holder, and two owned objects, then re-register via sub_140cde6a0.
#include "types/MemoryManager.h"
#include "types/NiRefObject.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1411b3170_objA: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411b3170_objA {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_1411b3170_objA) == 0x10, "Struct_1411b3170_objA layout");
}

namespace {
// Struct_1411b3170_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411b3170_self {
    unsigned char _pad_0[0x18];
    unsigned int unk18;  // 18
    unsigned char _pad_1C[0x1C];
    void* unk38;                        // 38
    void* refs;                        // 40  src: GUESS (low)
    unsigned char _pad_48[0x8];
    unsigned int count;  // 50  src: GUESS (low)
    unsigned char _pad_54[0x4];
    void* objA;                        // 58  src: GUESS (low)
    void* objB;                        // 60  src: GUESS (low)
};
static_assert(sizeof(Struct_1411b3170_self) == 0x68, "Struct_1411b3170_self layout");
}

extern "C" char DAT_143331f40[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void BSRefCountedObject_DecRefAndFree(char* cs, volatile int* p);  // 14100f190
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

extern "C" void sub_1411b3170(Struct_1411b3170_self* self /* src: GUESS (medium) */) {
    try {
        if (self->unk38) {
            for (unsigned i = 0; i < self->unk18; ++i) {  // src: GUESS (high) loop index over the entry array
                volatile int* entry = ((volatile int**)self->unk38)[i];  // src: GUESS (low)
                if (entry)
                    BSRefCountedObject_DecRefAndFree(BSGraphics_gRenderer, entry);
            }
            self->unk38 = 0;
            char** refs = (char**)self->refs;  // src: GUESS (low)
            if (refs) {
                unsigned count = self->count;  // src: GUESS (low)
                if (count) {
                    do {
                        NiRefObject* ref = (NiRefObject*)*refs;  // src: GUESS (low)
                        if (ref && _InterlockedExchangeAdd((volatile long*)&ref->_refCount, -1) == 1)
                            ref->DeleteThis();
                        ++refs;
                        --count;
                    } while (count);
                }
                BSTArrayHeapAllocator_Deallocate(&self->refs);
            }
            self->count = 0;
            Struct_1411b3170_objA* objA = (Struct_1411b3170_objA*)self->objA;  // src: GUESS (low) first owned object, released with size 0x68
            if (objA) {
                (*(void (**)(char*))(*(char**)(objA->unk08) + 0x10))((char*)objA->unk08);
                operator_delete_sized(self->objA, 0x68);
                self->objA = 0;
            }
            Struct_1411b3170_objA* objB = (Struct_1411b3170_objA*)self->objB;  // src: GUESS (low) second owned object, released with size 0x80
            if (objB) {
                (*(void (**)(char*))(*(char**)(objB->unk08) + 0x10))((char*)objB->unk08);
                operator_delete_sized(self->objB, 0x80);
                self->objB = 0;
            }
            // one-time init guard for the manager; re-register self afterwards
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(self, false);
        }
    } catch (...) {
        throw;
    }
}
