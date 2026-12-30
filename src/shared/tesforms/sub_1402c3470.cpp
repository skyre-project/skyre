// name: TESForm::ReleaseReferencedObjects  // src: GUESS (confidence: low) (locks self+0x120, walks the 16-byte entry table at self+0xB0 and releases each object's reference da)
// sub_1402c3470: lock-guarded walk over a1+0xB0 entry table; releases per-object refs via sub_1401a73c0.
#include "types/TESObjectCELL.h"
#include "types/TESForm.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names
struct TESForm;
struct TESObjectCELL;
struct TESObjectREFR;
struct TES;

// Opaque_1402c3470_owner: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402c3470_owner;

namespace {
// Struct_1402c3470_obj_unk40: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1402c3470_obj::unk40; class not known)
struct Struct_1402c3470_obj_unk40 {
    unsigned char _pad_0[0x1A];
    unsigned char unk1A;  // 1A
};
static_assert(sizeof(Struct_1402c3470_obj_unk40) == 0x1B, "Struct_1402c3470_obj_unk40 layout");
}

namespace {
// Struct_1402c3470_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402c3470_obj {
    unsigned char _pad_0[0x40];
    Struct_1402c3470_obj_unk40* baseObject;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402c3470_obj) == 0x48, "Struct_1402c3470_obj layout");
}

namespace {
// Struct_1402c3470_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402c3470_self {
    unsigned char _pad_0[0x94];
    unsigned int capacity;  // 94  src: GUESS (medium)
    unsigned char _pad_98[0x18];
    void* table;  // B0  src: GUESS (low)
};
static_assert(sizeof(Struct_1402c3470_self) == 0xB8, "Struct_1402c3470_self layout");
}

extern "C" char DAT_14207bab8;
extern "C" TES* DAT_1432303b8;
extern "C" void TES_PreloadInterior(TES* a, TESForm* b);  // 1401a73c0
extern "C" void BSRecursiveLock_Lock(void* lock, unsigned int spins);  // 1401b4d80
extern "C" void* TESObjectREFR_GetTeleport(TESObjectREFR* a);  // 140301090
extern "C" TESObjectCELL* DoorTeleportData_GetTeleportCell(void* self);  // 1401918a0

namespace {
struct LockGuard {
    unsigned* p;
    __forceinline LockGuard(char* self) : p((unsigned*)(self + 0x120)) { BSRecursiveLock_Lock(p, 0); }
    __forceinline ~LockGuard() {
        if (p) {
            _mm_lfence();
            if (p[0] == GetCurrentThreadId()) {
                if (p[1] == 1) {
                    p[0] = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)(p + 1), 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)(p + 1));
                }
            }
        }
    }
};
}

extern "C" void sub_1402c3470(Struct_1402c3470_self* self /* src: GUESS (medium) */) {
    if (bPreloadLinkedInteriors_General) {
        LockGuard guard(((char*)self));  // src: GUESS (medium) -- RAII lock over self+0x120
        char** entry = 0;  // src: GUESS (low) -- current slot in entry table
        char* scanLimit = 0;  // src: GUESS (low) -- end of table as bounded by count
        char** tableEnd = 0;  // src: GUESS (low) -- end of table for the main walk
        char* table = (char*)self->table;  // src: GUESS (medium) -- entry table base
        if (table) {
            scanLimit = table + 0x10 * self->capacity;
            unsigned char found = 0;  // src: GUESS (low) -- set once a live slot is found
            entry = (char**)table;
            do {
                if ((char*)entry >= scanLimit)
                    break;
                if (entry[1])
                    found = 1;
                else
                    entry += 2;
            } while (!found);
            tableEnd = (char**)(table + 0x10 * self->capacity);
        }
        while (entry != tableEnd) {
            Struct_1402c3470_obj* obj = (Struct_1402c3470_obj*)*entry;  // src: GUESS (medium) -- object in the slot
            if (obj) {
                if (obj->baseObject->unk1A == 0x1D) {
                    Opaque_1402c3470_owner* owner = (Opaque_1402c3470_owner*)((void* (*)(char*))TESObjectREFR_GetTeleport)((char*)obj);  // src: GUESS (low) -- result of sub_140301090
                    if (owner) {
                        TESForm* refData = DoorTeleportData_GetTeleportCell(owner);  // src: GUESS (low) -- resolved reference data (ObjectHandle::GetBaseObject)
                        if (refData) {
                            if ((*((unsigned char*)&static_cast<TESObjectCELL*>(refData)->cellFlags) & 1) != 0)
                                TES_PreloadInterior(g_tes, refData);
                        }
                    }
                }
            }
            do
                entry += 2;
            while ((char*)entry < scanLimit && !entry[1]);
        }
    }
}
