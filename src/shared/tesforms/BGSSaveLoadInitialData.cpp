// BGSSaveLoadInitialData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSSaveLoadInitialData.h
#include "types/BGSSaveLoadInitialData.h"
#include "types/BGSLoadFormBuffer.h"
#include "types/TESObjectREFR.h"
#include "types/TESBoundObject.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/TESForm.h"
#include "types/TESObjectCELL.h"
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include <windows.h>
#include <intrin.h>
#include "mem_tag_scope_field64.h"
#include "skd_ints.h"
#include <emmintrin.h>
#include "global_names.h"  // global names
#include "types/NiBinaryStream.h"
#include "types/MemoryManager.h"
#include "types/ScrapHeap.h"
#include "types/BGSSaveLoadGame.h"
#include "types/BGSSaveGameBuffer.h"
#include "types/BSHandleRefObject.h"
#include "types/Explosion.h"
#include "types/BGSProjectile.h"

namespace {
// Struct_1406210b0_ref_b: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_1406210b0_ref_b {
    unsigned char _pad_0[0x94];
    unsigned char lockCount[0x8];  // 94  src: GUESS (medium)
};
}
namespace {
// Struct_1406210b0_ref: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406210b0_ref {
    unsigned char _pad_0[0x10];
    unsigned int formFlags;                 // 10  src: GUESS (medium)
    unsigned int formID;                // 14  // src: FO4_PDB (confidence: medium) (TESForm::iFormID)
    unsigned char _pad_18[0x2];
    unsigned char formType;  // 1A  src: GUESS (medium)
    unsigned char _pad_1B[0x45];
    char* parentCell;  // 60  src: GUESS (medium)
    unsigned char _pad_68[0x28];
    unsigned int lockingThread;                 // 90  src: GUESS (medium)
    int lockCount;                          // 94  src: GUESS (medium)
    unsigned char _pad_98[0xA0];
    void* encounterZone;  // 138  src: GUESS (medium)
};
}
namespace {
// Struct_1406210b0_c: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406210b0_c {
    unsigned char _pad_0[0x10];
    unsigned int formFlags;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x2C];
    unsigned char cellFlags;  // 40  src: GUESS (medium)
    unsigned char _pad_41[0x3];
};
}
namespace {
// Struct_1406210b0_parentCell: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406210b0_parentCell {
    unsigned char _pad_0[0x10];
    unsigned int formFlags;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x2C];
    unsigned char cellFlags;  // 40  src: GUESS (medium)
    unsigned char _pad_41[0xE7];
    void* worldSpace;  // 128  src: GUESS (medium)
};
}
namespace {
// Struct_1406210b0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406210b0_this {
    unsigned char _pad_0[0x38];
    long long unk38;  // 38
};
}
namespace {
// Struct_1406210b0_curCell: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406210b0_curCell {
    unsigned char _pad_0[0x10];
    unsigned int formFlags;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x2C];
    unsigned char cellFlags;  // 40  src: GUESS (medium)
    unsigned char _pad_41[0xE7];
    void* worldSpace;  // 128  src: GUESS (medium)
};
}
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" char desc_1420db9f8[];
extern "C" void* DAT_143223e18;
extern "C" void BGSLoadGameBuffer_LoadDataEndian(char* s, void* dst, unsigned n, unsigned r9);  // 140637e70
namespace {
struct Obj {};
}
namespace {
typedef unsigned int undefined4;
}
namespace {
typedef unsigned long long undefined8;
}
namespace {
typedef void* undefined;
}
namespace {
typedef long long longlong;
}
namespace {
struct InitData {
    unsigned int worldOrCell;           // +0x00 (rsp+0x78)
    unsigned int boundObj;              // +0x04 (rsp+0x7C)
    unsigned int encounter;             // +0x08 (rsp+0x80)
    short gridX;                        // +0x0C (rsp+0x84)
    short pad0E;                        // +0x0E (rsp+0x86)
    short gridY;                        // +0x10 (rsp+0x88)
    short pad12;                        // +0x12 (rsp+0x8A)
    float pos[3];                       // +0x14 (rsp+0x8C, rbp-0x74)
    float rot[3];                       // +0x20 (rsp+0x98, rbp-0x68)
    unsigned char flags;                // +0x2C (rsp+0xA4, rbp-0x5C)
};
}
namespace {
struct SmallInitData {
    const char* p0;
    int f8;
    int val;
};
}
extern "C" unsigned char DAT_1420b5420[];
extern "C" const char* DAT_142078218[];
extern "C" char desc_1420dba80[];
extern "C" unsigned long long DAT_14219ded8;
extern "C" char* DAT_1431df300;
extern "C" long long DAT_1432303b8;
extern "C" void ExtraDataList_SetPersistentCell(char* self, TESObjectCELL* x);  // 140161ed0
extern "C" unsigned char TES_IsCellLoaded(long long, TESObjectCELL* obj, unsigned char flag);  // 1401a2200
extern "C" char* TESForm_LookupFormByID(char* self, int hi, unsigned short lo);  // 1401b4b50
extern "C" undefined4* TESDataHandler_CreateReferenceAtLocation(undefined8 param_1, undefined4* outRef, undefined** form, float* pos, undefined4* rot, undefined8* cell, longlong* world, longlong* reuseRef, longlong primitive, longlong linkedRoom, char isPersistent, char clearsFlag);  // 1401bc1c0
extern "C" bool GetLocationCellOrWorld(TESForm* form, void* outCell, void* outWorld);  // 140224a90
extern "C" long long TESObjectCELL_SetDetachTime_be610(char* self, int a2, char a3);  // 1402be610
extern "C" bool TESObjectREFR_GetRefPersists(char* a);  // 1402e4ac0
extern "C" long long TESObjectREFR_SetRefPersists(char* self, char b);  // 1402e4b20
extern "C" void TESObjectREFR_EnsureStartingPosition(long long* self);  // 1402e7310
extern "C" void TESObjectREFR_SetAngle(char* self, float* v);  // 1402f0c30
extern "C" void TESObjectREFR_SetLocationOnReference(Obj* self, const float* pos);  // 1402f0ef0
extern "C" void TESObjectREFR_MoveRefToNewSpace(long long* self, long long* a_interior, long long* a_worldSpace);  // 1402f1e50
extern "C" void TESWorldSpace_AddPersistentRef(char* self, char* obj);  // 1403106f0
extern "C" unsigned long long TESWorldSpace_GetPersistentCell(char* a);  // 140310820
extern "C" void TESWorldSpace_AddToSky(char* self, void** ref);  // 140311270
extern "C" void TESWorldSpace_RemoveFromSky(void* self, char* obj);  // 140311510
extern "C" void SaveGameWarning(void* a, ...);  // 140614100
extern "C" void BGSSaveLoadGame_QueueSubBuffer(char* a, unsigned int a2, char* a3, unsigned int a4);  // 140617dd0
extern "C" void BGSSaveLoadGame_DeleteForm(long long a1, char* apForm);  // 140617f50
extern "C" void BGSSaveLoadGame_CancelInitPackageLocations(char* self, char* form);  // 14061a4a0
extern "C" void BGSSaveLoadInitialData_LoadInitialDataStruct_20960(void* src, unsigned int type, void* dst);  // 140620960
extern "C" bool Actor_HasEditorLocation(char* a);  // 1406768c0
extern "C" bool NiPoint3_IsOk(float* self);  // 140edbd10
struct TESDataHandler;
extern "C" bool TESDataHandler_IsFormIDCreated(TESDataHandler* a, void* b);  // 1401c3680
extern "C" bool TESObjectREFR_IsReferenceFormType(void* a);  // 1402e3a80
typedef unsigned long long u64;
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
extern "C" void BGSSaveLoadUtilities_DecompressBuffer(void* buf, int n, void* dst, int v);  // 140632fe0
// Opaque_1406208f0_out: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406208f0_out;
extern "C" void BGSUnloadedFormBuffer_CopyData(void** self, void* buf, unsigned int b);  // 14063ac50
extern "C" unsigned int BGSNumericIDIndex_LookupFormIDMapping(void* mapping /* src: GUESS (low) */, unsigned int formId /* src: GUESS (low) */);  // 140614dc0
extern "C" unsigned int BGSNumericIDIndex_func(void* id24 /* src: GUESS (medium) */);  // 140632cc0
// class: BGSSaveLoadGame (te: EVID1: alloc 0x348 + ctor 0x140615280 stored here; COMMONLIB BGSSaveLoadGame::GetSingleton, sizeof 0x348)
namespace {

#pragma pack(push, 1)
struct Id24 {
    uint16_t a;
    uint8_t b;
    Id24() : a(0), b(0) {}
};

struct Vec3f {
    float x;
    float y;
    float z;
    Vec3f() : x(0.0f), y(0.0f), z(0.0f) {}
};

struct Rec1 {
    uint16_t f0;
    int8_t f2;
    int8_t f3;
    uint32_t f4;
};

struct Rec2 {
    uint16_t f0;
    int16_t f2;
    int16_t f4;
    uint32_t f6;
};

struct Rec3 {
    uint32_t f0;
};

struct Rec4 {
    Id24 id0;
    Vec3f v0;
    Vec3f v1;
};

struct Rec5 {
    Id24 id0;
    Vec3f v0;
    Vec3f v1;
    uint8_t flag;
    Id24 id1;
};

struct Rec6 {
    Id24 id0;
    Vec3f v0;
    Vec3f v1;
    Id24 id2;
    int16_t s0;
    int16_t s1;
};

struct OutStruct {
    uint32_t f0;
    int32_t f4;
    int32_t f8;
    int32_t fC;
    int32_t f10;
    Vec3f v0;
    Vec3f v1;
    uint8_t f2C;
};
#pragma pack(pop)

}
extern "C" unsigned BGSSaveLoadInitialData_GetInitialDataType_204c0(char* self, unsigned flags);  // 1406204c0
extern "C" unsigned short BGSSaveLoadFormIDMap_AddFormID(char* self, unsigned key);  // 140614cf0
extern "C" unsigned short TESObjectCELL_GetDataX(char* a);  // 1402bc620
extern "C" unsigned short TESObjectCELL_GetDataY(char* a);  // 1402bc640
extern "C" int TESObjectCELL_GetDetachTime(char* a);  // 1402be600
extern "C" TESForm* GetSaveLocationFormForRef(char* r);  // 140621b60
extern "C" void BGSNumericIDIndex_SetNumericID(unsigned char* d, unsigned v);  // 140632d10
extern "C" TESForm* TESObjectREFR_GetOriginalObjectReference(char* self);  // 1402f0b40
extern "C" bool TESObjectREFR_GetPermanentlyPersistent(char* a);  // 1402e4b10
extern "C" unsigned short WorldToCellCoord(float x);  // 1401b6090
extern "C" bool TESObjectREFR_CanBeMoved(char* self);  // 1402e73a0
extern "C" void BGSSaveGameBuffer_SaveDataEndian(BGSSaveGameBuffer* buf, const void* src, unsigned long long n, unsigned elem, int flag);  // 140639f00
extern "C" char* ExtraDataList_GetSavedHavokData(void* list);  // 1401700c0
extern "C" void BGSSaveGameBuffer_WriteVariableSizedInt(BGSSaveGameBuffer* self, unsigned long long v, unsigned long long off, unsigned long long a3);  // 140639de0
extern "C" void BGSLoadGameSubBuffer_SaveGame(long long* p, BGSSaveGameBuffer* obj);  // 140638580
// 140638580
namespace initial_data {

enum Type { kExteriorCellChar = 1,
            kExteriorCellShort,
            kInteriorCell,
            kReference,
            kCreatedReference,
            kMovedReference };
const unsigned int kHavokMoved = 1 << 2;  // src: COMMONLIB (TESObjectREFR::ChangeFlags)

// How the data lies in the file. src: LE_MAP (the names of the structs), GUESS (of the members)
#pragma pack(push, 1)
struct ExteriorCellChar {
    unsigned short world;
    signed char x, y;
    int detachTime;
};
struct ExteriorCellShort {
    unsigned short world;
    unsigned short x, y;
    int detachTime;
};
struct InteriorCell {
    int detachTime;
};
struct NumericID {  // stands for a form
    unsigned char bytes[3];
    __forceinline void Set(const TESForm* form) { BGSNumericIDIndex_SetNumericID(bytes, form->formID); }
};
struct ReferenceLocation {
    NumericID place;  // a cell or a world
    clib::NiPoint3 location;
    clib::NiPoint3 angle;
    __forceinline void Set(TESObjectREFR* reference) {
        place.Set(GetSaveLocationFormForRef((char*)reference));
        location = reference->data.location;
        angle = reference->data.angle;
    }
};
struct CreatedReference : ReferenceLocation {
    enum { kUnk1 = 1,
           kPersists = 2,
           kPermanent = 8 };
    unsigned char flags;
    NumericID original;
};
struct MovedReference : ReferenceLocation {
    NumericID originalPlace;
    unsigned short x, y;  // of the cell, if that is a world
};
#pragma pack(pop)
static_assert(sizeof(ExteriorCellShort) == 0xA && sizeof(ReferenceLocation) == 0x1B, "retail layout");
static_assert(sizeof(CreatedReference) == 0x1F && sizeof(MovedReference) == 0x22, "retail layout");

template <class T>
__forceinline void Write(BGSSaveGameBuffer* buf, const T& data) {
    BGSSaveGameBuffer_SaveDataEndian(buf, &data, sizeof(T), 1, 0);
}

__forceinline unsigned short WorldOf(const TESObjectCELL* cell) {
    const unsigned int kInterior = 1;  // src: COMMONLIB (TESObjectCELL::Flag)
    const unsigned int world = cell->cellFlags & kInterior ? 0 : ((const TESForm*)cell->worldSpace)->formID;
    return BGSSaveLoadFormIDMap_AddFormID((char*)&(*(BGSSaveLoadGame**)&pSaveLoadGame)->worldspaceFormIDMap, world);
}

__forceinline void SetOriginalPlace(MovedReference& data, TESObjectREFR* reference) {
    clib::NiPoint3 location = {0.0f, 0.0f, 0.0f};
    clib::NiPoint3 angle = {0.0f, 0.0f, 0.0f};
    TESForm* place = nullptr;
    if (reference->GetEditorLocation2((unsigned int*)&location, (unsigned int*)&angle, (void**)&place, nullptr)) {
        data.originalPlace.Set(place);
        data.x = WorldToCellCoord(location.x);
        data.y = WorldToCellCoord(location.y);
        return;
    }
    TESForm* const base = (TESForm*)reference->data.objectReference;
    const char* const canBeMoved = TESObjectREFR_CanBeMoved((char*)reference) ? "true" : "false";
    const char* const baseName = base->GetFormEditorID();
    ((void (*)(const char* fmt, const char* nameA, unsigned idA, const char* nameB, unsigned idB, const char* flag))SaveGameWarning)("Could not get editor location for reference '%s' (%08X) of type '%s' (%08X), %s",
                                                                                                                                     reference->GetFormEditorID(), reference->formID, baseName, base->formID, canBeMoved);
}

// The state it has now, if it is there; else what it had when it was last there
__forceinline void SaveHavokData(TESObjectREFR* reference, BGSSaveGameBuffer* buf) {
    long long saved = *(const long long*)ExtraDataList_GetSavedHavokData(&reference->extraList);
    if (!reference->Get3D2() && saved) {
        BGSLoadGameSubBuffer_SaveGame(&saved, buf);
        return;
    }
    const unsigned int sizeAt = buf->StartVariableSizedValue();
    const unsigned int start = buf->bufferPosition;
    reference->SaveHavokData(buf);
    BGSSaveGameBuffer_WriteVariableSizedInt(buf, buf->bufferPosition - start, sizeAt, 0);
}

}
namespace {
// Struct_1406218e0_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406218e0_refObj {
    unsigned char _pad_0[0x28];
    int unk28;  // 28
};
static_assert(sizeof(Struct_1406218e0_refObj) == 0x2C, "Struct_1406218e0_refObj layout");
}
namespace {
// Struct_1406218e0_refFromVtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406218e0_refFromVtbl {
    unsigned char _pad_0[0x1A];
    unsigned char unk1A;  // 1A
    unsigned char _pad_1B[0x25];
    char* unk40;  // 40
};
static_assert(sizeof(Struct_1406218e0_refFromVtbl) == 0x48, "Struct_1406218e0_refFromVtbl layout");
}
// BGSProjectile in sub_1406218e0: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)
namespace {
// Struct_1406218e0_ref: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406218e0_ref {
    unsigned char _pad_0[0x10];
    unsigned int formFlags;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406218e0_ref) == 0x14, "Struct_1406218e0_ref layout");
}
namespace {
// Struct_1406218e0_placement: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406218e0_placement {
    unsigned int locationFormId;                 // 00  src: GUESS (medium)
    unsigned int boundObjectFormId;                 // 04  src: GUESS (medium)
    unsigned char _pad_8[0x24];
    unsigned char refFlags;  // 2C  src: GUESS (low)
    unsigned char _pad_2D[0x3];
};
static_assert(sizeof(Struct_1406218e0_placement) == 0x30, "Struct_1406218e0_placement layout");
}
extern "C" char DAT_1420dba80[];
extern "C" char DAT_1420db9f8[];
extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
extern "C" void CreateRefHandle(void* outHandle, void* ref);  // 14017e640
extern "C" void BSPointerHandleManagerInterface_GetSmartPointer(void* handle, void* outRef);  // 14017ebe0
extern "C" void TESObjectREFR_CreateReference(void* outHandle, char type, unsigned flag);  // 1402e3780
extern "C" char BGSProjectile_GetProjectileRefFormType(char* form);  // 1402661b0
extern "C" char* ExtraDataList_GetLevCreaOriginalBase(char* p);  // 140169670
extern "C" void BGSSaveLoadGame_ClearForm(void* mgr, long long* pRef);  // 140617df0
extern "C" void TESForm_SetInGameFormFlags(unsigned short* ref, unsigned flags, bool on);  // 1401e6b60
extern "C" void* qword_143223e18;
// Opaque_140620870_out: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140620870_out;

// sub_1406210b0  name: BGSSaveLoadInitialData::LoadInitialData  // src: LE_MAP (?LoadInitialData@BGSSaveLoadInitialData@@SA?AW4INITIAL_DATA_TYPE@@PAVBGSLoadFormBuffer@@PAVTESForm@@VBGSChangeFlags@@@Z, matched by unique string "Created reference %08X with bound object %08X of...")
// static
unsigned int BGSSaveLoadInitialData::LoadInitialData(BGSLoadGameBuffer* self, char* ref /* src: GUESS (medium) */, unsigned int changeFlags /* src: GUESS (medium) */, int initType /* src: GUESS (medium) */) {
    SKD_FN(1406210b0);
    long long tableIdx = 3LL * initType;  // src: GUESS (medium)
    if (BGSSaveLoadInitialData_iInitialDataTypeData[tableIdx + 2]) {
        SmallInitData smallData;
        unsigned char buf1[128];
        if (initType) {
            BGSLoadGameBuffer_LoadDataEndian((char*)self, buf1, BGSSaveLoadInitialData_iInitialDataTypeData[tableIdx], 1);
            BGSSaveLoadInitialData_LoadInitialDataStruct_20960(buf1, initType, &smallData);  // src: GUESS (low)
        }
        TESObjectCELL_SetDetachTime_be610(ref, smallData.val, 1);
        return initType;  // src: GUESS (low)
    }

    if (!BGSSaveLoadInitialData_iInitialDataTypeData[tableIdx + 1]) {
        if (initType)
            SaveGameWarning("Unknown initial data type %i", initType);  // src: GUESS (low)
        return initType;  // src: GUESS (low)
    }

    InitData data;
    data.pos[0] = 0.0f;
    data.pos[1] = 0.0f;
    data.pos[2] = 0.0f;
    data.rot[0] = 0.0f;
    data.rot[1] = 0.0f;
    data.rot[2] = 0.0f;

    unsigned char buf2[128];
    if (initType) {
        BGSLoadGameBuffer_LoadDataEndian((char*)self, buf2, BGSSaveLoadInitialData_iInitialDataTypeData[tableIdx], 1);
        BGSSaveLoadInitialData_LoadInitialDataStruct_20960(buf2, initType, &data);  // src: GUESS (low)
    }

    TESForm* pendingRef = nullptr;  // src: GUESS (low)
    TESForm* pworld /* name src: FO4_PDB */ = nullptr;
    TESForm* cell = nullptr;
    TESForm* form = TESForm_GetFormByNumericID(data.worldOrCell);
    GetLocationCellOrWorld(form, &cell, &pworld);

    if (pworld) {
        float px = data.pos[0];
        float ix = (float)(int)px;
        if (px - ix < 0.0f)
            ix -= 1.0f;
        int gx = (int)ix >> 12;

        float py = data.pos[1];
        float iy = (float)(int)py;
        if (py - iy < 0.0f)
            iy -= 1.0f;
        int gy = (int)iy >> 12;

        cell = (TESForm*)TESForm_LookupFormByID((char*)pworld, gx, gy);
    }

    Struct_1406210b0_curCell* curCell = (Struct_1406210b0_curCell*)cell;
    if (curCell && (curCell->formFlags & 0x2000) != 0) {
        TESForm* w = nullptr;
        if ((curCell->cellFlags & 1) == 0)
            w = (TESForm*)curCell->worldSpace;
        pworld = w;
    }

    unsigned int savedCellId;  // src: GUESS (low)
    if (initType == 4 || initType == 6) {
        bool skipApply;  // src: GUESS (low)
        if ((initType == 4 && ((Struct_1406210b0_ref*)ref)->parentCell != (char*)curCell && !TESObjectREFR_GetRefPersists(ref)) || !NiPoint3_IsOk(data.pos))  // src: GUESS (low)
            skipApply = true;
        else
            skipApply = false;

        if ((ref != TESObjectREFR_pPlayerRefr || (((BGSSaveLoadGame*)pSaveLoadGame)->globalFlags & 0x40) == 0) && !skipApply) {
            TESObjectREFR_SetAngle(ref, data.rot);
            TESObjectREFR_SetLocationOnReference((Obj*)ref, data.pos);
        }

        ((void (*)(char*, unsigned int))(*(const TESObjectREFR_vtbl**)ref)->Update3DPosition)(ref, 1);

        if ((changeFlags & 0x2000000) != 0) {
            TESObjectREFR_EnsureStartingPosition((long long*)ref);
            if ((((Struct_1406210b0_ref*)ref)->formFlags & 0x400) == 0) {
                TESObjectREFR_SetRefPersists(ref, 1);
                TESForm* encCell = nullptr;
                char* encWorld = nullptr;
                if (!((TESObjectREFR*)ref)->GetSaveParentCell()) {
                    TESForm* encForm = TESForm_GetFormByNumericID(data.encounter);
                    bool ok = GetLocationCellOrWorld(encForm, &encCell, &encWorld);
                    char* ew = encWorld;
                    if (ew) {
                        encCell = (TESForm*)TESForm_LookupFormByID(ew, data.gridX, data.gridY);
                        ew = encWorld;
                    }
                    if (ok && ew)
                        TESWorldSpace_AddPersistentRef(ew, ref);
                }
            }
        }

        if (ref == TESObjectREFR_pPlayerRefr) {
            if (!skipApply)
                goto LABEL_97;
        } else if (!skipApply) {
            Struct_1406210b0_c* c = (Struct_1406210b0_c*)cell;
            if (c && (c->cellFlags & 1) != 0) {
                if ((char*)c != ((Struct_1406210b0_ref*)ref)->parentCell)
                    TESObjectREFR_MoveRefToNewSpace((long long*)ref, (long long*)c, nullptr);
                goto LABEL_97;
            }
            if (!pworld) {
                unsigned int refId = ((Struct_1406210b0_ref*)ref)->formID;
                const char* refName = ((TESForm*)ref)->GetFormEditorID();
                SaveGameWarning(
                    "Could not find world or cell %08X for reference '%s' (%08X)",
                    data.worldOrCell, refName, refId);
                goto LABEL_97;
            }
            if (!c)
                goto LABEL_74;
            if ((char*)c != ((Struct_1406210b0_ref*)ref)->parentCell) {
                if (!TES_IsCellLoaded(g_tes, (TESObjectCELL*)c, 0)) {
                LABEL_74:
                    if (!TESObjectREFR_GetRefPersists(ref)) {
                        unsigned int refId = ((Struct_1406210b0_ref*)ref)->formID;
                        unsigned int worldId = pworld->formID;
                        const char* worldName = ((const char* (*)(char*))(*(TESForm_vtbl**)pworld)->GetFormEditorID)((char*)pworld);
                        const char* refName = ((TESForm*)ref)->GetFormEditorID();
                        SaveGameWarning(
                            "Trying to load non-persistent reference '%s' (%08X) into unloaded cell in worldspace '%s' (%08X)",
                            refName, refId, worldName, worldId);
                        static_cast<BGSLoadFormBuffer*>(self)->flags |= 0x10;
                        goto LABEL_97;
                    }
                }
                c = (Struct_1406210b0_c*)cell;
            }
            if (c) {
                if ((char*)c == ((Struct_1406210b0_ref*)ref)->parentCell)
                    goto LABEL_97;
                if ((c->formFlags & 0x2000) != 0) {
                    TESWorldSpace_AddToSky((char*)pworld, (void**)ref);
                    TESObjectREFR_MoveRefToNewSpace((long long*)ref, nullptr, (long long*)pworld);
                    goto LABEL_97;
                }
            }
            {
                Struct_1406210b0_parentCell* parentCell = (Struct_1406210b0_parentCell*)((Struct_1406210b0_ref*)ref)->parentCell;
                if (parentCell && (parentCell->formFlags & 0x2000) != 0) {
                    void* pw = (parentCell->cellFlags & 1) ? nullptr : parentCell->worldSpace;
                    TESWorldSpace_RemoveFromSky(pw, ref);
                }
                TESObjectREFR_MoveRefToNewSpace((long long*)ref, nullptr, (long long*)pworld);
                goto LABEL_97;
            }
        }

        {
            const char* curCellName = "Unknown";
            const char* savedCellName;
            if (cell) {
                savedCellId = cell->formID;
                savedCellName = cell->GetFormEditorID();
            } else {
                savedCellId = 0;
                savedCellName = "Unknown";
            }
            TESForm* pCell = (TESForm*)((Struct_1406210b0_ref*)ref)->parentCell;
            unsigned int curCellId;
            if (pCell) {
                curCellId = pCell->formID;
                curCellName = pCell->GetFormEditorID();
            } else {
                curCellId = 0;
            }
            unsigned int refId = ((Struct_1406210b0_ref*)ref)->formID;
            const char* refName = ((TESForm*)ref)->GetFormEditorID();
            SaveGameWarning(
                "Ref '%s' (%08X) in cell '%s' (%08X) has been moved from its saved cell '%s' (%08X).  Its saved location will be ignored",
                refName, refId, curCellName, curCellId, savedCellName, savedCellId);
        }

    LABEL_97:
        if (((TESObjectREFR*)ref)->Get3D2() && (!cell || !TES_IsCellLoaded(g_tes, (TESObjectCELL*)cell, 0))) {
            DWORD tid = GetCurrentThreadId();
            _mm_lfence();
            if (((Struct_1406210b0_ref*)ref)->lockingThread == tid) {
                _InterlockedIncrement((volatile long*)&((Struct_1406210b0_ref_b*)ref)->lockCount[0]);
                goto LABEL_104;
            }
            if (_InterlockedCompareExchange((volatile long*)&((Struct_1406210b0_ref_b*)ref)->lockCount[0], 1, 0) == 0) {
                ((Struct_1406210b0_ref*)ref)->lockingThread = tid;
                _mm_sfence();
            LABEL_104:
                ((void (*)(char*, long long, long long))(*(const TESObjectREFR_vtbl**)ref)->Set3D)(ref, 0, 0);
                _mm_lfence();
                if (((Struct_1406210b0_ref*)ref)->lockingThread == GetCurrentThreadId()) {
                    if (((Struct_1406210b0_ref*)ref)->lockCount == 1) {
                        ((Struct_1406210b0_ref*)ref)->lockingThread = 0;
                        _mm_mfence();
                        _InterlockedCompareExchange((volatile long*)&((Struct_1406210b0_ref_b*)ref)->lockCount[0], 0, 1);
                    } else {
                        _InterlockedDecrement((volatile long*)&((Struct_1406210b0_ref_b*)ref)->lockCount[0]);
                    }
                }
            }
        }
        if (((Struct_1406210b0_ref*)ref)->formType == 0x3E)
            pendingRef = (TESForm*)ref;
        if (pendingRef) {
            BGSSaveLoadGame_CancelInitPackageLocations(((char*)pSaveLoadGame), ref);
            if (initType == 6 && !Actor_HasEditorLocation(ref))  // src: GUESS (low)
                ((Struct_1406210b0_ref*)ref)->encounterZone = TESForm_GetFormByNumericID(data.encounter);
        }
    } else if (initType == 5) {
        TESForm* bForm = TESForm_GetFormByNumericID(data.boundObj);
        TESBoundObject* boundObj = (TESBoundObject*)RTDynamicCast_a97da(bForm, 0, desc_1420db9f8, desc_1420dba80, 0);
        if ((data.flags & 4) != 0) {
            TESObjectREFR_SetLocationOnReference((Obj*)ref, data.pos);
            TESObjectREFR_SetAngle(ref, data.rot);
            if (cell) {
                ((TESObjectREFR*)ref)->SetParentCell((TESObjectCELL*)cell);
            } else {
                if (!pworld)
                    goto LABEL_43;
                TESObjectCELL* wHandle = (TESObjectCELL*)TESWorldSpace_GetPersistentCell((char*)pworld);
                ExtraDataList_SetPersistentCell(ref + 0x70, wHandle);
            }
        } else {
            TESDataHandler_CreateReferenceAtLocation(
                g_pTESDataHandler, &savedCellId, (undefined**)boundObj, data.pos,
                (undefined4*)data.rot, (undefined8*)cell, (longlong*)pworld, (longlong*)ref,
                0, 0, 0, 1);
            if (pworld && cell && (cell->formFlags & 0x2000) != 0) {
                TESWorldSpace_AddToSky((char*)pworld, (void**)ref);
            } else {
                Struct_1406210b0_parentCell* parentCell = (Struct_1406210b0_parentCell*)((Struct_1406210b0_ref*)ref)->parentCell;
                if (parentCell && (parentCell->formFlags & 0x2000) != 0) {
                    void* pw = (parentCell->cellFlags & 1) ? nullptr : parentCell->worldSpace;
                    TESWorldSpace_RemoveFromSky(pw, ref);
                }
            }
        }
        if (cell || pworld) {
            ((void (*)(char*, unsigned int))(*(const TESObjectREFR_vtbl**)ref)->Update3DPosition)(ref, 1);
            if (((Struct_1406210b0_ref*)ref)->formType == 0x3E)
                pendingRef = (TESForm*)ref;
            if (pendingRef)
                BGSSaveLoadGame_CancelInitPackageLocations(((char*)pSaveLoadGame), (char*)pendingRef);
        } else {
        LABEL_43:
            const char* typeName = boundObj ? g_pszNONE[3 * boundObj->formType] : "UNKNOWN";
            SaveGameWarning(
                "Created reference %08X with bound object %08X of type %s is loading into a non-existent cell/worldspace and will be deleted",
                ((Struct_1406210b0_ref*)ref)->formID, data.boundObj, typeName);
            ((Struct_1406210b0_ref*)ref)->formFlags &= ~0x200000u;
            BGSSaveLoadGame_DeleteForm((long long)(*(char**)&pSaveLoadGame), ref);
            ((Struct_1406210b0_this*)self)->unk38 = 0;
            return 5;
        }
    }

    if ((changeFlags & 4) != 0)
        BGSSaveLoadGame_QueueSubBuffer(((char*)pSaveLoadGame), 2, (char*)self, 0);
    return initType;  // src: GUESS (low)
}

// sub_1406205b0  name: BGSSaveLoadInitialData::GetInitialDataType  // src: FO4_PDB (BGSSaveLoadInitialData::GetInitialDataType, Diaphora partial match (Same rare MD Index, ratio 0.831), agrees with candidate rank 1)
// static
int BGSSaveLoadInitialData::GetInitialDataType(unsigned int aiFormID /* name src: FO4_PDB */, unsigned int aeFormType /* name src: FO4_PDB */, int aiChangeFlags /* name src: FO4_PDB */) {
    SKD_FN(1406205b0);
    if (TESObjectREFR_IsReferenceFormType((char*)aeFormType)) {
        if (TESDataHandler_IsFormIDCreated((TESDataHandler*)(*(char**)&g_pTESDataHandler), (char*)aiFormID))
            return 5;
        if ((aiChangeFlags & 0x2000008) != 0)
            return 6;
        if ((aiChangeFlags & 6) != 0)
            return 4;
        return 0;
    }
    // only type 0x3C with flag 0x40000000 takes the classification below
    if (aeFormType != 0x3C || (aiChangeFlags & 0x40000000) == 0)
        return 0;
    if ((aiChangeFlags & 0x20000000) != 0)
        return 1;
    return ((aiChangeFlags & 0x10000000) == 0) | 2;
}

// sub_1406206b0  name: BGSSaveLoadInitialData::LoadInitialDataStruct  // src: FO4_PDB (order: between 1406205b0 and 140620870; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 358, here 429)
// Formats a buffer through the stream callback at a1+0x10 (large sizes via heap), then calls the finaliser sub_140620960.
// static
unsigned int BGSSaveLoadInitialData::LoadInitialDataStruct(NiBinaryStream* stream /* src: GUESS (medium) */, unsigned int size /* src: GUESS (medium) */, int count /* src: GUESS (medium) */, char* out /* src: GUESS (medium) */) {
    SKD_FN(1406206b0);
    unsigned int ret;  // src: GUESS (medium)
    char srcBuf[128];  // src: GUESS (medium)
    char stackBuf[4096];  // src: GUESS (medium)
    char* buf;  // src: GUESS (medium)
    int flag;  // src: GUESS (low)
    if (!count)
        return 0;
    ret = (unsigned char)((char*)BGSSaveLoadInitialData_iInitialDataTypeData)[3 * (long long)count];
    if (size) {
        char* work;  // src: GUESS (medium)
        if (size <= 0x1000) {
            work = stackBuf;
        } else {
            // Large requests come from the shared scrap heap.
            if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
            ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, 0);  // src: GUESS (medium)
            work = (char*)heap->Allocate(size, 8);
        }
        buf = work;
        flag = 1;
        // Callback result is accumulated into the stream counter at +8.
        *(int*)&stream->_absoluteCurrentPos += (((int (*)(char*, char*, unsigned int, int*, int))stream->_readFn))((char*)stream, work, size, &flag, 1);
        BGSSaveLoadUtilities_DecompressBuffer(buf, size, srcBuf, ret);  // src: GUESS (low)
        ret = size;
        if (buf != stackBuf) {
            // Release the heap block obtained above.
            if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
            ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, 0);  // src: GUESS (medium)
            heap->Deallocate((u64)buf);
        }
    } else {
        flag = 1;
        // Small path: read straight into srcBuf, same counter update at +8.
        *(int*)&stream->_absoluteCurrentPos += (((int (*)(char*, char*, unsigned int, int*, int))stream->_readFn))((char*)stream, srcBuf, ret, &flag, 1);
    }
    ((unsigned int (*)(const void* src, int n, void* out))BGSSaveLoadInitialData_LoadInitialDataStruct_20960)(srcBuf, count, out);
    return ret;  // src: GUESS (low)
}

// sub_1406208f0  name: BGSSaveLoadInitialData::LoadInitialDataStruct  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; BGSSaveLoadInitialData::LoadInitialDataStruct: copies the initial data of the given type out of a form buffer and reads the struct from it; stands with the functions of BGSSaveLoadInitialData)
// Table-indexed helper: fills a 136-byte scratch buffer via sub_14063ac50 and finalizes via sub_140620960.
// static
long long BGSSaveLoadInitialData::LoadInitialDataStruct_1406208f0(void** source /* src: GUESS (low) */, int index /* src: GUESS (medium) */, void* out__p) {
    SKD_FN(1406208f0);
    Opaque_1406208f0_out* out /* src: GUESS (low) */ = (Opaque_1406208f0_out*)out__p;
    unsigned char scratch[136];  // src: GUESS (medium) scratch buffer filled by sub_14063ac50
    if (!index)
        return 0;
    BGSUnloadedFormBuffer_CopyData(source, scratch, BGSSaveLoadInitialData_iInitialDataTypeData[3 * (long long)index]);
    return ((long long (*)(void* buf, int a2, void* a3))BGSSaveLoadInitialData_LoadInitialDataStruct_20960)(scratch, index, out);
}

// sub_140620960  name: BGSSaveLoadInitialData::LoadInitialDataStruct  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; BGSSaveLoadInitialData::LoadInitialDataStruct: unpacks the record of the given type (1 to 6) into the struct and gives its size by the table)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140620960: unpacks a serialized record of type a2 (1..6) from src into out and returns its packed byte size.
// static
unsigned int BGSSaveLoadInitialData::LoadInitialDataStruct_140620960(const void* src /* src: GUESS (medium) */, int type /* src: GUESS (high) */, void* out__p) {
    SKD_FN(140620960);
    OutStruct* out /* src: GUESS (medium) */ = (OutStruct*)out__p;
    s64 tableIdx = 3LL * type;  // stride-3 table indexed by record type (src: GUESS (low))
    unsigned char recSize = BGSSaveLoadInitialData_iInitialDataTypeData[tableIdx];  // src: GUESS (medium)
    switch (type) {
    case 1: {
        Rec1 typeOneRecord;  // packed record for type 1 (src: GUESS (medium))
        memcpy(&typeOneRecord, src, recSize);
        unsigned int id = typeOneRecord.f0;  // src: GUESS (medium)
        out->f4 = typeOneRecord.f2;
        out->f8 = typeOneRecord.f3;
        out->fC = typeOneRecord.f4;
        out->f0 = BGSNumericIDIndex_LookupFormIDMapping(&(*(BGSSaveLoadGame**)&pSaveLoadGame)->worldspaceFormIDMap, id);
        break;
    }
    case 2: {
        Rec2 typeTwoRecord;  // packed record for type 2 (src: GUESS (medium))
        memcpy(&typeTwoRecord, src, recSize);
        unsigned int id = typeTwoRecord.f0;  // src: GUESS (medium)
        out->f4 = typeTwoRecord.f2;
        out->f8 = typeTwoRecord.f4;
        out->fC = typeTwoRecord.f6;
        out->f0 = BGSNumericIDIndex_LookupFormIDMapping(&(*(BGSSaveLoadGame**)&pSaveLoadGame)->worldspaceFormIDMap, id);
        break;
    }
    case 3: {
        Rec3 typeThreeRecord;  // packed record for type 3 (src: GUESS (medium))
        memcpy(&typeThreeRecord, src, recSize);
        uint32_t fieldC = typeThreeRecord.f0;  // src: GUESS (low)
        out->f4 = 0;
        out->f8 = 0;
        out->f0 = 0;
        out->fC = fieldC;
        break;
    }
    case 4: {
        Rec4 typeFourRecord;  // packed record for type 4 (src: GUESS (medium))
        memcpy(&typeFourRecord, src, recSize);
        out->f0 = BGSNumericIDIndex_func(&typeFourRecord.id0);
        out->f4 = 0;
        out->f8 = 0;
        out->fC = 0;
        out->f10 = 0;
        out->v0 = typeFourRecord.v0;
        out->v1 = typeFourRecord.v1;
        out->f2C = 0;
        break;
    }
    case 5: {
        Rec5 typeFiveRecord;  // packed record for type 5 (src: GUESS (medium))
        memcpy(&typeFiveRecord, src, recSize);
        out->f0 = BGSNumericIDIndex_func(&typeFiveRecord.id0);
        out->f4 = BGSNumericIDIndex_func(&typeFiveRecord.id1);
        out->f8 = 0;
        out->fC = 0;
        out->f10 = 0;
        out->v0 = typeFiveRecord.v0;
        out->v1 = typeFiveRecord.v1;
        out->f2C = typeFiveRecord.flag;
        break;
    }
    case 6: {
        Rec6 typeSixRecord;  // packed record for type 6 (src: GUESS (medium))
        memcpy(&typeSixRecord, src, recSize);
        out->f0 = BGSNumericIDIndex_func(&typeSixRecord.id0);
        out->f4 = 0;
        out->f8 = BGSNumericIDIndex_func(&typeSixRecord.id2);
        out->fC = typeSixRecord.s0;
        out->f10 = typeSixRecord.s1;
        out->v0 = typeSixRecord.v0;
        out->v1 = typeSixRecord.v1;
        out->f2C = 0;
        break;
    }
    default:
        break;
    }
    return (unsigned char)(BGSSaveLoadInitialData_iInitialDataTypeData[tableIdx]);
}

// sub_140620bf0  name: BGSSaveLoadInitialData::SaveInitialData  // src: LE_MAP (?SaveInitialData@BGSSaveLoadInitialData@@SA?AW4INITIAL_DATA_TYPE@@PAVBGSSaveFormBuffer@@PAVTESForm@@VBGSChangeFlags@@@Z, matched by call graph: the one unmatched caller of a matched callee)
// Writes what is needed to find a form again, or to make it anew, when the saved game is loaded: before the changes themselves. Which of six kinds of data
// that is depends on the form. For a reference that was moved by physics its state in Havok follows.
// locals: src: GUESS (confidence: high) (named from their use)
// static
unsigned BGSSaveLoadInitialData::SaveInitialData(BGSSaveGameBuffer* buf, TESForm* form /* src: LE_MAP */, unsigned flags /* src: LE_MAP */) {
    SKD_FN(140620bf0);
    using namespace initial_data;
    TESObjectCELL* const cell = (TESObjectCELL*)form;
    TESObjectREFR* const reference = (TESObjectREFR*)form;
    const unsigned type = BGSSaveLoadInitialData_GetInitialDataType_204c0((char*)form, flags);
    switch (type) {
    case kExteriorCellChar: {
        ExteriorCellChar data;
        data.world = WorldOf(cell);
        data.x = (signed char)TESObjectCELL_GetDataX((char*)cell);
        data.y = (signed char)TESObjectCELL_GetDataY((char*)cell);
        data.detachTime = TESObjectCELL_GetDetachTime((char*)cell);
        Write(buf, data);
        break;
    }
    case kExteriorCellShort: {
        ExteriorCellShort data;
        data.world = WorldOf(cell);
        data.x = TESObjectCELL_GetDataX((char*)cell);
        data.y = TESObjectCELL_GetDataY((char*)cell);
        data.detachTime = TESObjectCELL_GetDetachTime((char*)cell);
        Write(buf, data);
        break;
    }
    case kInteriorCell: {
        const InteriorCell data = {TESObjectCELL_GetDetachTime((char*)cell)};
        Write(buf, data);
        break;
    }
    case kReference: {
        ReferenceLocation data = {};
        data.Set(reference);
        Write(buf, data);
        break;
    }
    case kCreatedReference: {
        CreatedReference data = {};
        data.Set(reference);
        data.original.Set(TESObjectREFR_GetOriginalObjectReference((char*)reference));
        data.flags = CreatedReference::kUnk1;
        if (TESObjectREFR_GetRefPersists((char*)reference)) {
            data.flags |= CreatedReference::kPersists;
            if (TESObjectREFR_GetPermanentlyPersistent((char*)reference)) data.flags |= CreatedReference::kPermanent;
        }
        Write(buf, data);
        break;
    }
    case kMovedReference: {
        MovedReference data = {};
        data.Set(reference);
        SetOriginalPlace(data, reference);
        Write(buf, data);
        break;
    }
    }
    TESObjectREFR* const moved = (TESObjectREFR*)form->AsReference2();
    if (moved && flags & kHavokMoved) SaveHavokData(moved, buf);
    return type;
}

// sub_1406218e0  name: BGSSaveLoadInitialData::CreateReference  // src: LE_MAP (?CreateReference@BGSSaveLoadInitialData@@SAPAVTESForm@@IPAUReferenceInitialData@@PAV2@@Z, matched by unique string "Invalid created reference type %i for form %08X ...")
// sub_1406218e0: create (or reuse) the placed reference for form a1 from a cell-placement record a2 (+4 = bound object FormID,
// +0x2C = created-reference type flags); validates the bound object, picks the reference class by the bound object's form type.
// static
TESObjectREFR* BGSSaveLoadInitialData::CreateReference(unsigned formId /* src: GUESS (medium) */, void* placement__p, TESObjectREFR* existingRef /* src: GUESS (medium) */) {
    SKD_FN(1406218e0);
    Struct_1406218e0_placement* placement /* src: GUESS (medium) */ = (Struct_1406218e0_placement*)placement__p;
    try {
        Struct_1406218e0_ref* ref = (Struct_1406218e0_ref*)existingRef;  // src: GUESS (medium)
        if (!existingRef)
            ref = (Struct_1406218e0_ref*)((char* (*)(unsigned formId))TESForm_GetFormByNumericID)(formId);
        TESForm* boundForm = (TESForm*)((char* (*)(unsigned formId))TESForm_GetFormByNumericID)(placement->boundObjectFormId);  // src: GUESS (medium)
        TESObjectREFR* newRef = 0;  // src: GUESS (low) [retyped newRef -> TESObjectREFR: GUESS (confidence: medium), read off the code]
        BGSProjectile* boundObject = (BGSProjectile*)RTDynamicCast_a97da(boundForm, 0, TESForm_TypeDescriptor, TESBoundObject_TypeDescriptor, 0);  // src: GUESS (high)
        if (!boundObject) {
            ((void (*)(const char* fmt, ...))SaveGameWarning)("Bound object %08X no longer exists.  Reference %08X will not be created.", placement->boundObjectFormId, formId);
            return nullptr;
        }
        if (ref) {
            TESObjectREFR* refFromVtbl = ((TESForm*)ref)->AsReference2();  // src: GUESS (medium)
            bool dropRef = false;  // src: GUESS (medium)
            if (!refFromVtbl) {
                dropRef = true;
            } else if ((char*)refFromVtbl->data.objectReference != (char*)boundObject) {
                char* maybeRef = 0;  // src: GUESS (low)
                if (refFromVtbl->formType == 0x3E)
                    maybeRef = (char*)refFromVtbl;
                if (!maybeRef || ExtraDataList_GetLevCreaOriginalBase((char*)&refFromVtbl->extraList) != (char*)boundObject)
                    dropRef = true;
            }
            if (dropRef) {
                BGSSaveLoadGame_ClearForm(qword_143223e18, (long long*)ref);
                ref = 0;
            }
        }
        unsigned char refFlags = placement->refFlags;  // src: GUESS (medium)
        if (!ref) {
            Explosion* newRefOut = 0;  // src: GUESS (low)
            char refType = 0x3D;  // src: GUESS (medium)
            Explosion* ownedRef = 0;  // src: GUESS (medium)
            unsigned char formType = boundObject->formType;  // src: GUESS (medium)
            if (formType == 0x2B) {
                refType = 0x3E;
            } else if (formType == 0x32) {
                refType = BGSProjectile_GetProjectileRefFormType((char*)boundObject);
            } else if (formType == 0x33) {
                refType = 0x46;
            } else if (formType == 0x57) {
                int handleTmp;  // src: GUESS (low)
                Explosion* allocation = (Explosion*)MemoryManager_Allocate_0b9f0(0x148);  // src: GUESS (medium)
                Explosion* refObj = (Explosion*)(allocation ? (char*)allocation->Construct_1407e3be0() : 0);  // src: GUESS (medium)
                ownedRef = 0;
                if (refObj) {
                    _InterlockedIncrement((volatile long*)&*(int*)&refObj->_refCount);
                    newRef = refObj;
                    newRefOut = refObj;
                    ownedRef = refObj;
                }
                CreateRefHandle(&handleTmp, newRef);
            }
            if (refFlags & 4)
                refType = 0x19;
            if (refFlags & 3) {
                if (!ownedRef) {
                    s64 handle;  // src: GUESS (low)
                    TESObjectREFR_CreateReference(&handle, refType, 1u);
                    BSPointerHandleManagerInterface_GetSmartPointer(&handle, &newRefOut);
                    newRef = newRefOut;
                }
                newRef->SetObjectReference((TESBoundObject*)boundObject);
                ((void (*)(char*, unsigned, unsigned long long))(*(TESObjectREFR_vtbl**)newRef)->SetFormID)((char*)newRef, formId, 1);
                ref = (Struct_1406218e0_ref*)newRef;
                ownedRef = (Explosion*)newRef;
            } else {
                ((void (*)(const char* fmt, ...))SaveGameWarning)("Invalid created reference type %i for form %08X with bound object %08X in location %08X", refFlags, formId,
                                                                  placement->boundObjectFormId, placement->locationFormId);
            }
            if (ownedRef && (_InterlockedDecrement((volatile long*)&ownedRef->_refCount) & 0x3FF) == 0)
                static_cast<BSHandleRefObject&>(*ownedRef).DeleteThis();
            if (!ref)
                return (TESObjectREFR*)ref;
        }
        if (refFlags & 2) {
            ((void (*)(char* ref, unsigned long long flag))TESObjectREFR_SetRefPersists)((char*)ref, 1);
            TESForm_SetInGameFormFlags((unsigned short*)ref, 0x40, (refFlags & 8) != 0);
        }
        ref->formFlags |= 0x200000u;
        return (TESObjectREFR*)ref;
    } catch (...) { throw; }
}

// sub_140620870  name: BGSSaveLoadInitialData::LoadInitialDataStruct  // src: LE_MAP (?LoadInitialDataStruct@BGSSaveLoadInitialData@@SAIPAVBGSLoadFormBuffer@@W4INITIAL_DATA_TYPE@@PAX@Z, best candidate within its source file (tools: small pool), confidence: low: score 7.8, 7.6 above the next one)
// sub_140620870: if a2==0 return 0; else fill 136-byte buffer via sub_140637e70 using table byte, then sub_140620960.
// static
long long BGSSaveLoadInitialData::LoadInitialDataStruct_140620870(BGSLoadGameBuffer* stream /* src: GUESS (medium) */, int index /* src: GUESS (low) */, void* out__p) {
    SKD_FN(140620870);
    Opaque_140620870_out* out /* src: GUESS (low) */ = (Opaque_140620870_out*)out__p;
    char buffer[136];  // src: GUESS (medium)
    if (!index)
        return 0;
    stream->LoadDataEndian(buffer, BGSSaveLoadInitialData_iInitialDataTypeData[3 * (long long)index]);
    return ((long long (*)(void* p, int n, void* q))BGSSaveLoadInitialData_LoadInitialDataStruct_20960)(buffer, index, out);
}
