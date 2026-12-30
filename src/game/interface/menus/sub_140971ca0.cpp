// name: QueueSlotMeshesForPreload  // src: GUESS (confidence: medium) (requests both weight variants of every worn slot's mesh and keeps the handles; flag selects the biped)
#include "types/BipedAnim.h"
#include "types/TESModel.h"
#include "types/PlayerCharacter.h"
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
struct BipedAnim;
struct TESNPC;

namespace {
// Struct_140971ca0_slot: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_140971ca0_slot {
    unsigned char _pad_0[0x8];
    void* nameObj;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x68];
};
static_assert(sizeof(Struct_140971ca0_slot) == 0x78, "Struct_140971ca0_slot layout");
}
// sub_140971ca0: for each of the 0x2a slots (0x78 bytes each, from +0x18) of the object returned by vfunc 0x3f0
// of the global at DAT_143230778 whose name resolves, register the name's file (and the same path with its 5th
// last character flipped between '1' and '0') through sub_140fc8e80 and push the resulting handle on the global
// heap array at DAT_1432584a0 (count/cap DAT_1432584b0 / DAT_1432584a8).
extern "C" __declspec(dllimport) int strcpy_s(char* dst, unsigned long long size, const char* src);
extern "C" PlayerCharacter* DAT_143230778;
extern "C" long long* DAT_1432584a0;
extern "C" unsigned DAT_1432584a8;
extern "C" unsigned DAT_1432584b0;
extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];
extern "C" unsigned long long Actor_GetActorBase(void* a);  // 14069dcd0
extern "C" bool BipedAnim_IsFaceBonesObject(BipedAnim* self, int idx);  // 14021cb30
extern "C" bool sub_14021cb60(BipedAnim* base, int idx);
extern "C" int TESActorBase_GetSex(TESNPC* self);  // 1403afeb0
extern "C" int BSModelDB_Request(const char* name, void* a, void* b, unsigned int c);  // 140fc8e80
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" void NiPointer_Release_9adc0(void* objSlot);  // 14019adc0
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c

namespace {
struct Opts {
    unsigned a, b;
    unsigned char c, flag;
    unsigned short d;
};
struct Functor {
    void* vt;
    void* arr;
};

// pushes a registered handle onto the global array and clears the source
inline void pushHandle(long long* h /* src: GUESS (medium) handle to push */) {
    Functor f;  // src: GUESS (medium) allocator/functor for the array helper
    f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    f.arr = &g_QueueSlotMeshesForPreload_BSTArrayHeapAllocator;
    unsigned idx = BSTArrayBase_AddUninitialized(&g_RaceSexMenu_ReleaseGlobalTables_BSTArrayBase, &f, g_QueueSlotMeshesForPreload_int, 8);  // src: GUESS (medium) new slot index
    f.vt = BSTArrayBase_IAllocatorFunctor_vftable;
    if (idx != 0xFFFFFFFFu) {
        g_QueueSlotMeshesForPreload_BSTArrayHeapAllocator[idx] = *h;
        *h = 0;
    }
}
}

extern "C" void sub_140971ca0(char useSecondSlot /* src: GUESS (medium) */) {
    char Destination[0x104];  // src: GUESS (medium) flipped-variant path buffer
    s64 handle;  // src: GUESS (low) registration handle, reused per name
    Opts opts;  // src: GUESS (medium) registration options block
    unsigned long long dataHandle;  // src: GUESS (low) result of sub_14069dcd0 on the global
    BipedAnim* obj = 0;  // src: GUESS (medium) refcounted object returned by vfunc 0x3f0
    if (g_pPlayer)
        dataHandle = Actor_GetActorBase(g_pPlayer);
    else
        dataHandle = 0;
    PlayerCharacter* root = g_pPlayer;  // src: GUESS (medium) global whose vtable is queried
    BipedAnim* obj0 = (BipedAnim*)*(char**)((char* (*)(void*, int))(*(const PlayerCharacter_vtbl**)(root))->GetBiped1)(root, useSecondSlot ? 1 : 0);  // src: GUESS (low)
    if (obj0) {
        _InterlockedIncrement((volatile long*)obj0);
        obj = obj0;
        if (dataHandle) {
            int slotIndex = 0;  // src: GUESS (medium) loop counter over 0x2a slots
            Struct_140971ca0_slot* slot = (Struct_140971ca0_slot*)&obj0->objects[0].addon;  // src: GUESS (medium) current 0x78-byte slot
            do {
                bool flagA = BipedAnim_IsFaceBonesObject(obj, slotIndex);  // src: GUESS (low) slot flag
                bool flagB = sub_14021cb60(obj, slotIndex);  // src: GUESS (low) slot flag
                if (((char*)slot - 8) != 0 && *(long long*)slot != 0 &&
                    *(unsigned char*)((long long)TESActorBase_GetSex((TESNPC*)dataHandle) + *(long long*)slot + 0x42) > 1) {
                    TESModel* nameObj = (TESModel*)slot->nameObj;  // src: GUESS (medium) object whose vfunc 0x20 gives the name
                    const char* name = nameObj->GetModel();  // src: GUESS (medium) resolved file name
                    u64 nameLen = -1;  // src: GUESS (high) strlen result
                    do
                        ++nameLen;
                    while (name[nameLen]);
                    strcpy_s(Destination, 0x104, name);
                    opts.a = 3;
                    opts.b = 3;
                    opts.c = 0;
                    opts.flag = (flagA || flagB) ? 1 : 0;
                    opts.d = 0x100;
                    handle = 0;
                    int regResult = BSModelDB_Request(name, &handle, &opts, 1);  // src: GUESS (medium) register result
                    if (regResult == 0 || regResult == 6)
                        pushHandle(&handle);
                    // flip the 5th-last character between '1' and '0' to form the variant path
                    Destination[nameLen - 5] = (name[nameLen - 5] != '1') + '0';
                    regResult = BSModelDB_Request(Destination, &handle, &opts, 1);
                    if (regResult == 0 || regResult == 6)
                        pushHandle(&handle);
                    NiPointer_Release_9adc0(&handle);
                }
                ++slotIndex;
                ++slot;
            } while (slotIndex < 0x2a);
        }
    }
    if (obj) {
        if (_InterlockedExchangeAdd((volatile long*)obj, -1) == 1) {
            obj->Destruct();
            operator_delete_sized(obj, 0x2778);
        }
    }
}
