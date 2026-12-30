// name: MapMenu_AddTarget  // src: GUESS (confidence: medium) (adds a record with handle, kind and name to the array and returns its index, or -1)
// locals: src: GUESS (confidence: medium) (named from their use)
// BSTArray slot allocate + record init (sub_14099a680); returns slot index or -1 (as unsigned).
#include "types/TESObjectREFR.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_ObjRef_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_ObjRef_p {
    unsigned char _pad_0[0x20];
    char* unk20;  // 20
};
}

namespace {
// Struct_14099a680_v19: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14099a680_v19 {
    unsigned char _pad_0[0x70];
    unsigned char extraDataList[0x8];  // 70  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14099a680_v19) == 0x78, "Struct_14099a680_v19 layout");
}

namespace {
struct Struct_14099a680_rec;
}
namespace {
// Struct_14099a680_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14099a680_a1 {
    Struct_14099a680_rec* entries;        // 00  src: GUESS (medium)
    unsigned int capacity;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_14099a680_a1) == 0x10, "Struct_14099a680_a1 layout");
}

namespace {
// Struct_14099a680_rec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14099a680_rec {
    void* unk00;                        // 00
    int refHandle;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char displayName[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int kind;                          // 18  src: GUESS (medium)
    int unk1C;                          // 1C
    int unk20;                          // 20
    unsigned char _pad_24[0x4];
    long long unk28;                    // 28
    unsigned char unk30;                // 30
    unsigned char _pad_31[0x7];
};
static_assert(sizeof(Struct_14099a680_rec) == 0x38, "Struct_14099a680_rec layout");
}

struct IAllocatorFunctor;

extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, char** out);  // 14017ebe0
extern "C" void* BGSLocalizedString_ctor(void* self);  // 14020d030
extern "C" void TESObjectREFR_GetTeleport(char* a);  // 140301090
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" char** BSFixedString_assign_b11e0(char** self, char** other);  // 140eb11e0
extern "C" void* ExtraDataList_GetTeleportName(void* self);  // 140164ee0
extern "C" long long BGSLocalizedString_QLength(char* const* _byteswap_ulong);  // 14020d280
extern "C" void* DoorTeleportData_GetTeleportCellMapName(void* self);  // 140191910
extern "C" void UpdateTaggedString(char** self, const char* s);  // 14020d150

namespace {

struct AllocFunctor {
    void* vt;
    char* self;
};

struct ObjRef {
    char* p;
    ~ObjRef() {
        if (p && (((_InterlockedExchangeAdd((volatile long*)&((TESObjectREFR*)p)->_refCount, -1) - 1) & 0x3FF) == 0))
            (*(void (**)(void*))(((Struct_ObjRef_p*)p)->unk20 + 8))(p + 0x20);
    }
};

}

extern "C" __int64 sub_14099a680(Struct_14099a680_a1* object /* src: GUESS (low) */, int* handlePtr /* src: GUESS (medium) */, int kind /* src: GUESS (medium) */, int a4, const char* str /* src: GUESS (medium) */) {
    AllocFunctor f;
    f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    f.self = (char*)object;
    unsigned result = BSTArrayBase_AddUninitialized((unsigned*)((__int64)object + 0x10), (IAllocatorFunctor*)&f, object->capacity, 0x38);
    f.vt = BSTArrayBase_IAllocatorFunctor_vftable;
    if (result != 0xFFFFFFFFu) {
        int unk08 = *handlePtr;
        Struct_14099a680_rec* rec = &object->entries[(__int64)result];
        rec->unk00 = 0;
        rec->refHandle = unk08;
        char** unk10 = (char**)&rec->displayName;
        BGSLocalizedString_ctor(&rec->displayName);
        rec->kind = kind;
        rec->unk1C = a4;
        rec->unk20 = -1;
        rec->unk28 = 0;
        rec->unk30 = 1;
        if (str && *str) {
            UpdateTaggedString(unk10, str);
        } else if (!kind && a4 == 1) {
            Struct_14099a680_v19* targetRef = 0;
            BSPointerHandleManagerInterface_GetSmartPointer((unsigned*)&rec->refHandle, (char**)&targetRef);
            ObjRef g;
            g.p = (char*)targetRef;
            if (targetRef) {
                char* teleportDoor = (char*)((void* (*)(char*))TESObjectREFR_GetTeleport)((char*)targetRef);
                if (teleportDoor) {
                    void* defaultActivateText = ExtraDataList_GetTeleportName(&targetRef->extraDataList);
                    BSFixedString_assign_b11e0(unk10, (char**)defaultActivateText);
                    if (!BGSLocalizedString_QLength(unk10)) {
                        void* byHandle = DoorTeleportData_GetTeleportCellMapName(teleportDoor);
                        BSFixedString_assign_b11e0(unk10, (char**)byHandle);
                    }
                }
            }
        }
    }
    return result;
}
