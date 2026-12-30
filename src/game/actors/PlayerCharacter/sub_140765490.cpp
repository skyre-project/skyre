// name: PlayerCharacter_CollectFlaggedRefsSortedByDistance  // src: GUESS (confidence: medium) (walks a handle set, keeps refs whose base form has flag bit 0 at +0x40, inserts each into a scrap array ordered by distance to the player DAT_143230778)
#include "types/NiRefObject.h"
#include "types/PlayerCharacter.h"
#include "types/TESObjectREFR.h"
#include "types/TESForm.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140765490_it: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140765490_it {
    unsigned char _pad_0[0x4];
    unsigned int handle;                 // 04  src: GUESS (medium)
    char* next;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140765490_it) == 0x10, "Struct_140765490_it layout");
}

// Opaque_140765490_base: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140765490_base;

namespace {
// Struct_140765490_arrPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140765490_arrPtr {
    void* references;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140765490_arrPtr) == 0x8, "Struct_140765490_arrPtr layout");
}

namespace {
// Struct_140765490_handleSet: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140765490_handleSet {
    unsigned char _pad_0[0x4];
    unsigned int capacity;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x18];
    void* entries;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_140765490_handleSet) == 0x28, "Struct_140765490_handleSet layout");
}

namespace {
// Struct_140765490_arr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140765490_arr {
    unsigned char _pad_0[0x8];
    void* refs;                        // 08  src: GUESS (medium)
    unsigned int capacity;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    int count;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140765490_arr) == 0x20, "Struct_140765490_arr layout");
}
// a1: BSTSet-like table (capacity +4, entries +0x20, 16-byte entries {u32, handle, next}); a2: pointer to a
// BSScrapArray<TESObjectREFR*>* (data +8, capacity +0x10, size +0x18). For every handle that resolves, the ref is
// placed by binary search on sub_1402f41e0(ref, player) (truncated difference). Always returns 1.

extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, char** out);  // 14017ebe0
extern "C" char* TESObjectREFR_GetTeleport(char* a);  // 140301090
extern "C" TESForm* DoorTeleportData_GetTeleportCell(char* p);  // 1401918a0
extern "C" bool BSTArrayBase_InsertUninitialized(unsigned* count, void* alloc, char* data, unsigned cap, unsigned index, int elem);  // 140ce0ab0
extern "C" PlayerCharacter* DAT_143230778;  // player
extern "C" char vtbl_1417efb40[];  // BSTArrayAllocatorFunctor<BSScrapArrayAllocator>
extern "C" char vtbl_1417e1408[];  // BSTArrayBase::IAllocatorFunctor

namespace {
struct RefHolder {  // NiPointer<TESObjectREFR>: BSHandleRefObject at +0x20
    char* p;
    RefHolder() : p(nullptr) {}
    ~RefHolder() {
        if (p) {
            char* rc = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(rc + 8), -1) - 1) & 0x3ff) == 0)
                ((NiRefObject*)rc)->DeleteThis();
        }
    }
};
struct Functor {
    char* vt;
    char* arr;
    ~Functor() { vt = vtbl_1417e1408; }
};
}

extern "C" int sub_140765490(Struct_140765490_handleSet* handleSet /* src: GUESS (medium) */, Struct_140765490_arrPtr* arrPtr /* src: GUESS (medium) */) {
    Struct_140765490_it* it = nullptr;
    char* last = nullptr;
    char* entries = (char*)handleSet->entries;
    char* end;
    if (entries) {
        last = entries + ((unsigned long long)handleSet->capacity << 4);
        bool found = false;
        it = (Struct_140765490_it*)entries;
        do {
            if ((char*)it >= last) break;
            if (it->next != nullptr)
                found = true;
            else
                ++it;
        } while (!found);
        end = entries + ((unsigned long long)handleSet->capacity << 4);
    } else {
        end = nullptr;
    }

    while ((char*)it != end) {
        {
            unsigned handle = it->handle;
            RefHolder ref;
            BSPointerHandleManagerInterface_GetSmartPointer(&handle, &ref.p);
            TESObjectREFR* r = (TESObjectREFR*)(ref.p);
            if (r) {
                Opaque_140765490_base* base = (Opaque_140765490_base*)TESObjectREFR_GetTeleport((char*)r);
                if (base && DoorTeleportData_GetTeleportCell((char*)base) && (*(unsigned char*)(((char*)DoorTeleportData_GetTeleportCell((char*)base)) + 0x40) & 1) != 0) {
                    Struct_140765490_arr* arr = (Struct_140765490_arr*)arrPtr->references;
                    unsigned idx = 0xffffffffu;
                    int hi = arr->count;
                    bool insert = true;
                    if (hi == 0) {
                        idx = 0;
                    } else {
                        int lo = 0;
                        hi -= 1;
                        if (hi >= 0) {
                            for (;;) {
                                if (idx != 0xffffffffu) break;
                                unsigned mid = ((hi - lo) >> 1) + lo;
                                TESObjectREFR* other = (TESObjectREFR*)(((char**)arr->refs)[mid]);
                                PlayerCharacter* player = g_pPlayer;
                                float d = r->GetDistanceSqFromReference(player, false, false);
                                d -= other->GetDistanceSqFromReference(player, false, false);
                                int c = (int)(long long)d;
                                if (c > 0)
                                    lo = (int)mid + 1;
                                else if (c < 0)
                                    hi = (int)mid - 1;
                                else
                                    idx = mid;
                                if (lo > hi) {
                                    if (idx == 0xffffffffu) {
                                        idx = lo;
                                        if (lo == -1) insert = false;
                                    }
                                    break;
                                }
                            }
                        } else {
                            idx = lo;
                        }
                    }
                    if (insert) {
                        bool ok;
                        {
                            Functor f = {vtbl_1417efb40, (char*)arr};
                            ok = BSTArrayBase_InsertUninitialized((unsigned*)&arr->count, &f, (char*)arr->refs,
                                                                  arr->capacity, idx, 8);
                        }
                        if (ok) ((char**)arr->refs)[idx] = (char*)r;
                    }
                }
            }
        }
        do {
            ++it;
        } while ((char*)it < last && it->next == nullptr);
    }
    return 1;
}
