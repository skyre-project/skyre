// BGSLoadGameBuffer: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSLoadGameBuffer.h
#include "types/ScrapHeap.h"
#include "types/MemoryManager.h"
#include "types/IAnimationSetCallbackFunctor.h"
#include "types/BGSLoadFormBuffer.h"
#include "types/TESFullName.h"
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

namespace {
// Struct_1406379f0_a1: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1406379f0_a1 {
    unsigned char _pad_0[0x10];
    unsigned char bufferCapacity[0x8];  // 10  src: GUESS (low)
};
}

namespace {
// Struct_14061efe0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14061efe0_self {
    unsigned char _pad_0[0x30];
    int version;                          // 30  src: GUESS (medium)
    int saveNumber;                          // 34  src: GUESS (low)
    int playerLevel;                          // 38  src: GUESS (low)
    float currentXP;                        // 3C  src: GUESS (low)
    float levelUpXP;                        // 40  src: GUESS (low)
    unsigned int saveTimeLow;                 // 44  src: GUESS (low)
    unsigned int saveTimeHigh;                 // 48  src: GUESS (low)
};
static_assert(sizeof(Struct_14061efe0_self) == 0x4C, "Struct_14061efe0_self layout");
}

namespace {
// Struct_14061efe0_obj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14061efe0_obj {
    unsigned char _pad_0[0x20];
    unsigned char fullName[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14061efe0_obj) == 0x28, "Struct_14061efe0_obj layout");
}

namespace {
// Struct_1406210b0_ref: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406210b0_ref {
    unsigned char _pad_0[0x10];
    unsigned int unk10;                 // 10
    unsigned int unk14;                 // 14
    unsigned char _pad_18[0x2];
    unsigned char unk1A;  // 1A
    unsigned char _pad_1B[0x45];
    char* unk60;  // 60
    unsigned char _pad_68[0x28];
    unsigned int unk90;                 // 90
    int unk94;                          // 94
    unsigned char _pad_98[0xA0];
    void* unk138;  // 138
};
static_assert(sizeof(Struct_1406210b0_ref) == 0x140, "Struct_1406210b0_ref layout");
}

namespace {
// Struct_1406210b0_c: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406210b0_c {
    unsigned char _pad_0[0x10];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x2C];
    unsigned char unk40;  // 40
    unsigned char _pad_41[0x3];
};
static_assert(sizeof(Struct_1406210b0_c) == 0x44, "Struct_1406210b0_c layout");
}

namespace {
// Struct_1406210b0_parentCell: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406210b0_parentCell {
    unsigned char _pad_0[0x10];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x2C];
    unsigned char unk40;  // 40
    unsigned char _pad_41[0xE7];
    void* unk128;  // 128
};
static_assert(sizeof(Struct_1406210b0_parentCell) == 0x130, "Struct_1406210b0_parentCell layout");
}

namespace {
// Struct_1406210b0_cell: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406210b0_cell {
    unsigned char _pad_0[0x10];
    unsigned int unk10;                 // 10
    unsigned int unk14;                 // 14
};
static_assert(sizeof(Struct_1406210b0_cell) == 0x18, "Struct_1406210b0_cell layout");
}

namespace {
// Struct_1406210b0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406210b0_this {
    unsigned char _pad_0[0x38];
    long long unk38;  // 38
};
static_assert(sizeof(Struct_1406210b0_this) == 0x40, "Struct_1406210b0_this layout");
}

namespace {
// Struct_1406210b0_pCell: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406210b0_pCell {
    unsigned char _pad_0[0x14];
    unsigned int unk14;  // 14
};
static_assert(sizeof(Struct_1406210b0_pCell) == 0x18, "Struct_1406210b0_pCell layout");
}

// Opaque_1406e3d00_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406e3d00_self;

// Opaque_1406e4460_strOut: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406e4460_strOut;

// Opaque_1407dac80_extra: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407dac80_extra;

namespace {
// Struct_1406e4030_p0: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406e4030_p0 {
    unsigned char key;  // 00  src: GUESS (low)
    unsigned char _pad_1[0x7];
};
static_assert(sizeof(Struct_1406e4030_p0) == 0x8, "Struct_1406e4030_p0 layout");
}

namespace {
// Struct_1406210b0_curCell: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406210b0_curCell {
    unsigned char _pad_0[0x10];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x2C];
    unsigned char unk40;  // 40
    unsigned char _pad_41[0xE7];
    void* unk128;  // 128
};
static_assert(sizeof(Struct_1406210b0_curCell) == 0x130, "Struct_1406210b0_curCell layout");
}
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420de278[];
struct ScrapArr;
struct ScrapArray;
struct BGSSaveLoadGame;
extern "C" TESObjectCELL* TESWorldSpace_GetSkyCell(char* self);  // 140311640
extern "C" char BGSSaveLoadGame_ClearChanges(BGSSaveLoadGame* self, int key);  // 140617030
extern "C" void BGSSaveLoadGame_ClearFormID(void* self, unsigned a2);  // 140617f20
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0(void* a);  // 140ce0ca0
extern "C" bool BSScrapArrayAllocator_Allocate(ScrapArr* a, int count, int elemSize);  // 140ce1010
extern "C" bool BSScrapArrayAllocator_Reallocate(ScrapArr* a, unsigned minCap, unsigned n1, unsigned gap, unsigned n2, unsigned elemSize);  // 140ce10a0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" char desc_1420db9f8[];
extern "C" char desc_1420de138[];
extern "C" void* DAT_143223e18;
namespace {

struct Elem {
    char* ws;
    int val;
    int pad;
};

struct ArrayBase {
    unsigned int size;
    unsigned int pad;

    __forceinline ArrayBase() {
        BSTArrayBase_ctor((char*)this);
    }
    __forceinline ~ArrayBase() {
        BSTArrayBase_dtor_e0ca0(this);
    }
};

struct LocalScrapArray {
    void* allocator;
    Elem* data;
    unsigned int cap;
    unsigned int pad;
    ArrayBase base;

    __forceinline LocalScrapArray() : allocator(nullptr), data(nullptr), cap(0) {}

    __forceinline ~LocalScrapArray() {
        if (data) {
            BSScrapArrayAllocator_Deallocate(this);
            base.size = 0;
        }
    }

    __forceinline unsigned int resize(unsigned int count) {
        if (count && count != base.size) {
            unsigned int oldSize = base.size;
            if (count > cap) {
                bool ok;
                if (cap != 0) {
                    ok = BSScrapArrayAllocator_Reallocate((ScrapArr*)this, count, oldSize, 0, 0, 0x10);
                } else {
                    ok = BSScrapArrayAllocator_Allocate((ScrapArr*)this, count, 0x10);
                }
                if (!ok) {
                    return base.size;
                }
                unsigned int curSize = base.size;
                Elem* p = data + curSize;
                unsigned int diff = count - curSize;
                if (diff != 0) {
                    for (unsigned int i = diff; i != 0; --i, ++p) {
                        p->ws = nullptr;
                        p->val = 0;
                    }
                }
            } else if (count >= oldSize) {
                unsigned int diff = count - oldSize;
                Elem* p = data + oldSize;
                if (diff != 0) {
                    for (unsigned int i = diff; i != 0; --i, ++p) {
                        p->ws = nullptr;
                        p->val = 0;
                    }
                }
            }
        }
        base.size = count;
        return count;
    }
};

}
extern "C" TESForm* TESForm_GetFormByEditorID(const char* name);  // 1401e5a30
extern "C" void sub_140614860(char* a, unsigned short b);
extern "C" void BGSSaveLoadFileEntry_SetSaveTime(char* a, char* b, char* c);  // 140614870
extern "C" void BGSLoadGameBuffer_LoadDataEndian(char* s, void* dst, unsigned n, unsigned r9);  // 140637e70
struct MemoryManager;
struct ScrapHeap;
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" char* BSFixedString_MoveAssign(char* a, char* b);  // 140eb1250
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" uint64_t DAT_143275658;
namespace {

struct FixedStr {
    char* p;
    __forceinline FixedStr(const char* s) {
        BSFixedString_ctor_b0f90(&p, s);
    }
    __forceinline ~FixedStr() {
        BSFixedString_Release((clib::BSFixedString*)&p);
    }
};

struct StrGuard {
    char* p;
    __forceinline StrGuard(char* s) : p(s) {}
    __forceinline ~StrGuard() {
        if (p)
            operator_delete_sized(p, 1);
    }
};

}
namespace {
struct Obj {};
typedef unsigned int undefined4;
typedef unsigned long long undefined8;
typedef void* undefined;
typedef long long longlong;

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
extern "C" char vtbl_14190bf98[];
extern "C" char DAT_14190bf98[];
extern "C" char vtbl_1417efb40[];
extern "C" char vtbl_1417e1408[];
extern "C" char BSTArrayBase_InitialReserve(void* unused, void* functor, unsigned n, unsigned a);  // 140ce09f0
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, void* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void QuickSortByteArray(void* array, void* a2, unsigned lo, unsigned hi);  // 1406e3f40
extern "C" void BSFixedStringCS_Set(void* param_1, char* param_2, long long param_3);  // 140eb1430
namespace {
// scrap array: allocator part (data ptr @+8, capacity @+0x10) followed by the BSTArrayBase size @+0x18
struct ScrapArr_1406e4030 {
    void* z0;
    unsigned char* data;
    unsigned cap;
    unsigned pad;
    unsigned size;
    unsigned pad2;
};

inline void Init(ScrapArr_1406e4030& a /* src: GUESS (high) */, unsigned n /* src: GUESS (medium) */, unsigned elem /* src: GUESS (medium) */) {
    a.z0 = 0;
    a.data = 0;
    a.cap = 0;
    BSTArrayBase_ctor((char*)&a.size);
    void* functor[2];
    functor[0] = vtbl_1417efb40;
    functor[1] = &a;
    BSTArrayBase_InitialReserve(&a.size, functor, n, elem);
    functor[0] = vtbl_1417e1408;
}

inline unsigned Append(ScrapArr_1406e4030& a /* src: GUESS (high) */, unsigned elem /* src: GUESS (medium) */) {
    void* functor[2];
    functor[0] = vtbl_1417efb40;
    functor[1] = &a;
    unsigned idx = BSTArrayBase_AddUninitialized(&a.size, functor, a.cap, elem);  // src: GUESS (medium)
    functor[0] = vtbl_1417e1408;
    return idx;
}

inline void Free(ScrapArr_1406e4030& a /* src: GUESS (high) */) {
    if (a.data) {
        BSScrapArrayAllocator_Deallocate(&a);
        a.size = 0;
    }
    BSTArrayBase_dtor_e0ca0(&a.size);
}
}
namespace {
// scrap array: allocator part (data ptr @+8, capacity @+0x10) followed by the BSTArrayBase size @+0x18
struct ScrapArr_1406e4460 {
    void* z0;
    unsigned char* data;
    unsigned cap;
    unsigned pad;
    unsigned size;
    unsigned pad2;
};

inline void Init_1406e4460(ScrapArr_1406e4460& a, unsigned n, unsigned elem) {
    a.z0 = 0;
    a.data = 0;
    a.cap = 0;
    BSTArrayBase_ctor((char*)&a.size);
    void* functor[2];
    functor[0] = vtbl_1417efb40;
    functor[1] = &a;
    BSTArrayBase_InitialReserve(&a.size, functor, n, elem);
    functor[0] = vtbl_1417e1408;
}

inline unsigned Append_1406e4460(ScrapArr_1406e4460& a, unsigned elem) {
    void* functor[2];
    functor[0] = vtbl_1417efb40;
    functor[1] = &a;
    unsigned idx = BSTArrayBase_AddUninitialized(&a.size, functor, a.cap, elem);
    functor[0] = vtbl_1417e1408;
    return idx;
}

inline void Free_1406e4460(ScrapArr_1406e4460& a) {
    if (a.data) {
        BSScrapArrayAllocator_Deallocate(&a);
        a.size = 0;
    }
    BSTArrayBase_dtor_e0ca0(&a.size);
}
}
extern "C" char DAT_141829910[];
extern "C" void* DAT_1431e0b30;
extern "C" void AnimationFileManagerSingleton_CancelRequest(char* self, void* arg);  // 140be7920
extern "C" void IAnimationStreamRead_dtor(void** a);  // 1407d92c0
extern "C" void sub_140be83e0(void* a);
extern "C" void* sub_140be81b0(void* self, int a2, void* a3, void* a4, void* owner);
namespace {
struct Frame {
    void** vt;
    void* owner;
    ~Frame() { IAnimationStreamRead_dtor((void**)this); }
};
}

// sub_14017a8e0  name: ReadTESObjectREFRFromLoadBuffer  // src: GUESS (confidence: medium) (reads a key via ReadTag3, maps it with LookupByID, dynamic-casts to TESObjectREFR, stores in out par)
// sub_14017a8e0: calls sub_140637ab0 for a key, maps it via sub_1401e5860, dynamic-casts to TESObjectREFR, stores result, returns bool.
bool BGSLoadGameBuffer::ReadTESObjectREFRFromLoadBuffer(void** outRef /* src: GUESS (medium) */) {
    SKD_FN(14017a8e0);
    unsigned key = 0;  // src: GUESS (medium)
    bool ok = this->ReadTag3((int*)&key);  // src: GUESS (medium)
    TESForm* form = TESForm_GetFormByNumericID(key);  // src: GUESS (medium)
    *outRef = RTDynamicCast_a97da(form, 0, TESForm_TypeDescriptor, TESObjectREFR_TypeDescriptor, 0);
    return ok;  // src: GUESS (low)
}

// sub_14061efe0  name: Load_VersionedObjectFields  // src: GUESS (confidence: low) (reads version-gated fields from buf into self +0x30..+0x48, including BSFixedString members and a na)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_14061efe0: deserializes object fields and BSFixedString members from a stream
void BGSLoadGameBuffer::sub_14061efe0(char* self /* src: GUESS (low) */) {
    SKD_FN(14061efe0);
    int version;  // src: GUESS (medium) (gates fields on ver >= 7 and ver >= 11)
    BGSLoadGameBuffer_LoadDataEndian(((char*)this), &version, 4, 4);
    ((Struct_14061efe0_self*)self)->version = version;
    // format version gates: fields below exist only in newer save versions
    if (version >= 7) {
        unsigned short flag11 = 0;

        int v27 = 0;
        BGSLoadGameBuffer_LoadDataEndian(((char*)this), &v27, 4, 4);
        ((Struct_14061efe0_self*)self)->saveNumber = v27;

        char* firstString = this->BGSLoadGameBuffer::ReadString(nullptr);
        StrGuard g(firstString);
        {
            FixedStr fs(firstString);
            BSFixedString_MoveAssign(self + 0x08, (char*)&fs);
        }

        int v28 = 0;
        BGSLoadGameBuffer_LoadDataEndian(((char*)this), &v28, 4, 4);
        ((Struct_14061efe0_self*)self)->playerLevel = v28;

        char* secondString = this->BGSLoadGameBuffer::ReadString(nullptr);
        g.p = secondString;
        if (firstString)
            operator_delete_sized(firstString, 1);
        {
            FixedStr fs(secondString);
            BSFixedString_MoveAssign(self + 0x18, (char*)&fs);
        }

        char* thirdString = this->BGSLoadGameBuffer::ReadString(nullptr);
        g.p = thirdString;
        if (secondString)
            operator_delete_sized(secondString, 1);
        {
            FixedStr fs(thirdString);
            BSFixedString_MoveAssign(self + 0x20, (char*)&fs);
        }

        char tmpBuf[0x104];  // scratch for the name read below (src: GUESS (low))
        memset(tmpBuf, 0, 0x104);
        char* editorId = this->ReadString(tmpBuf);  // src: GUESS (low)
        TESForm* obj = TESForm_GetFormByEditorID(editorId);
        if (obj) {
            TESFullName* subObj = (TESFullName*)((Struct_14061efe0_obj*)obj)->fullName;  // embedded sub-object of the looked-up form (src: GUESS (low))
            const char* name = subObj->GetFullName();  // src: GUESS (low)
            FixedStr fs(name);
            BSFixedString_MoveAssign(self + 0x28, (char*)&fs);
        }

        unsigned short v26 = 0;
        BGSLoadGameBuffer_LoadDataEndian(((char*)this), &v26, 2, 2);

        float f1 = 0.0f;
        float f2 = 0.0f;
        BGSLoadGameBuffer_LoadDataEndian(((char*)this), &f1, 4, 4);
        BGSLoadGameBuffer_LoadDataEndian(((char*)this), &f2, 4, 4);
        ((Struct_14061efe0_self*)self)->currentXP = f1;
        ((Struct_14061efe0_self*)self)->levelUpXP = f2;

        unsigned int v21, saveTimeHigh;
        BGSLoadGameBuffer_LoadDataEndian(((char*)this), &v21, 4, 4);
        BGSLoadGameBuffer_LoadDataEndian(((char*)this), &saveTimeHigh, 4, 4);
        BGSSaveLoadFileEntry_SetSaveTime(self, (char*)(uintptr_t)v21, (char*)(uintptr_t)saveTimeHigh);

        uint64_t headerWord = g_BGSSaveLoadHeader_SaveHeader_qword;
        BGSLoadGameBuffer_LoadDataEndian(((char*)this), &headerWord, 4, 4);
        BGSLoadGameBuffer_LoadDataEndian(((char*)this), (char*)&headerWord + 4, 4, 4);
        ((Struct_14061efe0_self*)self)->saveTimeLow = headerWord;
        ((Struct_14061efe0_self*)self)->saveTimeHigh = headerWord >> 32;

        if (version >= 11) {
            unsigned short flagWord = 0;
            BGSLoadGameBuffer_LoadDataEndian(((char*)this), &flagWord, 2, 2);
            flag11 = flagWord;
        }
        sub_140614860(self, flag11);
    }
}

// sub_140637850  name: BGSLoadGameBuffer::~BGSLoadGameBuffer  // src: FO4_PDB (BGSLoadGameBuffer::~BGSLoadGameBuffer, Diaphora partial match (Local affinity, ratio 0.703), agrees with candidate rank 1)
// sub_140637850 -- BGSLoadGameBuffer dtor body: set vtable, release the owned buffer.
void BGSLoadGameBuffer::Destruct() {
    SKD_FN(140637850);
    try {
        ((void**)this)[0] = vtbl_14190bf98;
        if (this->buffer) {
            // ScrapHeap::Deallocate(heap, buffer)
            ((ScrapHeap*)this->bufferScrapHeap)->Deallocate((unsigned long long)this->buffer);
            this->buffer = 0;
            this->bufferScrapHeap = nullptr;
            ((BGSLoadGameBuffer*)((void**)this))->bufferCapacity = 0;  // bufferCapacity cleared as an int
        }
    } catch (...) { throw; }
}

// sub_140637e10  name: BGSLoadGameBuffer::ReadVarCount  // src: GUESS (confidence: medium) (varint count read from load buffer, advances offset)
// sub_140637e10: read a variable-length-encoded count (low 2 bits of the first byte give the width 1/2/4; value >> 2) from
// buffer a1+8 at offset a1+0x24, advancing the offset. Returns 0 (offset unchanged) for tag 3.
unsigned BGSLoadGameBuffer::ReadVarCount() {
    SKD_FN(140637e10);
    unsigned off = this->bufferPosition;  // src: GUESS (high) (current read position)
    char* src = (char*)this->buffer + off;  // src: GUESS (medium) (cursor into buffer at read position)
    unsigned tag = *(unsigned char*)src & 3;  // src: GUESS (high) (width tag in low 2 bits)
    if (tag == 0) {
        unsigned value = *(unsigned char*)src;  // src: GUESS (medium) (raw 1-byte value)
        this->bufferPosition = off + 1;
        return value >> 2;
    }
    if (tag == 1) {
        unsigned value = *(unsigned short*)src;  // src: GUESS (medium) (raw 2-byte value)
        this->bufferPosition = off + 2;
        return value >> 2;
    }
    if (tag == 2) {
        unsigned value = *(unsigned*)src;  // src: GUESS (medium) (raw 4-byte value)
        this->bufferPosition = off + 4;
        return value >> 2;
    }
    return 0;  // tag 3: no read, offset unchanged
}

// sub_140637e70  name: BGSLoadGameBuffer::LoadDataEndian  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140637e70 -- memory-stream read: memcpy(dst, buf + pos, n); pos += n.
//   +0x08 = byte buffer ptr, +0x24 = u32 read position. The element size is for byte swapping and is not used on this platform.
void BGSLoadGameBuffer::LoadDataEndian(void* dst, unsigned size, unsigned elementSize) {
    SKD_FN(140637e70);
    memcpy(dst, (char*)this->buffer + this->bufferPosition, size);
    this->bufferPosition += size;
}

// sub_140638010  name: BGSLoadGameBuffer::`scalar deleting destructor'  // src: FO4_PDB (BGSLoadGameBuffer::`scalar deleting destructor', vtable sim 0.71)
// BGSLoadGameBuffer deleting-dtor style: reset vtable, free owned buffer, optional delete (size 0x28).
BGSLoadGameBuffer* BGSLoadGameBuffer::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140638010);
    try {
        (*(void**)this) = BGSLoadGameBuffer_vftable;
        unsigned long long size = (unsigned long long)this->buffer;  // src: GUESS (medium) (buffer length read as 64-bit)
        if (size) {
            ((ScrapHeap*)this->bufferScrapHeap)->Deallocate(size);
            this->buffer = 0;
            this->bufferScrapHeap = 0;
            this->bufferCapacity = 0;
        }
        if (flags & 1)
            operator_delete_sized(this, 0x28);
        return this;
    } catch (...) {
        throw;
    }
}

// sub_1406e4030  name: LoadIndexedValueTable  // src: GUESS (confidence: low) (reads count and id/value pairs from load buffer, sorts ids, emits string and value table)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_1406e4030 -- load an indexed table from the load-game buffer a1: reads a count n
// (sub_140637e10), then n pairs (id dword, value dword) into three scrap arrays (id+1 byte x2
// and value dword), sorts the first byte array (quicksort over sub_1406e3f40), writes the
// sorted, zero-terminated id string through sub_140eb1430(a3, data, 0), and finally fills the
// newly allocated float/dword array *a2 (n+1 rounded to even, 4 bytes each) so that
// (*a2)[i] is the value whose id matches the i-th sorted byte.
void BGSLoadGameBuffer::sub_1406e4030(unsigned long long* outTable /* src: GUESS (medium) */, Opaque_1406e3d00_self* outStr /* src: GUESS (medium) */) {
    SKD_FN(1406e4030);
    unsigned n = this->ReadVarCount();  // src: GUESS (medium)
    if (!n) return;
    ScrapArr_1406e4030 A, B, C;  // src: GUESS (medium)
    Init(A, n + 1, 1);
    Init(B, n, 1);
    Init(C, n, 4);

    unsigned long long bytes = 4ull * ((unsigned long long)(n + 1) & 0xFFFFFFFEull);  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    *outTable = (unsigned long long)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, bytes, 0, 0);

    unsigned tmp;  // src: GUESS (low)
    u64 left = n;  // src: GUESS (medium)
    do {
        tmp = 0xFFFFFFFF;
        this->LoadDataEndian(&tmp, 4);
        unsigned char bl = (unsigned char)tmp + 1;  // src: GUESS (medium)
        unsigned idx = Append(A, 1);  // src: GUESS (medium)
        if (idx != 0xFFFFFFFFu) A.data[idx] = bl;
        idx = Append(B, 1);
        if (idx != 0xFFFFFFFFu) B.data[idx] = bl;
        int value;  // src: GUESS (medium)
        this->LoadDataEndian(&value, 4);
        idx = Append(C, 4);
        if (idx != 0xFFFFFFFFu) ((int*)C.data)[idx] = value;
    } while (--left);

    if (A.size > 1) {
        unsigned lastIdx = A.size - 1;  // src: GUESS (medium)
        unsigned lo = 0;  // src: GUESS (medium)
        unsigned hi = lastIdx;  // src: GUESS (medium)
        unsigned char* data = A.data;  // src: GUESS (medium)
        Struct_1406e4030_p0* firstEntry = (Struct_1406e4030_p0*)A.data;  // src: GUESS (low)
        for (;;) {
            unsigned char pivot = firstEntry->key;  // src: GUESS (medium)
            bool restart = false;  // src: GUESS (medium)
            do {
                if (data[hi] <= pivot) {
                    while (data[lo] <= pivot) {
                        ++lo;
                        if (lo >= hi) goto done;
                    }
                    unsigned char t = data[lo];  // src: GUESS (low)
                    data[lo] = data[hi];
                    data[hi] = t;
                    data = A.data;
                    restart = true;
                    break;
                }
                --hi;
            } while (lo < hi);
            if (!restart) break;
        }
    done: {
        unsigned char t = *data;  // src: GUESS (low)
        *data = data[hi];
        data[hi] = t;
    }
        if (hi) QuickSortByteArray(&A, &tmp, 0, hi - 1);
        if (hi < A.size - 1) QuickSortByteArray(&A, &tmp, hi + 1, lastIdx);
    }

    unsigned idx = Append(A, 1);  // src: GUESS (medium)
    A.data[idx] = 0;
    BSFixedStringCS_Set(outStr, (char*)A.data, 0);

    unsigned i = 0;  // src: GUESS (medium)
    unsigned bsz = B.size;  // src: GUESS (medium)
    if (bsz) {
        unsigned cnt = bsz;  // src: GUESS (low)
        unsigned cur = cnt;  // src: GUESS (low)
        do {
            bool hit = false;  // src: GUESS (medium)
            unsigned j = 0;  // src: GUESS (medium)
            cur = cnt;
            if (cnt) {
                do {
                    if (hit) break;
                    unsigned char b = B.data[j];  // src: GUESS (low)
                    hit = A.data[i] == b;
                    if (hit) {
                        ((unsigned*)*outTable)[i] = ((unsigned*)C.data)[j];
                        bsz = B.size;
                    }
                    ++j;
                    cur = bsz;
                } while (j < bsz);
            }
            ++i;
            cnt = cur;
        } while (i < cur);
    }
    Free(C);
    Free(B);
    Free(A);
}

// sub_1406e4460  name: ReadSortedIdPayloadTable  // src: GUESS (confidence: low) (reads count, then id bytes and 12-byte payloads via BGSLoadGameBuffer, sorts ids, emits id string)
// sub_1406e4460 -- same loader as sub_1406e4030 but the per-id payload is three dwords (12
// bytes): reads n (sub_140637e10), then n records {id dword, 3 dwords} into three scrap arrays,
// sorts the id bytes (quicksort via sub_1406e3f40), writes the zero-terminated sorted id string
// through sub_140eb1430(a3, data, 0), and fills the freshly allocated, zeroed 12-byte-element
// array *a2 so that (*a2)[i] is the triple whose id matches the i-th sorted byte.
void BGSLoadGameBuffer::sub_1406e4460(unsigned long long* outArray /* src: GUESS (medium) */, Opaque_1406e4460_strOut* strOut /* src: GUESS (medium) */) {
    SKD_FN(1406e4460);
    unsigned count = this->ReadVarCount();  // record count n (src: GUESS (low))
    if (!count) return;
    ScrapArr_1406e4460 sortedIds, rawIds, payloads;  // src: GUESS (medium)
    Init_1406e4460(sortedIds, count + 1, 1);
    Init_1406e4460(rawIds, count, 1);
    Init_1406e4460(payloads, count, 0xC);

    // element count rounded up to an even number
    unsigned long long allocCount = (unsigned long long)(count + 1) & 0xFFFFFFFEull;  // src: GUESS (medium)
    u64 allocBytes = 0xCull * allocCount;  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    unsigned* arr = (unsigned*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, allocBytes, 0, 0);  // src: GUESS (medium)
    if (arr) {
        unsigned* cursor = arr + 2;  // src: GUESS (medium)
        for (unsigned long long k = allocCount; k; --k) {
            *(unsigned long long*)(cursor - 2) = 0;
            *cursor = 0;
            cursor += 3;
        }
    }
    *outArray = (unsigned long long)arr;

    unsigned scratch;  // src: GUESS (medium)
    u64 remaining = count;  // src: GUESS (medium)
    do {
        scratch = 0xFFFFFFFF;
        this->LoadDataEndian(&scratch, 4);
        unsigned char idByte = (unsigned char)scratch + 1;  // src: GUESS (medium)
        unsigned slot = Append_1406e4460(sortedIds, 1);  // src: GUESS (medium)
        if (slot != 0xFFFFFFFFu) sortedIds.data[slot] = idByte;
        slot = Append_1406e4460(rawIds, 1);
        if (slot != 0xFFFFFFFFu) rawIds.data[slot] = idByte;
        unsigned triple[3];  // src: GUESS (medium)
        *(unsigned long long*)triple = 0;
        triple[2] = 0;
        for (int k = 0; k < 3; ++k) this->LoadDataEndian(&triple[k], 4);
        slot = Append_1406e4460(payloads, 0xC);
        if (slot != 0xFFFFFFFFu) {
            unsigned* dst = (unsigned*)(payloads.data + (unsigned long long)slot * 12);  // src: GUESS (medium)
            dst[0] = triple[0];
            dst[1] = triple[1];
            dst[2] = triple[2];
        }
    } while (--remaining);

    if (sortedIds.size > 1) {
        unsigned lastIdx = sortedIds.size - 1;  // src: GUESS (medium)
        unsigned lo = 0;  // src: GUESS (medium)
        unsigned hi = lastIdx;  // src: GUESS (medium)
        unsigned char* sortData = sortedIds.data;  // src: GUESS (medium)
        Struct_1406e4030_p0* pivotPtr = (Struct_1406e4030_p0*)sortedIds.data;  // src: GUESS (medium)
        for (;;) {
            unsigned char pivotVal = pivotPtr->key;  // src: GUESS (medium)
            bool swapped = false;  // src: GUESS (medium)
            do {
                if (sortData[hi] <= pivotVal) {
                    while (sortData[lo] <= pivotVal) {
                        ++lo;
                        if (lo >= hi) goto done;
                    }
                    unsigned char tmpByte = sortData[lo];  // src: GUESS (medium)
                    sortData[lo] = sortData[hi];
                    sortData[hi] = tmpByte;
                    sortData = sortedIds.data;
                    swapped = true;
                    break;
                }
                --hi;
            } while (lo < hi);
            if (!swapped) break;
        }
    done: {
        unsigned char tmpByte = *sortData;  // src: GUESS (medium)
        *sortData = sortData[hi];
        sortData[hi] = tmpByte;
    }
        if (hi) QuickSortByteArray(&sortedIds, &scratch, 0, hi - 1);
        if (hi < sortedIds.size - 1) QuickSortByteArray(&sortedIds, &scratch, hi + 1, lastIdx);
    }

    unsigned term = Append_1406e4460(sortedIds, 1);  // src: GUESS (medium)
    sortedIds.data[term] = 0;
    BSFixedStringCS_Set(strOut, (char*)sortedIds.data, 0);

    unsigned pos = 0;  // src: GUESS (medium)
    unsigned rawSize = rawIds.size;  // src: GUESS (medium)
    if (rawSize) {
        unsigned cnt = rawSize;  // src: GUESS (medium)
        unsigned cur = cnt;  // src: GUESS (medium)
        do {
            bool hit = false;  // src: GUESS (medium)
            unsigned j = 0;  // src: GUESS (medium)
            cur = cnt;
            if (cnt) {
                do {
                    if (hit) break;
                    unsigned char rawByte = rawIds.data[j];  // src: GUESS (medium)
                    hit = sortedIds.data[pos] == rawByte;
                    if (hit) {
                        unsigned* d = (unsigned*)(*outArray + (unsigned long long)pos * 12);  // src: GUESS (medium)
                        unsigned* s = (unsigned*)(payloads.data + (unsigned long long)j * 12);  // src: GUESS (medium)
                        d[0] = s[0];
                        d[1] = s[1];
                        d[2] = s[2];
                        rawSize = rawIds.size;
                    }
                    ++j;
                    cur = rawSize;
                } while (j < rawSize);
            }
            ++pos;
            cnt = cur;
        } while (pos < cur);
    }
    Free_1406e4460(payloads);
    Free_1406e4460(rawIds);
    Free_1406e4460(sortedIds);
}

// sub_1407dac80  name: BGSAnimationSystemUtils::LoadAnimationSet  // src: LE_MAP (?LoadAnimationSet@BGSAnimationSystemUtils@@YA_NAAVBGSLoadFormBuffer@@IAAVIAnimationSetCallbackFunctor@@AAVBSSpinLock@@AAI_N@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.8, 8.1 above the next one)
// Conditional virtual-dispatch init: calls vtbl[7] on a stack AnimationStreamLoadGame-style frame and returns the out flag.
unsigned char BGSLoadGameBuffer::TryStartAnimationRequest(int flags /* src: GUESS (low) */, IAnimationSetCallbackFunctor* data /* src: GUESS (low) */, Opaque_1407dac80_extra* extra /* src: GUESS (low) */, void** outSlot /* src: GUESS (medium) */, bool forceSync /* src: GUESS (low) */) {
    SKD_FN(1407dac80);
    Frame frame;  // src: GUESS (medium) stack frame passed to vtbl calls
    unsigned char flag;  // src: GUESS (medium) out flag set by vtbl[7]
    char notify;  // src: GUESS (low) second out flag
    frame.vt = (void**)AnimationStreamLoadGame_vftable;
    frame.owner = this;
    if (*outSlot) {
        AnimationFileManagerSingleton_CancelRequest((char*)g_pAnimationFileManagerSingleton, *outSlot);
    }
    *outSlot = 0;
    flag = 0;
    ((void (*)(void*, void*))frame.vt[7])(&frame, &flag);
    if (flag) {
        notify = 1;
        ((void (*)(void*, void*))frame.vt[7])(&frame, &notify);
        if (!g_pAnimationFileManagerSingleton || forceSync) {
            sub_140be83e0(&frame);
        } else {
            *outSlot = sub_140be81b0(g_pAnimationFileManagerSingleton, flags, data, extra, &frame);
        }
        if (notify) {
            *outSlot = 0;
        }
    }
    unsigned char result = flag;  // src: GUESS (low) copy of out flag for return
    return result;
}

// sub_1406379f0  name: BGSLoadGameBuffer::SetBuffer  // src: FO4_PDB (order: between 140637850 and 140637a10; position, same number of functions between, no other candidate close, 2 direct neighbours paired; FO4 size 32, here 26)
// sub_1406379f0: store a 24-byte block at +8 and two dwords at +0x20/+0x24
void BGSLoadGameBuffer::SetBuffer(char* src /* src: GUESS (medium) */, int value /* src: GUESS (low) */, int position /* src: GUESS (medium) */) {
    SKD_FN(1406379f0);
    // 16 bytes from src land on buffer+unk10; 8 bytes from src+0x10 land on bufferCapacity+unk1C
    _mm_storeu_ps((float*)&this->buffer, _mm_loadu_ps((const float*)src));
    _mm_store_sd((double*)&this->bufferCapacity, _mm_load_sd((const double*)&((Struct_1406379f0_a1*)src)->bufferCapacity[0]));
    this->bufferSize = value;
    this->bufferPosition = position;
}
