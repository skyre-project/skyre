// RaceSexMenu: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/RaceSexMenu.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with RaceSexMenu.cpp.
#include "polymorphic_object.h"
#include "types/BSLightingShaderMaterialBase.h"
#include "types/BSAnimationGraphManager.h"
#include "types/Struct_14075ceb0.h"
#include "types/RaceSexMenu.h"
#include "types/BSWin32SystemUtility.h"
#include <stdint.h>
#include "types/MenuEventHandler.h"
#include "types/IAnimationGraphManagerHolder.h"
#include <windows.h>
#include <intrin.h>
#include "types/PlayerCharacter.h"
#include "types/BSTriShape.h"
#include "types/NiRefObject.h"
#include "types/NiAVObject.h"
#include "types/BGSTextureSet.h"
#include "types/NiObjectNET.h"
#include "types/BSGeometry.h"
#include "types/TESNPC.h"
#include "types/NiNode.h"
#include "types/NiObject.h"
#include "types/BSShaderProperty.h"
#include "types/RaceSexTintMaskEntry.h"
#include "types/Struct_14096cbd0.h"
#include "types/TESForm.h"
#include <float.h>
#include "types/BSFaceGenNiNode.h"
#include "types/Struct_140376100.h"
#include "types/TESObjectREFR.h"
#include <string.h>
#include <stddef.h>
#include "types/TESRace.h"
#include "types/TESDataHandler.h"
#include "types/MemoryManager.h"
#include "types/ScrapHeap.h"
#include "types/GMemoryHeap.h"
#include <string.h>  // strcpy_s (retail calls it through the IAT slot 0x1417c91f0)
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "types/BGSHeadPart.h"

namespace {
// Struct_14096c340_record_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14096c340_record_el {
    unsigned char _pad_0[0x8];
    char* sliders;                        // 08  src: GUESS (medium)
    unsigned char _pad_10[0x18];        // 10
};
}

namespace {
// Struct_14096cdc0_cachedPair_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14096cdc0_cachedPair_b {
    unsigned char _pad_0[0x12C];
    unsigned int parentIndex;  // 12C  src: GUESS (medium)
};
}

namespace {
// Struct_14096cdc0_entryList_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14096cdc0_entryList_el {
    unsigned char _pad_0[0x8];
    char* sliders;                        // 08  src: GUESS (medium)
    unsigned char _pad_10[0x18];        // 10
};
}

namespace {
// Struct_chainPtr_self_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_chainPtr_self_h {
    unsigned char _pad_0[0x140];
    unsigned char unk140[0x8];  // 140
};
}

namespace {
// Struct_chainPtr_self_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_chainPtr_self_el {
    char* unk00;                        // 00
    unsigned char _pad_8[0x10];         // 08
};
}

namespace {
// Struct_chainPtr_chainPtr_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_chainPtr_chainPtr_el {
    unsigned char _pad_0[0x8];
    char* unk08;                        // 08
    unsigned char _pad_10[0x18];        // 10
};
}

namespace {
// Struct_14096c340_group_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14096c340_group_el {
    unsigned char _pad_0[0x8];
    char* sliders;                        // 08  src: GUESS (medium)
    unsigned char _pad_10[0x18];        // 10
};
}

namespace {
// Struct_14096c340_entry: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14096c340_entry {
    unsigned char _pad_0[0x124];
    unsigned int tintType;  // 124  src: GUESS (medium)
};
}

namespace {
// Struct_14096c340_idx1: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14096c340_idx1 {
    unsigned char _pad_0[0x30];
    unsigned int color;  // 30  src: GUESS (medium)
};
}

namespace {
// Struct_14096c340_unk188: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14096c340_unk188 {
    unsigned char _pad_0[0x130];
    float unk130;  // 130
};
}

namespace {
// Struct_14096c5e0_recordOffset: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14096c5e0_recordOffset {
    unsigned char _pad_0[0x124];
    int morphIndex;  // 124  src: GUESS (medium)
    unsigned char _pad_128[0x8];
    float sliderValue;  // 130  src: GUESS (medium)
};
}

namespace {
// Struct_14096ca90_unk00_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14096ca90_unk00_el {
    unsigned char _pad_0[0x8];
    char* sliders;                        // 08  src: GUESS (medium)
    unsigned char _pad_10[0x18];        // 10
};
}

namespace {
// Struct_14096cdc0_unk00_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14096cdc0_unk00_el {
    unsigned char _pad_0[0x8];
    char* sliders;                        // 08  src: GUESS (medium)
    unsigned char _pad_10[0x18];        // 10
};
}

namespace {
// Struct_14096cdc0_cachedPair_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14096cdc0_cachedPair_el {
    unsigned char _pad_0[0x130];
    float unk130;                       // 130
    unsigned char _pad_134[0x4];        // 134
};
}

namespace {
// Struct_14096cdc0_cachedPair: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14096cdc0_cachedPair {
    unsigned char _pad_0[0x124];
    unsigned int tintType;  // 124  src: GUESS (medium)
    unsigned char _pad_128[0x4];
    unsigned int parentIndex;  // 12C  src: GUESS (medium)
};
}

namespace {
// Struct_14096cdc0_index0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14096cdc0_index0 {
    unsigned char _pad_0[0x30];
    int color;  // 30  src: GUESS (medium)
};
}

namespace {
// Struct_14096cdc0_unk188: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14096cdc0_unk188 {
    unsigned char _pad_0[0x130];
    float unk130;  // 130
};
}

namespace {
// Struct_14096ca90_entryData_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14096ca90_entryData_el {
    unsigned char _pad_0[0x130];
    float sliderValue;                       // 130  src: GUESS (medium)
    unsigned char _pad_134[0x4];        // 134
};
static_assert(sizeof(Struct_14096ca90_entryData_el) == 0x138, "Struct_14096ca90_entryData_el layout");
}

namespace {
// Struct_14096cf10_subTable_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14096cf10_subTable_el {
    unsigned char _pad_0[0x8];
    char* sliders;                        // 08  src: GUESS (medium)
    unsigned char _pad_10[0x18];        // 10
};
static_assert(sizeof(Struct_14096cf10_subTable_el) == 0x28, "Struct_14096cf10_subTable_el layout");
}

namespace {
// Struct_14096c020_newRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14096c020_newRef {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14096c020_newRef) == 0x10, "Struct_14096c020_newRef layout");
}

namespace {
// Struct_14096c020_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14096c020_unk00 {
    unsigned char _pad_0[0x40];
    unsigned char unk40[0x8];  // 40  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14096c020_unk00) == 0x48, "Struct_14096c020_unk00 layout");
}

namespace {
struct Struct_14096d6d0_presets;
}
namespace {
// Struct_14096d6d0_fd: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14096d6d0_fd {
    unsigned char _pad_0[0x98];
    char* faceDetailTextures;                        // 98  src: GUESS (medium)
    char* defaultFaceTexture;                        // A0  src: GUESS (medium)
    Struct_14096d6d0_presets* presets;    // A8  src: GUESS (low)
    char* hairColors;                        // B0  src: GUESS (medium)
};
static_assert(sizeof(Struct_14096d6d0_fd) == 0xB8, "Struct_14096d6d0_fd layout");
}

namespace {
// Struct_14096d6d0_presets: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_14096d6d0_presets {
    unsigned char _pad_0[0x10];
    unsigned int count;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14096d6d0_presets) == 0x18, "Struct_14096d6d0_presets layout");
}

namespace {
// Struct_14096d6d0_hp: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14096d6d0_hp {
    unsigned char _pad_0[0x68];
    signed char flags;  // 68  src: GUESS (low) (field of BGSHeadPart)
    unsigned char _pad_69[0x3];
    int type;  // 6C  src: GUESS (low)
};
static_assert(sizeof(Struct_14096d6d0_hp) == 0x70, "Struct_14096d6d0_hp layout");
}

namespace {
// Struct_14096d6d0_DAT_1420ade18: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14096d6d0_DAT_1420ade18 {
    unsigned char _pad_0[0x8];
    char* settingText;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14096d6d0_DAT_1420ade18) == 0x10, "Struct_14096d6d0_DAT_1420ade18 layout");
}

namespace {
// Struct_14096d6d0_c: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14096d6d0_c {
    unsigned char _pad_0[0x8];
    char* sliders;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int sliderCount;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_14096d6d0_c) == 0x20, "Struct_14096d6d0_c layout");
}

namespace {
// Struct_14096d6d0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14096d6d0_this {
    unsigned char _pad_0[0x18C];
    unsigned int presetSliderIndex;  // 18C  src: GUESS (low)
};
static_assert(sizeof(Struct_14096d6d0_this) == 0x190, "Struct_14096d6d0_this layout");
}

namespace {
// Struct_14096d6d0_base: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14096d6d0_base {
    unsigned char _pad_0[0x1FC];
    float weight;  // 1FC  src: GUESS (medium)
};
static_assert(sizeof(Struct_14096d6d0_base) == 0x200, "Struct_14096d6d0_base layout");
}

namespace {
// Struct_14096c020_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14096c020_entry {
    unsigned char _pad_0[0x6C];
    int headPartType;  // 6C  src: GUESS (medium)
    unsigned char _pad_70[0xA8];
    unsigned char headPartName[0x8];  // 118  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14096c020_entry) == 0x120, "Struct_14096c020_entry layout");
}

// Opaque_14096d520_unused: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14096d520_unused;

// Opaque_14096d6d0_def: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14096d6d0_def;

// Opaque_14096d6d0_tex: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14096d6d0_tex;

namespace {
// Struct_14096ca90_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14096ca90_entry {
    unsigned char _pad_0[0x30];
    unsigned int packedRgb;  // 30  src: GUESS (low)
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_14096ca90_entry) == 0x38, "Struct_14096ca90_entry layout");
}

namespace {
struct Struct_14096d6d0_colors;
}
namespace {
// Struct_14096ca90_raceSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14096ca90_raceSlot {
    unsigned char _pad_0[0xB0];
    Struct_14096d6d0_colors* entryList;  // B0  src: GUESS (low)
};
static_assert(sizeof(Struct_14096ca90_raceSlot) == 0xB8, "Struct_14096ca90_raceSlot layout");
}

namespace {
// Struct_14096d6d0_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14096d6d0_arr {
    unsigned char _pad_0[0x10];
    unsigned int count;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14096d6d0_arr) == 0x18, "Struct_14096d6d0_arr layout");
}

namespace {
// Struct_14096d6d0_colors: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14096d6d0_colors {
    void* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14096d6d0_colors) == 0x18, "Struct_14096d6d0_colors layout");
}

namespace {
// Struct_14096d6d0_fd2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14096d6d0_fd2 {
    unsigned char _pad_0[0xB8];
    void* col;  // B8  src: GUESS (low)
};
static_assert(sizeof(Struct_14096d6d0_fd2) == 0xC0, "Struct_14096d6d0_fd2 layout");
}

namespace {
// Struct_14096d6d0_lst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14096d6d0_lst {
    void* entries;                        // 00  src: GUESS (medium)
    unsigned int capacity;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14096d6d0_lst) == 0x18, "Struct_14096d6d0_lst layout");
}
struct Provider;
extern "C" void* GFxValue_ctor_75550(char* self);  // 140575550
struct BSStringPool__Entry;
extern "C" unsigned GFxValue_Release(char* self);  // 140575960
extern "C" long long ReleaseGFxValueArray(char* entries, ptrdiff_t count);  // 140905220
extern "C" unsigned long long GFxValueArray_PushBack(char* a1, char* a2);  // 140905790
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" long long FxValue_AssignAndInvokeCall(void* ctx, int* val, Provider* prov);  // 14117a9d0
extern "C" BSWin32SystemUtility* BSWin32SystemUtility_func(void);  // 141598ef0
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4
extern "C" char vtbl_14196f398[];
extern "C" char vtbl_14196f3b0[];
extern "C" char vtbl_14196f560[];
extern "C" int str_14197f0d0[];
extern "C" int str_14197f0e0[];
extern "C" void* DAT_143275ae0;
namespace {
struct GFxVal {
    void* p0;
    unsigned int type;
    unsigned int pad;
    uint64_t val;

    __forceinline GFxVal() : p0(0), type(1), val(0) {}
    __forceinline GFxVal(bool b) : p0(0), type(2) { *(bool*)&val = b; }
    __forceinline ~GFxVal() {
        if ((type >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(p0, (char*)this, (int*)val);
            p0 = 0;
        }
    }
};

struct RespArgsBase {
    void* vtbl;
    __forceinline RespArgsBase() {}
    __forceinline ~RespArgsBase() { vtbl = vtbl_14196f398; }
};

struct RespArgsList : RespArgsBase {
    char* data;
    long long size;
    long long cap;

    __forceinline RespArgsList() {
        vtbl = vtbl_14196f3b0;
        data = 0;
        size = 0;
        cap = 0;
    }
    __forceinline ~RespArgsList() {
        ReleaseGFxValueArray(data, size);
        void* heap = GMemory_pGlobalHeap;
        ((GMemoryHeap*)heap)->vtbl->Free((GMemoryHeap*)heap, data);
    }
};

struct RespArgs0 : RespArgsBase {
    char vals[0x18];
    int count;

    __forceinline RespArgs0() {
        vtbl = vtbl_14196f560;
        EHVectorConstructorIterator(vals, 0x18, 1, (void(__cdecl*)(void*))GFxValue_ctor_75550, (void(__cdecl*)(void*))GFxValue_Release);
        count = 1;
    }
    __forceinline ~RespArgs0() {
        CRT_EHVectorDestructorIterator(vals, 0x18, 1, (void (*)(void*))GFxValue_Release);
    }
};
}
extern "C" PlayerCharacter* DAT_143230778;
extern "C" char DAT_1432584f8[];
extern "C" float DAT_1420bb860;
extern "C" char DAT_14197ee58[];
extern "C" char DAT_1419350d0[];
extern "C" long long sub_140972110(long long* fixedStr /* src: GUESS (low) BSFixedString* argument */);
extern "C" void BSAnimationGraphManager_ForEachAnimationGraph_723f0(void* menuArray /* src: GUESS (low) MenuArray* */, void* callback /* src: GUESS (low) */);  // 1409723f0
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
namespace {
// the whole event is one stack record (retail rsp+0x28..0x58): the string and the two fields behind it travel with it
struct Ev {
    void** vt;
    int a;
    int b;
    unsigned long long unk10;
    unsigned long long str18;  // src: GUESS (confidence: medium) BSFixedString, released after the push
    unsigned int unk20;
    unsigned int pad24;
    unsigned long long unk28;
    ~Ev() { BSFixedString_Release((clib::BSFixedString*)&str18); }
};
static_assert(sizeof(Ev) == 0x30, "Ev layout");
}
namespace {
// Struct_14096c020_material: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14096c020_material {
    Struct_14096c020_unk00* unk00;  // 00
    unsigned char _pad_8[0x40];
    void* diffuseTexture;  // 48  src: GUESS (low)
    unsigned char _pad_50[0x50];
    Struct_14096c020_newRef* tintTexture;  // A0  src: GUESS (medium)
};
static_assert(sizeof(Struct_14096c020_material) == 0xA8, "Struct_14096c020_material layout");
}
struct ScrapArray;
struct Obj;
extern "C" char DAT_1433d49d8[];
extern "C" void TESNPC_GenerateFlattenedHeadPartArray(TESNPC* param_1, void** param_2, void* param_3, void* param_4);  // 1403c39c0
extern "C" unsigned long long Actor_GetActorBase(char* a);  // 14069dcd0
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" NiNode* BSUtilities_GetObjectByName(Obj* obj, void* key, bool fallback);  // 140fddac0
extern "C" void BSLightingShaderProperty_MakeValidForRendering(BSShaderProperty* self, BSGeometry* geom);  // 141519430
extern "C" void BSLightingShaderProperty_UpdateMaterialFromShaderFlags(BSShaderProperty* self, NiObjectNET* node);  // 1415195d0
extern "C" unsigned long long BGSTextureSet_GetAsShaderTextureSet(BGSTextureSet* p);  // 14032d700
namespace {
struct TailGuard {
    unsigned long long* arr;
    unsigned* cnt;
    ~TailGuard() {
        if (arr[1]) {
            BSScrapArrayAllocator_Deallocate(arr);
            cnt[0] = 0;
        }
        BSTArrayBase_dtor_e0ca0();
    }
};
}
extern "C" void* RaceSexMenu_FindNthEntryByByte_73930(TESForm* self, int slot, int byteValue, int wantedIndex);  // 140973930
extern "C" void Actor_GetSex(char* a);  // 140675bc0
extern "C" float sub_1403bf300(char* handle /* src: GUESS (low) */, char* index /* src: GUESS (low) */);
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" void TESNPC_SetFaceMorphValue(char* owner /* src: GUESS (low) */, int recordIdx /* src: GUESS (medium) */, float value /* src: GUESS (medium) */);  // 1403bf230
extern "C" char* TESNPC_GetMorphNameForSlider(int recordIdx /* src: GUESS (medium) */, float amount /* src: GUESS (low) */);  // 1403bf460
extern "C" long long BSFaceGenManager_ApplyCharGenMorphToHead_329a0(Struct_140376100* ctx, BSFaceGenNiNode* ownerRef, TESNPC* target, char* extra, float scale);  // 1404329a0
extern "C" char* DAT_14219e5e0;
namespace {
__forceinline float absf(float x /* src: GUESS (high) */) {
    unsigned u = *(unsigned*)&x & 0x7FFFFFFFu;  // src: GUESS (high)
    return *(float*)&u;
}
__forceinline char* chainPtr(char* self /* src: GUESS (high) */) {
    char* b = ((Struct_chainPtr_self_el*)((Struct_chainPtr_self_h*)self)->unk140)[((RaceSexMenu*)self)->sex].unk00;  // src: GUESS (medium)
    return ((Struct_chainPtr_chainPtr_el*)b)[*(unsigned int*)&((RaceSexMenu*)self)->raceIndex].unk08;
}
struct Str {
    char d[0x18];  // inline storage for a BSFixedString (src: GUESS (medium))
    Str(const char* s /* src: GUESS (high) */) { BSFixedString_ctor_b0f90((char**)d, s); }
    ~Str() { BSFixedString_Release((clib::BSFixedString*)d); }
};
}
extern "C" char DAT_14185f2a8[];
extern "C" float DAT_1417e2820;
extern "C" float DAT_141b5be28;
extern "C" unsigned int sub_1403bf400(char* a, char* b);
extern "C" void TESNPC_SetMorphPreset(TESNPC* a, unsigned int b, unsigned int c);  // 1403bf330
extern "C" void FormatIndexedName(char* buf, unsigned int size, unsigned int id, unsigned int x, bool flag);  // 1403bf4b0
extern "C" void sub_14043d460(TESObjectREFR* ref /* src: GUESS (medium) */, float* rgb /* src: GUESS (medium) */);
extern "C" unsigned long long TESRace_GetFaceDetailsTextureSet(char* a, char* b, char* c);  // 1403e8610
extern "C" void RaceSexMenu_OnFaceDetailsChanged(char* a, BGSTextureSet* b);  // 14096c020
extern "C" unsigned char DAT_143258470;
extern "C" char DAT_141b58020[];
extern "C" const char* DAT_1420ae1f8;
extern "C" const char* DAT_1420ae210;
extern "C" const char* DAT_1420ae228;
extern "C" const char* DAT_1420ae240;
extern "C" const char* DAT_1420ae258;
extern "C" const char* DAT_1420ae270;
extern "C" const char* DAT_1420ae288;
extern "C" const char* DAT_1420ae2a0;
namespace {

struct GFxValue {
    void* obj;
    unsigned int type;
    unsigned int pad;
    union {
        unsigned char bval;
        double nval;
        const char* sval;
        int* ptr;
    } val;

    __forceinline GFxValue() : obj(nullptr), type(1) {
        val.ptr = nullptr;
    }
    __forceinline GFxValue(bool b) : obj(nullptr), type(2) {
        val.bval = b ? 1 : 0;
    }
    __forceinline GFxValue(const char* s) : obj(nullptr), type(4) {
        val.sval = s;
    }
    __forceinline GFxValue(double d) : obj(nullptr), type(3) {
        val.nval = d;
    }
    __forceinline ~GFxValue() {
        if ((type >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(obj, reinterpret_cast<char*>(this), val.ptr);
            obj = nullptr;
        }
    }
};

struct FxResponseArgsBase {
    void* vftable;
    __forceinline FxResponseArgsBase() : vftable(vtbl_14196f398) {}
    __forceinline ~FxResponseArgsBase() { vftable = vtbl_14196f398; }
};

struct GArrayData {
    char* data;
    long long size;
    long long cap;
    __forceinline GArrayData() : data(nullptr), size(0), cap(0) {}
    __forceinline ~GArrayData() {
        ReleaseGFxValueArray(data, size);
        void* heap = GMemory_pGlobalHeap;
        ((GMemoryHeap*)heap)->vtbl->Free((GMemoryHeap*)heap, data);
    }
};

struct FxResponseArgsList : FxResponseArgsBase {
    GArrayData args;

    __forceinline FxResponseArgsList() {
        vftable = vtbl_14196f3b0;
        GFxValue nullVal;
        GFxValueArray_PushBack(reinterpret_cast<char*>(&args), reinterpret_cast<char*>(&nullVal));
    }

    __forceinline void Add(const GFxValue& v) {
        GFxValueArray_PushBack(reinterpret_cast<char*>(&args), reinterpret_cast<char*>(const_cast<GFxValue*>(&v)));
    }
};

}
typedef unsigned long long u64;
extern "C" TESDataHandler* DAT_14219ded8;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_14197f040[];
extern "C" char DAT_14196f398[];
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
extern "C" int sub_140972b20(void* a, void* b);
extern "C" void FxResponseArgsList_ctor(void* p);  // 1409725e0
namespace {
// ONE retail BSScrapArray (0x14096d549..559): head [rsp+0x28], capacity +0x10, size part [rsp+0x40] = +0x18
struct SA16 {
    u64 lo;
    u64 hi;
    int tail;
    int pad14;
    int v14[2];
};
static_assert(offsetof(SA16, v14) == 0x18, "scrap array size part");
struct Args {
    void** vt;
    u64 f8;
    u64 f10;
    u64 f18;
    u64 f20;
    int f28;
    u64 f30;
    u64 f38;
    u64 f40;
};
struct SAGuard {
    SA16* arr;
    int* cnt;
    SAGuard(SA16* a, int* c) : arr(a), cnt(c) {}
    ~SAGuard() {
        if (arr->hi) {
            BSScrapArrayAllocator_Deallocate(arr);
            *cnt = 0;
        }
    }
};
}
namespace {
// Struct_14096d6d0_e_unk08: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_14096d6d0_e::unk08; class not known)
struct Struct_14096d6d0_e_unk08 {
    unsigned char _pad_0[0x130];
    float unk130;  // 130
};
static_assert(sizeof(Struct_14096d6d0_e_unk08) == 0x134, "Struct_14096d6d0_e_unk08 layout");
}

namespace {
// Struct_14096d6d0_e: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14096d6d0_e {
    unsigned char _pad_0[0x8];
    Struct_14096d6d0_e_unk08* sliders;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int sliderCount;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_14096d6d0_e) == 0x20, "Struct_14096d6d0_e layout");
}
extern "C" int TESActorBase_GetSex(char* self);  // 1403afeb0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, void* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" bool BGSHeadPart_TestFlags(char* a);  // 1403909e0
extern "C" bool BGSHeadPart_GetIsValidForRace(char* self, TESForm* a2);  // 140390a20
extern "C" void QuickSortByStringKey(char* arr, void* a2, unsigned lo, unsigned hi);  // 140972170
extern "C" unsigned BSTArray_AppendRecord(void* list, const void* rec);  // 140973210
extern "C" void RaceSexMenu_FindTintIndex(void* self, void* targetNpc, unsigned int tintType, float* outPresetIndex, float* outWeightIndex);  // 1409713a0
extern "C" unsigned int PlayerCharacter_GetNumTints(PlayerCharacter* self, int tintType);  // 14075d060
extern "C" long long RaceSexMenu_ApplyHeadPartSelection(char* self, unsigned int index, unsigned int entryIndex, unsigned long long* a4, long long* a5);  // 14096c230
extern "C" long long sub_14096c340(char* self, unsigned a2, unsigned a3);
extern "C" void RaceSexMenu_SetSliderValue_6c470(char* self, float value, unsigned int slotIndex);  // 14096c470
extern "C" void* sub_14096ca90(char* self, unsigned int slot, unsigned int index);
extern "C" void TESNPC_CalculateBodyTintColor(TESNPC* a, void* b, char*, int d, bool e);  // 1403bfe40
extern "C" long long BSFaceGenUtils_UpdateBodyTintOnActor(TESForm* self, long long a2);  // 14043d430
extern "C" void RaceSexMenu_OnTintingDataChanged(void* self);  // 14096be70
extern "C" long long sub_1409044c0(void** self);
extern "C" char vtbl_1417efb40[];
extern "C" char vtbl_1417e16e8[];
extern "C" char vtbl_1417e1408[];
extern "C" double DAT_141839e80;
extern "C" double DAT_141b5be38;
extern "C" double DAT_141839ea8;
extern "C" float DAT_141b5bdd0;
extern "C" float DAT_1417ed6a8;
extern "C" float DAT_141b5bf14;
extern "C" char DAT_1420ade18[];
extern "C" char DAT_1420ade30[];
extern "C" char DAT_1420ade60[];
extern "C" char DAT_1420ade90[];
extern "C" char DAT_1420adea8[];
extern "C" char DAT_1420adec0[];
extern "C" char DAT_1420aded8[];
extern "C" char DAT_1420adef0[];
extern "C" char DAT_1420adf08[];
extern "C" char DAT_1420adf20[];
extern "C" char DAT_1420adf38[];
extern "C" char DAT_1420adf68[];
extern "C" char DAT_1420adf80[];
extern "C" char DAT_1420adf98[];
extern "C" char DAT_1420adfb0[];
extern "C" char DAT_1420adfc8[];
extern "C" char DAT_1420adfe0[];
extern "C" char DAT_1420adff8[];
extern "C" char DAT_1420ae010[];
extern "C" char DAT_1420ae028[];
extern "C" char DAT_1420ae040[];
extern "C" char DAT_1420ae058[];
extern "C" char DAT_1420ae070[];
extern "C" char DAT_1420ae088[];
extern "C" char DAT_1420ae0a0[];
extern "C" char DAT_1420ae0b8[];
extern "C" char DAT_1420ae0d0[];
extern "C" char DAT_1420ae0e8[];
extern "C" char DAT_1420ae100[];
extern "C" char DAT_1420ae118[];
extern "C" char DAT_1420ae130[];
extern "C" char DAT_1420ae148[];
extern "C" char DAT_1420ae160[];
extern "C" char DAT_1420ae178[];
extern "C" char DAT_1420ae190[];
extern "C" char DAT_1420ae1a8[];
extern "C" char DAT_1420ae1c0[];
extern "C" char DAT_1420af150[];
extern "C" char DAT_1420af168[];
extern "C" char DAT_1420af198[];
extern "C" char DAT_1420af1b0[];
extern "C" char DAT_1420af1c8[];
extern "C" char DAT_1420af1e0[];
extern "C" char DAT_1420af1f8[];
extern "C" char DAT_1420af210[];
extern "C" char DAT_1420af228[];
extern "C" char DAT_1420af240[];
namespace {
struct GV {  // GFxValue, 0x18
    void* obj;                          // +0x00
    unsigned type;                      // +0x08
    unsigned pad;
    union {
        double d;
        const char* s;
        int* raw;
    };  // +0x10
};
struct ArgsList {  // FxResponseArgsList: vtable + GArray<GFxValue>
    char* vtbl;
    void* arr[3];
    __forceinline ArgsList() {
        vtbl = vtbl_14196f3b0;
        arr[0] = 0;
        arr[1] = 0;
        arr[2] = 0;
    }
    __forceinline ~ArgsList() { sub_1409044c0(arr); }
};
struct ScrapArr {  // BSScrapArray<BGSHeadPart*>
    void* alloc;                        // +0x00
    char** data;                        // +0x08
    unsigned cap;                       // +0x10
    unsigned pad;
    unsigned size;  // +0x18
    __forceinline ScrapArr() {
        alloc = 0;
        data = 0;
        cap = 0;
        BSTArrayBase_ctor((char*)&size);
    }
    __forceinline ~ScrapArr() {
        if (data) {
            BSScrapArrayAllocator_Deallocate(this);
            size = 0;
        }
        ((void (*)(void* a))BSTArrayBase_dtor_e0ca0)(&size);
    }
};
struct Functor {
    char* vtbl;
    void* arr;
};
struct Rec138 {  // slider record, 0x138
    float f[4];                         // +0x000 min, max, value, step
    int flag10;                         // +0x010 category mask
    int id14;                           // +0x014 setter type (0..10)
    const char* name;                   // +0x018
    char cb[0x104];                     // +0x020 Scaleform callback name
    int v124;                           // +0x124
    int v128;                           // +0x128
    int v12c;                           // +0x12c
    int v130;                           // +0x130 (float in the stored list)
    unsigned char b134;                 // +0x134
    unsigned char pad135[3];
};
static_assert(sizeof(Rec138) == 0x138, "Rec138");

static __forceinline void PushArg(ArgsList& args, GV& v) {
    GFxValueArray_PushBack((char*)args.arr, (char*)&v);
    if ((v.type >> 6) & 1)
        GFxValue_ObjectInterface_ObjectRelease(v.obj, (char*)&v, v.raw);
}
static __forceinline void PushStr(ArgsList& args, const char* s) {
    GV v;
    v.obj = 0;
    v.type = 4;
    v.s = s;
    PushArg(args, v);
}
static __forceinline void PushNum(ArgsList& args, double d) {
    GV v;
    v.obj = 0;
    v.type = 3;
    v.d = d;
    PushArg(args, v);
}
// current category entry (0x28 bytes): +8 data, +0x10 cap, +0x18 size, +0x20 built, +0x21
static __forceinline char* Cur(char* self) {
    return *(char**)(self + 0x140 + (unsigned long long)*(unsigned*)(self + 0x198) * 0x18) + (unsigned long long)*(unsigned*)(self + 0x188) * 0x28;
}
static __forceinline void Add_14096d6d0(char* self, const Rec138& r) {
    BSTArray_AppendRecord(Cur(self) + 8, &r);
}
static __forceinline void Fill(Rec138& r, int flag, int id, const char* name, int v124, int v128, int v12c,
                               unsigned char b134, const char* cb, float f0, float f1, float f2, float f3) {
    r.f[0] = 0.0f;
    r.f[1] = 0.0f;
    r.f[2] = 0.0f;
    r.f[3] = 0.0f;
    r.flag10 = flag;
    r.id14 = id;
    r.name = name;
    r.v124 = v124;
    r.v128 = v128;
    r.v12c = v12c;
    r.v130 = 0;
    r.b134 = b134;
    strcpy_s(r.cb, 0x104, cb);
    r.f[0] = f0;
    r.f[1] = f1;
    r.f[2] = f2;
    r.f[3] = f3;
}
// the head part of the given type among the NPC's own parts, else the preset argument
static __forceinline char* PartOfType(const ScrapArr& own, int type, char* fallback) {
    if (own.size) {
        for (char** p = own.data; p != own.data + own.size; ++p)
            if (*(int*)(*p + 0x6c) == type)
                return *p;
    }
    return fallback;
}
// index of `part` in the menu's list (BSTArray at `list`), 0 when absent or part is null
static __forceinline unsigned IndexIn(char* list, char* part) {
    unsigned res = 0;
    if (part) {
        unsigned i = 0;
        unsigned n = *(unsigned*)(list + 0x10);
        if (n) {
            char** p = *(char***)list;
            char** e = p + n;
            for (; p != e; ++p) {
                if (*p == part)
                    break;
                ++i;
            }
        }
        if (i < *(unsigned*)(list + 0x10))
            res = i;
    }
    return res;
}
// index of `item` in a BSTArray<void*> (first match), 0xffffffff when absent
static __forceinline unsigned FindIn(char* arr, char* item) {
    unsigned res = 0xffffffff;
    unsigned n = *(unsigned*)(arr + 0x10);
    unsigned i = 0;
    if (n) {
        do {
            if (res != 0xffffffff)
                break;
            res = (*(char***)arr)[i] == item ? i : 0xffffffff;
            ++i;
        } while (i < n);
    }
    return res;
}
static __forceinline void Morph(char* self, char* npc, Rec138& r, int idx, int flag, const char* name,
                                unsigned& slot) {
    float m = ((float (*)(char* a, int idx))sub_1403bf300)(npc, idx);
    if (m == kFloat_Max)
        m = 0.0f;
    Fill(r, flag, 2, name, idx, slot, 0, 1, "ChangeDoubleMorph", -1.0f, 1.0f, m, 0.1f);
    Add_14096d6d0(self, r);
    ++slot;
}
static __forceinline void Tint(char* self, char* npc, char* race, int sex, Rec138& r, int type, int flag,
                               const char* name, unsigned slot, float* fA, float* fB) {
    RaceSexMenu_FindTintIndex(self, npc, type, fA, fB);
    char* t = (char*)RaceSexMenu_FindNthEntryByByte_73930((TESForm*)race, sex, type, 0);
    int n = t ? *(int*)(t + 0x30) : 0;
    Fill(r, flag, 4, name, type, slot, 0, 0, "ChangeTintingMask", 0.0f,
         (float)(unsigned long long)(unsigned)(n - 1), *fB, 1.0f);
    Add_14096d6d0(self, r);
}
static __forceinline void Preset(char* self, char* npc, char* race, long long sexIdx, char* preset, Rec138& r,
                                 int which, unsigned countOff, int flag, const char* name, unsigned slot) {
    unsigned v = ((unsigned int (*)(char* a, int idx))sub_1403bf400)(npc, which);
    float cur;
    if (!preset && v == 0xffffffff)
        cur = 0.0f;
    else
        cur = (float)(unsigned long long)v;
    char* fd = *(char**)(race + sexIdx * 8 + 0x4a8);
    unsigned n = fd ? *(unsigned*)(fd + countOff) : 0;
    Fill(r, flag, 3, name, which, slot, 0, 0, "ChangePreset", 0.0f,
         (float)(unsigned long long)(unsigned)(n - 1), cur, 1.0f);
    Add_14096d6d0(self, r);
}
}
struct Actor;
struct BGSHeadPart;
struct TESActorBase;
struct TESNPC;
struct TESRace;
struct PlayerCharacter;
// Opaque_14096ab10_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14096ab10_ctx;
extern "C" int DAT_1432584b0;
extern "C" int DAT_1432584e0;
extern "C" char DAT_1432584a0[];
extern "C" void RaceSexMenu_PrecacheHeadPartData(BGSHeadPart* a);  // 14096a860
extern "C" void sub_140972500(BGSHeadPart* a, void* b);
extern "C" void PreloadTextureStreams();  // 140971a80
extern "C" void QueueSlotMeshesForPreload(char a);  // 140971ca0

// sub_14096af50  name: RaceSexMenu::ShowTextEntryField  // src: LE_MAP (?ShowTextEntryField@RaceSexMenu@@QAEXXZ, matched by unique string "ShowTextEntryField")
// Dispatches ShowTextEntry and ShowTextEntryField Scaleform responses
void RaceSexMenu::ShowTextEntryField() {
    SKD_FN(14096af50);
    RespArgsList list;  // src: GUESS (medium)
    {
        GFxVal emptyVal;  // src: GUESS (medium)
        GFxValueArray_PushBack((char*)&list.data, (char*)&emptyVal);
    }
    BSWin32SystemUtility* mgr = BSWin32SystemUtility_func();  // src: GUESS (medium)
    {
        GFxVal notDeckVal(*(char*)&mgr->isRunningOnSteamDeck == 0);  // src: GUESS (medium)
        GFxValueArray_PushBack((char*)&list.data, (char*)&notDeckVal);
    }
    FxValue_AssignAndInvokeCall(this->uiMovie, str_ShowTextEntry, (Provider*)&list);

    RespArgs0 args0;  // src: GUESS (medium)
    FxValue_AssignAndInvokeCall(this->uiMovie, str_ShowTextEntryField, (Provider*)&args0);
}

// sub_14096b930  name: RaceSexMenu::AllowHeadTracking  // src: LE_MAP (?AllowHeadTracking@RaceSexMenu@@IAEXXZ, matched within its source file (tools: small pool), confidence: medium: score 11.4, gap 3.8)
// Input-event update: optional manager query/release, flag set, virtual dispatch, event push, refcount release.
void** RaceSexMenu::AllowHeadTracking() {
    SKD_FN(14096b930);
    BSAnimationGraphManager* refObj = 0;  // src: GUESS (medium) out-param of manager query, refcounted [retyped refObj -> BSAnimationGraphManager: GUESS (confidence: medium), read off the code]
    IAnimationGraphManagerHolder* graphMgr = &static_cast<IAnimationGraphManagerHolder&>(*g_pPlayer);  // src: GUESS (medium) manager sub-object
    if (graphMgr->GetAnimationGraphManagerImpl(&refObj)) {
        BSAnimationGraphManager_ForEachAnimationGraph_723f0(refObj, (void*)sub_140972110);
    }
    g_pPlayer->actorState2.weaponState |= 8u;
    (*(IAnimationGraphManagerHolder_vtbl**)(graphMgr))->GetGraphVariableImpl1(graphMgr, strLookAtOnGainC, &this->lookAtOnGain);
    graphMgr->SetGraphVariable(strLookAtOnGainC, fRSMLookAtOnGain_Interface);

    void** ret = (void**)InputEvent_vftable;  // src: GUESS (low) return value, kept for the final release path
    {
        Ev event = {(void**)ThumbstickEvent_vftable, 2, 3, 0, 0, 0xFFFFFFFFu, 0, 0};  // src: GUESS (medium) event payload pushed to this+0x30
        (&static_cast<MenuEventHandler&>(*this))->ProcessThumbstick((ButtonEvent*)&event);
    }
    if (refObj) {
        // refcount at +8; last reference releases the object via vtable slot 0
        if (_InterlockedExchangeAdd((volatile long*)&refObj->_refCount, -1) == 1)
            return (void**)(void*)((PolymorphicObject*)refObj)->DeletingDtor(1);
    }
    return ret;  // src: GUESS (low)
}

// sub_14096c020  name: RaceSexMenu::OnFaceDetailsChanged  // src: LE_MAP (?OnFaceDetailsChanged@RaceSexMenu@@IAEXPAVBGSTextureSet@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.7, 3.5 above the next one)
// Scans a scrap array for an entry with type 1, then re-binds its geometry/node refs and releases them.
void RaceSexMenu::OnFaceDetailsChanged(BGSTextureSet* name /* src: GUESS (medium) */) {
    SKD_FN(14096c020);
    // one BSScrapArray (retail rsp+0x28): {heap, data}, cap at +0x10, size at +0x18
    struct {
        unsigned long long h[2];
        unsigned cap;
        unsigned pad;
        unsigned n[4];
    } scrapArray;  // src: GUESS (medium)
    unsigned long long(&scrapHeap)[2] = scrapArray.h;  // src: GUESS (medium)
    unsigned& scrapCap = scrapArray.cap;  // src: GUESS (medium)
    unsigned(&scrapCount)[4] = scrapArray.n;  // src: GUESS (medium)
    scrapHeap[0] = 0;
    scrapHeap[1] = 0;
    scrapCap = 0;
    TailGuard guard = {scrapHeap, scrapCount};  // src: GUESS (medium)
    BSTArrayBase_ctor((char*)scrapCount);
    TESNPC* geomRoot = (TESNPC*)Actor_GetActorBase((char*)g_pPlayer);  // src: GUESS (low)
    TESNPC_GenerateFlattenedHeadPartArray(geomRoot, (void**)scrapHeap, 0, 0);
    unsigned i = 0;  // src: GUESS (low)
    Struct_14096c020_entry* entry = 0;  // src: GUESS (medium)
    int matched = 0;  // src: GUESS (medium)
    if (scrapCount[0]) {
        for (;;) {
            entry = (Struct_14096c020_entry*)((void**)scrapHeap[1])[i];
            if (entry->headPartType == 1) {
                matched = 1;
                break;
            }
            i++;
            if (i >= scrapCount[0]) break;
        }
    }
    if (!matched) return;
    BSFaceGenNiNode* owner = g_pPlayer->GetFaceNodeSkinned();  // src: GUESS (low)
    NiNode* node = BSUtilities_GetObjectByName((Obj*)owner, &entry->headPartName, true);  // src: GUESS (medium)
    if (!node) return;
    BSTriShape* triShape = node->AsTriShape();  // src: GUESS (medium)
    if (!triShape) return;
    BSTriShape* geom = triShape;  // src: GUESS (medium)
    BSShaderProperty* shaderProp = triShape->shaderProperty;  // src: GUESS (medium)
    if (!shaderProp) return;
    if ((void*)shaderProp->GetRTTI() != (void*)BSLightingShaderProperty_ms_RTTI) return;
    Struct_14096c020_material* material = (Struct_14096c020_material*)*(char**)&shaderProp->material;  // src: GUESS (medium)
    if (!material) return;
    NiRefObject* oldRef = (NiRefObject*)material->diffuseTexture;  // src: GUESS (medium)
    if (oldRef) {
        material->diffuseTexture = 0;
        if (_InterlockedExchangeAdd((volatile long*)&oldRef->_refCount, -1) == 1)
            oldRef->DeleteThis();
    }
    Struct_14096c020_newRef* newRef = material->tintTexture;  // src: GUESS (medium)
    volatile long* newRefCount = (volatile long*)&newRef->refCount;  // src: GUESS (medium)
    if (newRef) _InterlockedIncrement(newRefCount);
    unsigned long long nameKey = name ? BGSTextureSet_GetAsShaderTextureSet(name) : 0;  // src: GUESS (low)
    ((void (*)(void*, void*, unsigned long long, bool))(*(const BSLightingShaderMaterialBase_vtbl**)material)->OnLoadTextureSet)(material, 0, nameKey, true);
    NiRefObject* prevRef = (NiRefObject*)material->tintTexture;  // src: GUESS (medium)
    if (((char*)prevRef) != (char*)newRef) {
        if (newRef) _InterlockedIncrement(newRefCount);
        material->tintTexture = newRef;
        if (prevRef && _InterlockedExchangeAdd((volatile long*)&prevRef->_refCount, -1) == 1)
            prevRef->DeleteThis();
    }
    BSLightingShaderProperty_MakeValidForRendering(shaderProp, geom);
    BSLightingShaderProperty_UpdateMaterialFromShaderFlags(shaderProp, geom);
    if (newRef && _InterlockedExchangeAdd(newRefCount, -1) == 1)
        ((NiRefObject*)newRef)->DeleteThis();
}

namespace {
// Struct_14096c340_this_a_e140: an element of the array at 140, the fields this code uses; src: SHAPE (class not known)
struct Struct_14096c340_this_a_e140 {
    void* unk00;  // 00
    unsigned char _pad_8[0x10];
};
static_assert(sizeof(Struct_14096c340_this_a_e140) == 0x18, "Struct_14096c340_this_a_e140 layout");
// Struct_14096c340_this_a: the arrays this code reads in it (one element each, the length is not known); src: SHAPE (class not known)
struct Struct_14096c340_this_a {
    unsigned char _pad_0[0x140];
    Struct_14096c340_this_a_e140 racesBySex[1];  // 140  src: GUESS (low) (field of RaceSexMenu)
};
}

// sub_14096c340  name: RaceSexMenu_SelectTintPresetEntry  // src: GUESS (confidence: low) (fetches tint mask via GetTintMask, clamps indices into preset lists, writes results to tintMask and )
// Looks up a table record, resolves two indexed fields via helpers, stores them into the result record, and writes (float)a2 at +0x130.
long long RaceSexMenu::sub_14096c340(unsigned index /* src: GUESS (low) */, unsigned entryIndex /* src: GUESS (low) */) {
    SKD_FN(14096c340);
    unsigned long long entryOffset = (unsigned long long)entryIndex * 0x138ULL;  // record stride 0x138
    char* group = *(char**)&((Struct_14096c340_this_a*)this)->racesBySex[this->sex].unk00;  // src: GUESS (low)
    char* entry = ((Struct_14096c340_group_el*)group)[*(unsigned int*)&this->raceIndex].sliders;  // src: GUESS (low)
    unsigned fieldA = ((Struct_14096c340_entry*)((char*)entry + entryOffset))->tintType;  // src: GUESS (low)
    RaceSexTintMaskEntry* tintMask = (RaceSexTintMaskEntry*)g_pPlayer->GetTintMask(fieldA, 0);  // GetTintMask (src: GUESS (low))
    TESForm* raceData = (TESForm*)(*(char**)&g_pPlayer->race);  // src: GUESS (low)
    unsigned tintSet = ((unsigned (*)(char*))Actor_GetSex)((char*)g_pPlayer);  // src: GUESS (low)
    Struct_14096cbd0* presetList = (Struct_14096cbd0*)RaceSexMenu_FindNthEntryByByte_73930(raceData, tintSet, fieldA, 0);  // src: GUESS (low)
    if (tintMask) {
        if (presetList) {
            unsigned count = presetList->colorCount;  // src: GUESS (low)
            if (count) {
                if (presetList->alphaCount) {
                    unsigned idx1 = (count <= index) ? count - 1 : index;  // clamp to last valid entry (src: GUESS (low))
                    tintMask->color = ((Struct_14096c340_idx1*)(((char**)presetList->colors)[idx1]))->color;
                    unsigned count2 = presetList->alphaCount;  // src: GUESS (low)
                    unsigned idx2 = (count2 <= index) ? count2 - 1 : index;  // clamp to last valid entry (src: GUESS (low))
                    tintMask->alpha = ((unsigned*)presetList->alphas)[idx2];
                }
            }
        }
    }
    char* record = *(char**)&((Struct_14096c340_this_a*)this)->racesBySex[this->sex].unk00;  // src: GUESS (low)
    ((Struct_14096c340_unk188*)((char*)(((Struct_14096c340_record_el*)record)[*(unsigned int*)&this->raceIndex].sliders) + entryOffset))->unk130 = (float)(long long)index;
    return (long long)record;
}

// sub_14096c5e0  name: RaceSexMenu::SetOptionSliderValue  // src: GUESS (confidence: medium) (takes self, index and value; writes value into the record at +0x130 and emits a change notification )
// sub_14096c5e0: float blend/adjust of a per-record value with two string temps; writes back a2 into record float at +0x130.
void RaceSexMenu::SetOptionSliderValue(float value /* src: GUESS (medium) */, unsigned int index /* src: GUESS (medium) */) {
    SKD_FN(14096c5e0);
    unsigned floatMaxBits = 0x7F7FFFFFu;  // src: GUESS (low)
    float floatMax = *(float*)&floatMaxBits;  // sentinel meaning "no value" (src: GUESS (low))
    float delta;  // src: GUESS (medium)
    TESNPC* handleA = (TESNPC*)((unsigned long long (*)(char* owner /* src: GUESS (low) */))Actor_GetActorBase)((char*)g_pPlayer);  // src: GUESS (low)
    BSFaceGenNiNode* subject = g_pPlayer->GetFaceNodeSkinned();  // src: GUESS (low)
    unsigned long long recordOffset = 0x138ull * index;  // src: GUESS (medium)
    int recordIndex = ((Struct_14096c5e0_recordOffset*)((char*)(chainPtr((char*)this)) + recordOffset))->morphIndex;  // src: GUESS (medium)
    unsigned long long handleB = ((unsigned long long (*)(char* owner /* src: GUESS (low) */))Actor_GetActorBase)((char*)g_pPlayer);  // src: GUESS (low)
    float current = sub_1403bf300((char*)handleB, (char*)(uintptr_t)(unsigned)recordIndex);  // src: GUESS (medium)
    if (current == floatMax)
        current = 0.0f;
    char* labelForInput = TESNPC_GetMorphNameForSlider(recordIndex, value);  // src: GUESS (low)
    char* labelForValue = TESNPC_GetMorphNameForSlider(recordIndex, current);  // src: GUESS (low)
    Str inputLabel(labelForInput);  // src: GUESS (low)
    Str valueLabel(labelForValue);  // src: GUESS (low)
    if (value < 0.0f) {
        if (current <= 0.0f)
            goto L6;
        goto L5;
    }
    if (value <= 0.0f) {
        BSFaceGenManager_ApplyCharGenMorphToHead_329a0((Struct_140376100*)BSFaceGenManager_pInstance, subject, handleA, valueLabel.d, -absf(current));
        goto L12;
    }
    if (current < 0.0f) {
    L5:
        BSFaceGenManager_ApplyCharGenMorphToHead_329a0((Struct_140376100*)BSFaceGenManager_pInstance, subject, handleA, valueLabel.d, -absf(current));
        current = 0.0f;
    }
L6:
    delta = absf(value) - absf(current);
    if (absf(delta) > 0.01f)
        BSFaceGenManager_ApplyCharGenMorphToHead_329a0((Struct_140376100*)BSFaceGenManager_pInstance, subject, handleA, inputLabel.d, delta);
L12:
    TESNPC_SetFaceMorphValue((char*)((unsigned long long (*)(char* owner /* src: GUESS (low) */))Actor_GetActorBase)((char*)g_pPlayer), recordIndex, value);
    ((Struct_14096c5e0_recordOffset*)((char*)(chainPtr((char*)this)) + recordOffset))->sliderValue = value;
}

// sub_14096c830  name: RaceSexMenu::ChangePreset  // src: LE_MAP (?ChangePreset@RaceSexMenu@@IAEXII@Z, matched within its source file (tools: small pool), confidence: medium: score 17.7, gap 5.8)
// sub_14096c830: builds two per-slot name strings for index a3, resolves a float parameter record, and stores a2 as float.
void RaceSexMenu::ChangePreset(int value /* src: GUESS (low) */, unsigned int index /* src: GUESS (medium) */) {
    SKD_FN(14096c830);
    char scratch[8];  // src: GUESS (low)
    char nameBuf1[272];  // src: GUESS (medium)
    char nameBuf2[312];  // src: GUESS (medium)
    char* str2;  // src: GUESS (medium)
    char* str1;  // src: GUESS (medium)

    BSFaceGenNiNode* prefix = g_pPlayer->GetFaceNodeSkinned();  // src: GUESS (low)
    unsigned long long slotOffset = 0x138ull * (unsigned long long)index;  // src: GUESS (medium)
    char* slotList = *(char**)((char*)this + 0x18ull * this->sex + 0x140);  // src: GUESS (low)
    char* slotEntry = *(char**)(slotList + 0x28ull * *(unsigned int*)&this->raceIndex + 8);  // src: GUESS (low)
    unsigned int formId = *(unsigned int*)(slotEntry + slotOffset + 0x124);  // src: GUESS (medium)
    TESNPC* mgr = (TESNPC*)Actor_GetActorBase((char*)g_pPlayer);  // src: GUESS (low)
    unsigned int resolved = sub_1403bf400((char*)mgr, (char*)(unsigned long long)formId);  // src: GUESS (low)
    if (resolved == 0xFFFFFFFF)
        resolved = 0;
    Actor_GetActorBase((char*)g_pPlayer);
    FormatIndexedName(nameBuf1, 0x104, formId, value, true);
    Actor_GetActorBase((char*)g_pPlayer);
    FormatIndexedName(nameBuf2, 0x104, formId, resolved, true);
    BSFixedString_ctor_b0f90(&str1, nameBuf1);
    BSFixedString_ctor_b0f90(&str2, nameBuf2);
    char** defaultStr = BSFixedString_ctor_b0f90((char**)scratch, str_Default);  // src: GUESS (low)
    bool changed2 = str2 != *defaultStr;  // src: GUESS (low)
    BSFixedString_Release((clib::BSFixedString*)scratch);
    if (changed2) {
        Struct_140376100* fmt = (Struct_140376100*)BSFaceGenManager_pInstance;  // src: GUESS (low)
        TESNPC* ctx = (TESNPC*)Actor_GetActorBase((char*)g_pPlayer);  // src: GUESS (low)
        BSFaceGenManager_ApplyCharGenMorphToHead_329a0(fmt, prefix, ctx, (char*)&str2, kFloat_Neg1);
    }
    defaultStr = BSFixedString_ctor_b0f90((char**)scratch, str_Default);
    bool changed1 = str1 != *defaultStr;  // src: GUESS (low)
    BSFixedString_Release((clib::BSFixedString*)scratch);
    if (changed1) {
        Struct_140376100* fmt1 = (Struct_140376100*)BSFaceGenManager_pInstance;  // src: GUESS (low)
        TESNPC* ctx1 = (TESNPC*)Actor_GetActorBase((char*)g_pPlayer);  // src: GUESS (low)
        BSFaceGenManager_ApplyCharGenMorphToHead_329a0(fmt1, prefix, ctx1, (char*)&str1, kFloat_1_copy10);
    }
    TESNPC* slotRecord = (TESNPC*)Actor_GetActorBase((char*)g_pPlayer);  // src: GUESS (low)
    TESNPC_SetMorphPreset(slotRecord, formId, value);
    *(float*)(slotEntry + slotOffset + 0x130) = (float)(long long)(unsigned long long)(unsigned int)value;
    BSFixedString_Release((clib::BSFixedString*)&str2);
    BSFixedString_Release((clib::BSFixedString*)&str1);
}

namespace {
// Struct_14096ca90_raceData_a: the arrays this code reads in it (one element each, the length is not known); src: SHAPE (class not known)
struct Struct_14096ca90_raceData_a {
    unsigned char _pad_0[0x4A8];
    void* faceRelatedData[1];  // 4A8  src: GUESS (low) (field of TESRace)
};
}

namespace {
// Struct_14096ca90_this_a_e140: an element of the array at 140, the fields this code uses; src: SHAPE (class not known)
struct Struct_14096ca90_this_a_e140 {
    void* unk00;  // 00
    unsigned char _pad_8[0x10];
};
static_assert(sizeof(Struct_14096ca90_this_a_e140) == 0x18, "Struct_14096ca90_this_a_e140 layout");
// Struct_14096ca90_this_a: the arrays this code reads in it (one element each, the length is not known); src: SHAPE (class not known)
struct Struct_14096ca90_this_a {
    unsigned char _pad_0[0x140];
    Struct_14096ca90_this_a_e140 racesBySex[1];  // 140  src: GUESS (low) (field of RaceSexMenu)
};
}

// sub_14096ca90  name: RaceSexMenu::InitOptionSliderEntry  // src: GUESS (confidence: low) (applies race-slot RGB tint to player, stores slot index into per-index record field, returns record;)
// Looks up a per-slot entry, applies packed-RGB tint to a global helper, and stores a scalar into a record.
void* RaceSexMenu::InitOptionSliderEntry(unsigned int slot /* src: GUESS (medium) */, unsigned int index /* src: GUESS (medium) */) {
    SKD_FN(14096ca90);
    long long index64 = index;  // src: GUESS (low)
    long long slot64 = slot;  // src: GUESS (low)
    char* raceData = (char*)g_pPlayer->race;  // src: GUESS (medium)
    long long slotIdx = (int)reinterpret_cast<int (*)(char*)>(&Actor_GetSex)((char*)(g_pPlayer));  // src: GUESS (low)
    Struct_14096ca90_raceSlot* raceSlot = (Struct_14096ca90_raceSlot*)*(char**)&((Struct_14096ca90_raceData_a*)raceData)->faceRelatedData[slotIdx];  // src: GUESS (medium)
    if (raceSlot) {
        Struct_14096d6d0_colors* entryList = raceSlot->entryList;  // src: GUESS (medium)
        if (entryList) {
            if (slot < entryList->count) {
                Struct_14096ca90_entry* entry = (Struct_14096ca90_entry*)((char**)entryList->entries)[slot64];  // src: GUESS (medium)
                if (entry) {
                    TESNPC* tintState = (TESNPC*)(((unsigned long long (*)(char* player /* src: GUESS (medium) */))Actor_GetActorBase)((char*)(g_pPlayer)));  // src: GUESS (low)
                    tintState->SetHeadRelatedData((BGSColorForm*)entry);
                    unsigned int packedRgb = entry->packedRgb;  // src: GUESS (medium)
                    float rgb[3];  // src: GUESS (medium)
                    // packed 0xRRGGBB bytes -> 0..1 floats (1/255)
                    rgb[0] = (float)(unsigned char)packedRgb * 0.0078431377f;
                    rgb[1] = (float)(unsigned char)(packedRgb >> 8) * 0.0078431377f;
                    rgb[2] = (float)(unsigned char)(packedRgb >> 16) * 0.0078431377f;
                    sub_14043d460(g_pPlayer, rgb);
                }
            }
        }
    }
    char* entryData = ((Struct_14096ca90_unk00_el*)(*(char**)&((Struct_14096ca90_this_a*)this)->racesBySex[(long long)this->sex].unk00))[(long long)*(unsigned int*)&this->raceIndex].sliders;  // src: GUESS (low)
    ((Struct_14096ca90_entryData_el*)entryData)[index64].sliderValue = slot64;
    return entryData;  // src: GUESS (low)
}

// sub_14096cbd0  name: RaceSexMenu::SetSliderValue  // src: GUESS (confidence: medium) (stores rangeValue into slot+0x130, builds hi/lo lookup records, called from BuildOptionSliders)
// sub_14096cbd0: per-slot range lookup; stores a2 into the 0x130 field and fills two lookup records.
void* RaceSexMenu::SetSliderValue_14096cbd0(float rangeValue /* src: GUESS (medium) */, unsigned int slot /* src: GUESS (medium) */) {
    SKD_FN(14096cbd0);
    long long slotOffset = 0x138LL * slot;  // src: GUESS (high) (stride 0x138 * slot index)
    char* slotData = *(char**)(*(char**)((char*)this + (size_t)this->sex * 0x18 + 0x140)  // src: GUESS (low)
                               + (size_t)*(unsigned int*)&this->raceIndex * 0x28 + 8);  // src: GUESS (medium) (per-slot data block)
    TESForm* race = (TESForm*)(*(char**)&g_pPlayer->race);  // src: GUESS (low) (race pointer of the player)
    unsigned rangeMin = *(unsigned*)(slotData + slotOffset + 0x124);  // src: GUESS (low)
    unsigned rangeMax = *(unsigned*)(slotData + slotOffset + 0x12c);  // src: GUESS (low)
    unsigned playerKey = ((unsigned (*)(char*))Actor_GetSex)((char*)g_pPlayer);  // src: GUESS (low)
    RaceSexTintMaskEntry* hiRec = 0;  // src: GUESS (low)
    Struct_14096cbd0* table = (Struct_14096cbd0*)RaceSexMenu_FindNthEntryByByte_73930(race, playerKey, rangeMin, 0);  // src: GUESS (low)
    float hiValue = *(float*)(*(char**)(*(char**)((char*)this + (size_t)this->sex * 0x18 + 0x140)  // src: GUESS (low)
                                        + (size_t)*(unsigned int*)&this->raceIndex * 0x28 + 8) +
                              slotOffset + 0x130);  // src: GUESS (low)
    if (hiValue >= 0.0f)
        hiRec = (RaceSexTintMaskEntry*)g_pPlayer->GetTintMask(rangeMin, (int)(long long)hiValue);  // src: GUESS (low)
    RaceSexTintMaskEntry* loRec = 0;  // src: GUESS (low)
    if (rangeValue >= 0.0f)
        loRec = (RaceSexTintMaskEntry*)g_pPlayer->GetTintMask(rangeMin, (int)(long long)rangeValue);
    if (hiRec)
        hiRec->alpha = 0;
    if (table && loRec) {
        long long slotOffsetB = 0x138LL * rangeMax;  // src: GUESS (low)
        char* slotDataB = *(char**)(*(char**)((char*)this + (size_t)this->sex * 0x18 + 0x140)  // src: GUESS (low)
                                    + (size_t)*(unsigned int*)&this->raceIndex * 0x28 + 8);  // src: GUESS (low)
        float lim = *(float*)(slotDataB + 0x138LL * rangeMax + 0x130);  // src: GUESS (low)
        if (*(unsigned*)&lim == 0x7F7FFFFF)  // float max bit pattern used as "unset" sentinel
            lim = *(float*)(slotDataB + slotOffsetB + 8);
        float clampVal = *(float*)(slotDataB + slotOffsetB + 4);  // src: GUESS (low)
        if (lim <= clampVal)
            clampVal = _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(lim), _mm_set_ss(1.0f)));
        unsigned idx = clampVal;  // src: GUESS (low)
        if (idx < table->alphaCount && idx < table->colorCount) {
            loRec->alpha = ((unsigned*)table->alphas)[(size_t)idx];
            loRec->color = *(unsigned*)(((char**)table->colors)[(size_t)idx] + 0x30);
        }
    }
    char* slotBlock = *(char**)((char*)this + (size_t)this->sex * 0x18 + 0x140);  // src: GUESS (low)
    *(float*)(*(char**)(slotBlock + (size_t)*(unsigned int*)&this->raceIndex * 0x28 + 8) + slotOffset + 0x130) = rangeValue;
    return slotBlock;  // src: GUESS (low)
}

namespace {
// Struct_14096cdc0_this_a_e140: an element of the array at 140, the fields this code uses; src: SHAPE (class not known)
struct Struct_14096cdc0_this_a_e140 {
    void* unk00;  // 00
    unsigned char _pad_8[0x10];
};
static_assert(sizeof(Struct_14096cdc0_this_a_e140) == 0x18, "Struct_14096cdc0_this_a_e140 layout");
// Struct_14096cdc0_this_a: the arrays this code reads in it (one element each, the length is not known); src: SHAPE (class not known)
struct Struct_14096cdc0_this_a {
    unsigned char _pad_0[0x140];
    Struct_14096cdc0_this_a_e140 racesBySex[1];  // 140  src: GUESS (low) (field of RaceSexMenu)
};
}

// sub_14096cdc0  name: RaceSexMenu::SetEntryValue  // src: GUESS (confidence: medium) (refreshes cached pair from race lookup, then stores index as float into entry slot +0x130)
// sub_14096cdc0: refresh cached pair (+8/+0xC) from a lookup when float slot >= 0, then store (float)a2 into slot +0x130.
char* RaceSexMenu::SetEntryValue(unsigned int index /* src: GUESS (medium) */, unsigned int entryIndex /* src: GUESS (medium) */) {
    SKD_FN(14096cdc0);
    // cached pair table lives behind two indirections from this
    char* cachedPair = ((Struct_14096cdc0_unk00_el*)(*(char**)&((Struct_14096cdc0_this_a*)this)->racesBySex[this->sex].unk00))[*(unsigned int*)&this->raceIndex].sliders;
    unsigned long long entryOffset = 0x138ULL * entryIndex;  // src: GUESS (low)
    int slot = ((Struct_14096cdc0_cachedPair_el*)cachedPair)[((Struct_14096cdc0_cachedPair_b*)((char*)cachedPair + entryOffset))->parentIndex].unk130;  // src: GUESS (low)
    if (slot > -1) {
        unsigned int formKey = ((Struct_14096cdc0_cachedPair*)((char*)cachedPair + entryOffset))->tintType;  // src: GUESS (low)
        TESForm* race = (TESForm*)(*(char**)&g_pPlayer->race);  // src: GUESS (medium)
        int raceIndex = ((int (*)(char* a))Actor_GetSex)((char*)g_pPlayer);  // src: GUESS (low)
        Struct_14096cbd0* lookup = (Struct_14096cbd0*)RaceSexMenu_FindNthEntryByByte_73930(race, (unsigned)raceIndex, formKey, (unsigned)slot);  // src: GUESS (low)
        RaceSexTintMaskEntry* pairSlot = (RaceSexTintMaskEntry*)g_pPlayer->GetTintMask(formKey, (unsigned)slot);  // src: GUESS (low)
        if (pairSlot && lookup) {
            unsigned int countA = lookup->colorCount;  // src: GUESS (low)
            if (countA && lookup->alphaCount) {
                unsigned long long index0 = index;  // src: GUESS (low)
                if (countA <= index) index0 = countA - 1;
                int pairValue = ((Struct_14096cdc0_index0*)(((char**)lookup->colors)[index0]))->color;  // src: GUESS (low)
                unsigned long long index1 = index;  // src: GUESS (low)
                pairSlot->color = pairValue;
                unsigned int countB = lookup->alphaCount;  // src: GUESS (low)
                if (countB <= index) index1 = countB - 1;
                pairSlot->alpha = ((unsigned int*)lookup->alphas)[index1];
            }
        }
    }
    char* entryList = *(char**)&((Struct_14096cdc0_this_a*)this)->racesBySex[this->sex].unk00;  // src: GUESS (medium)
    // store the requested index as float into the active entry's slot
    ((Struct_14096cdc0_unk188*)((char*)(((Struct_14096cdc0_entryList_el*)entryList)[*(unsigned int*)&this->raceIndex].sliders) + entryOffset))->unk130 = (float)(long long)index;
    return entryList;  // src: GUESS (low)
}

namespace {
// Struct_14096cf10_this_a_e140: an element of the array at 140, the fields this code uses; src: SHAPE (class not known)
struct Struct_14096cf10_this_a_e140 {
    void* unk00;  // 00
    unsigned char _pad_8[0x10];
};
static_assert(sizeof(Struct_14096cf10_this_a_e140) == 0x18, "Struct_14096cf10_this_a_e140 layout");
// Struct_14096cf10_this_a: the arrays this code reads in it (one element each, the length is not known); src: SHAPE (class not known)
struct Struct_14096cf10_this_a {
    unsigned char _pad_0[0x140];
    Struct_14096cf10_this_a_e140 racesBySex[1];  // 140  src: GUESS (low) (field of RaceSexMenu)
};
}

// sub_14096cf10  name: RaceSexMenu::SetSliderValue  // src: GUESS (confidence: medium) (writes float into per-slot slider entry, refreshes race data from player, tail-calls a follow-up upd)
// sub_14096cf10: stores float into a1's sub-table entry, sets g->+0xB40 from helper chain, tail-calls sub_14096c020.
void RaceSexMenu::SetSliderValue_14096cf10(float value /* src: GUESS (medium) */, unsigned int slot /* src: GUESS (low) */) {
    SKD_FN(14096cf10);
    long long truncated = value;  // src: GUESS (medium) (float -> int truncation, kept as-is)
    TESRace* raceData = g_pPlayer->race;  // src: GUESS (medium)
    int flagsFromPlayer = ((int (*)(char*))Actor_GetSex)((char*)g_pPlayer);  // src: GUESS (low)
    BGSTextureSet* raceResult = (BGSTextureSet*)TESRace_GetFaceDetailsTextureSet((char*)raceData, (char*)(unsigned long long)(unsigned int)flagsFromPlayer,
                                                                                 (char*)(unsigned long long)(unsigned int)(int)truncated);  // src: GUESS (medium)
    g_pPlayer->complexion = raceResult;
    TESNPC* helperResult = (TESNPC*)Actor_GetActorBase((char*)g_pPlayer);  // src: GUESS (low)
    helperResult->SetHeadRelatedData_1403bf760(raceResult);
    unsigned int subCount = this->sex;  // src: GUESS (low)
    char* subTable = *(char**)&((Struct_14096cf10_this_a*)this)->racesBySex[subCount].unk00;  // src: GUESS (low)
    unsigned int entryIndex = *(unsigned int*)&this->raceIndex;  // src: GUESS (low)
    char* entry = ((Struct_14096cf10_subTable_el*)subTable)[entryIndex].sliders;  // src: GUESS (low)
    ((Struct_14096ca90_entryData_el*)entry)[slot].sliderValue = value;
    ::RaceSexMenu_OnFaceDetailsChanged((char*)this, raceResult);
}

// sub_14096cfe0  name: RaceSexMenu::SetUpCategories  // src: LE_MAP (?SetUpCategories@RaceSexMenu@@IAEXXZ, matched within its source file (tools: small pool), confidence: medium: score 12.4, gap 7.9)
// sub_14096cfe0: populates RaceSexMenu categories list and bLimitedMenu via Scaleform FxResponseArgsList
void RaceSexMenu::PopulateCategoriesList() {
    SKD_FN(14096cfe0);
    GFxValue limitedMenu(g_RaceSexMenu_flag_2 != 0);  // src: GUESS (medium) bLimitedMenu flag
    void* movie = this->uiMovie;  // src: GUESS (medium) GFx movie view
    (*(void (**)(void*, const char*, GFxValue*, unsigned int))(*(char**)movie + 0x80))(
        movie,
        "RaceSexMenuBaseInstance.RaceSexPanelsInstance.bLimitedMenu",
        &limitedMenu,
        0);

    FxResponseArgsList list;  // src: GUESS (medium) category/value pairs for SetCategoriesList
    const char* firstCat = g_RaceSexMenu_flag_2 ? str_Empty_19 : sRSMRace;  // src: GUESS (medium) limited vs full first category
    list.Add(GFxValue(firstCat));
    list.Add(GFxValue(2.0));
    list.Add(GFxValue(sRSMBody));
    list.Add(GFxValue(4.0));
    list.Add(GFxValue(sRSMHead));
    list.Add(GFxValue(8.0));
    list.Add(GFxValue(sRSMFace));
    list.Add(GFxValue(16.0));
    list.Add(GFxValue(sRSMEyes));
    list.Add(GFxValue(32.0));
    list.Add(GFxValue(sRSMBrow));
    list.Add(GFxValue(64.0));
    list.Add(GFxValue(sRSMMouth));
    list.Add(GFxValue(128.0));
    list.Add(GFxValue(sRSMHair));
    list.Add(GFxValue(256.0));

    ((void (*)(void* ctx, void* val, Provider* prov, void* unused))FxValue_AssignAndInvokeCall)(
        this->uiMovie,
        "SetCategoriesList",
        reinterpret_cast<Provider*>(&list),
        nullptr);
}

// sub_14096d520  name: RaceSexMenu::SetUpRaces  // src: LE_MAP (?SetUpRaces@RaceSexMenu@@IAEXXZ, matched by unique string "SetRaceList")
// sub_14096d520: build SetRaceList response args from the race registry and invoke the Flash callback.
void RaceSexMenu::PopulateRaceList() {
    SKD_FN(14096d520);
    SA16 scrapArr;  // src: GUESS (low)
    scrapArr.lo = 0;
    scrapArr.hi = 0;
    scrapArr.tail = 0;
    int(&scrapCount)[2] = scrapArr.v14;  // src: GUESS (medium) scrap array size part
    BSTArrayBase_ctor((char*)scrapCount);
    int raceFilter = this->sex;  // src: GUESS (low) field at +0x198
    Args args;
    FxResponseArgsList_ctor(&args);
    args.f20 = (u64) & this->raceIndex;
    args.f28 = raceFilter;
    args.f30 = (u64)&scrapArr;
    args.f38 = (u64) & this->racesBySex[0];
    args.f40 = (u64)(&this->racesBySex[1]);
    TESDataHandler* registry = g_pTESDataHandler;  // src: GUESS (medium) race registry global
    unsigned registrySize = registry->formArrays[14].size;  // src: GUESS (medium) entry count
    char** it = registrySize ? (char**)registry->formArrays[14].data : 0;  // src: GUESS (medium) iterator
    for (;;) {
        char** end = registrySize ? ((char**)registry->formArrays[14].data) + registrySize : 0;  // src: GUESS (medium) end iterator
        if (it == end)
            break;
        if (sub_140972b20(&args, *it) == 1) {
            ++it;
            registrySize = registry->formArrays[14].size;
        } else {
            registrySize = registry->formArrays[14].size;
            it = registrySize ? ((char**)registry->formArrays[14].data) + registrySize : 0;
        }
    }
    Opaque_14096d520_unused* unused;
    ((void (*)(void* ctx, void* val, Provider* prov, void* unused))FxValue_AssignAndInvokeCall)(this->uiMovie, str_SetRaceList, (Provider*)&args, unused);
    {
        SAGuard g(&scrapArr, scrapCount);  // src: GUESS (low)
        char* blocks = (char*)scrapArr.hi;  // src: GUESS (medium) scrap array head
        for (unsigned idx = 0; idx < (unsigned)scrapCount[0]; ++idx) {  // src: GUESS (medium) loop index
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, 0);  // src: GUESS (medium) ScrapHeap from manager
            heap->Deallocate(*(u64*)(blocks + 8 * idx));
        }
        ReleaseGFxValueArray((char*)args.f8, args.f10);
        ((GMemoryHeap*)GMemory_pGlobalHeap)->vtbl->Free(((GMemoryHeap*)GMemory_pGlobalHeap), (void*)args.f8);
        args.vt = (void**)FxResponseArgsBase_vftable;
    }
    BSTArrayBase_dtor_e0ca0();
}

// sub_14096d6d0  name: RaceSexMenu::SetUpOptionSliders  // src: LE_MAP (?SetUpOptionSliders@RaceSexMenu@@IAEXPAVTESNPC@@@Z, matched by unique string "ChangeHairColorPreset")
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14096d6d0(menu, npc-or-null, bool applyPreset): picks the TESNPC to read from (the given preset, the race's
// first head preset when the current category was never built, else the player's base), optionally applies the preset
// to the player, collects the race/sex head parts per type into the seven lists at menu+0x40, and, unless the
// category is already built and no preset was given, rebuilds the 0x138-byte slider records of the current category
// (menu+0x140 [page @+0x198] -> 0x28-byte categories [index @+0x188]: BSTArray at +8, built flag +0x20, +0x21).
// Then pushes 8 Scaleform args per slider (and an 8-arg sex header outside of the DAT_143258470 mode), applies each
// slider's current value through the per-type setters, refreshes the player's tint and calls "SetOptionSliders".
void RaceSexMenu::SetUpOptionSliders(TESNPC* preset, bool applyPreset) {
    SKD_FN(14096d6d0);
    ArgsList args;
    {
        GV v;
        v.obj = 0;
        v.type = 1;
        v.raw = 0;
        GFxValueArray_PushBack((char*)args.arr, (char*)&v);
        if ((v.type >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(v.obj, (char*)&v, v.raw);
            v.obj = 0;
        }
    }

    TESNPC* npc = preset;
    if (!preset) {
        if (*(unsigned char*)(Cur((char*)this) + 0x20) == 0) {
            char* prace = ((char*)g_pPlayer->race);
            int s = ((int (*)(char* a))Actor_GetSex)((char*)g_pPlayer);
            Struct_14096d6d0_fd* fd = (Struct_14096d6d0_fd*)*(char**)(prace + (long long)s * 8 + 0x4a8);
            if (fd) {
                Struct_14096d6d0_presets* presets = fd->presets;
                if (presets && presets->count > 0) {
                    npc = (TESNPC*)**(char***)presets;
                    if (npc)
                        goto have_npc;
                }
            }
        }
        npc = (TESNPC*)Actor_GetActorBase((char*)g_pPlayer);
    }
have_npc:
    TESRace* race = npc->race;
    int sex = TESActorBase_GetSex((char*)npc);
    if (g_RaceSexMenu_flag_2 == 0 || applyPreset) {
        if (preset)
            g_pPlayer->FillTintingTextureArrayFromNPC(preset);
        else
            g_pPlayer->CreateTintingTextureArrayFromRace();
    }

    char* lists = (char*)&this->headPartsByType[0];
    {
        Struct_14096d6d0_presets* l = (Struct_14096d6d0_presets*)lists;
        for (long long n = 7; n != 0; --n) {
            if (*(void**)l) {
                BSTArrayHeapAllocator_Deallocate((void**)l);
                l->count = 0;
            }
            ++l;
        }
    }

    ScrapArr own;
    {
        char** parts = (char**)npc->headParts;
        unsigned cnt = (unsigned char)npc->numHeadParts;
        if (npc->HasOverlays()) {
            parts = (char**)npc->GetBaseOverlays();
            cnt = npc->GetNumBaseOverlays();
        }
        if (cnt) {
            u64 left = cnt;
            do {
                Struct_14096d6d0_hp* hp = (Struct_14096d6d0_hp*)*parts;
                if (hp && BGSHeadPart_TestFlags((char*)hp)) {
                    int type = hp->type;
                    bool dup = false;
                    if (own.size) {
                        for (char** p = own.data; p != own.data + own.size; ++p) {
                            if (*(int*)(*p + 0x6c) == type) {
                                dup = true;
                                break;
                            }
                        }
                    }
                    if (!dup) {
                        Functor fn;
                        fn.vtbl = vtbl_1417efb40;
                        fn.arr = &own;
                        unsigned idx = BSTArrayBase_AddUninitialized(&own.size, &fn, own.cap, 8);
                        fn.vtbl = vtbl_1417e1408;
                        if (idx != 0xffffffff)
                            own.data[idx] = (char*)hp;
                    }
                }
                ++parts;
            } while (--left != 0);
        }
    }

    {
        char* tbl[7];
        tbl[0] = lists;
        tbl[1] = (char*)&this->headPartsByType[1];
        tbl[2] = (char*)&this->headPartsByType[2];
        tbl[3] = (char*)&this->headPartsByType[3];
        tbl[4] = (char*)&this->headPartsByType[4];
        tbl[5] = (char*)&this->headPartsByType[5];
        tbl[6] = (char*)&this->headPartsByType[6];
        TESDataHandler* dh = g_pTESDataHandler;
        char** it;
        if (dh->formArrays[12].size != 0)
            it = (char**)dh->formArrays[12].data;
        else
            it = 0;
        for (;;) {
            unsigned n = dh->formArrays[12].size;
            char** end;
            if (n != 0)
                end = (char**)dh->formArrays[12].data + n;
            else
                end = 0;
            if (it == end)
                break;
            Struct_14096d6d0_hp* hp = (Struct_14096d6d0_hp*)*it;
            if (BGSHeadPart_GetIsValidForRace((char*)hp, race)) {
                unsigned fl = (unsigned)(int)hp->flags;
                if (sex != 0)
                    fl >>= 1;
                else
                    fl >>= 2;
                if ((~fl & 1) && BGSHeadPart_TestFlags((char*)hp)) {
                    Struct_14096d6d0_lst* lst = (Struct_14096d6d0_lst*)tbl[hp->type];
                    Functor fn;
                    fn.vtbl = vtbl_1417e16e8;
                    fn.arr = lst;
                    unsigned idx = BSTArrayBase_AddUninitialized((unsigned*)&lst->count, &fn, lst->capacity, 8);
                    fn.vtbl = vtbl_1417e1408;
                    if (idx != 0xffffffff)
                        ((char**)lst->entries)[idx] = (char*)hp;
                }
            }
            ++it;
        }
    }

    {
        Struct_14096d6d0_presets* l = (Struct_14096d6d0_presets*)lists;
        u64 tmp;
        for (long long n = 7; n != 0; --n) {
            unsigned c = l->count;
            if (c > 1)
                QuickSortByStringKey((char*)l, &tmp, 0, c - 1);
            ++l;
        }
    }

    if (g_RaceSexMenu_flag_2 == 0) {
        PushStr(args, ((Struct_14096d6d0_DAT_1420ade18*)Setting_sRSMSex)->settingText);
        PushNum(args, kDouble_4);
        PushStr(args, "ChangeSex");
        PushNum(args, 0.0);
        PushNum(args, kDouble_1);
        PushNum(args, sex);
        PushNum(args, kDouble_1);
        PushNum(args, kDouble_Neg1);
    }

    const float pct = kFloat_0p01_copy3;
    float fA, fB;
    long long sexIdx = (long long)lists;  // retail reuses the slot that held menu+0x40 until the rebuild path stores the sex
    Rec138 rec;

    if (!preset && *(unsigned char*)(Cur((char*)this) + 0x20) != 0)
        goto push_sliders;

    {
        Struct_14096d6d0_e* e = (Struct_14096d6d0_e*)Cur((char*)this);
        float prev;
        if (e->sliderCount > 0)
            prev = e->sliders->unk130;
        else
            prev = 0.0f;
        if (e->sliders)
            e->sliderCount = 0;
        fA = 0.0f;
        fB = 0.0f;

        // head preset
        sexIdx = sex;
        unsigned presetMax = 0;
        {
            Struct_14096d6d0_fd* fd = (Struct_14096d6d0_fd*)*(char**)(((char*)g_pPlayer->race) + sexIdx * 8 + 0x4a8);
            if (fd) {
                Struct_14096d6d0_presets* presets = fd->presets;
                if (presets)
                    presetMax = presets->count - 1;
            }
        }
        const float one = kFloat_1_copy10;
        Fill(rec, 4, 7, ((Struct_14096d6d0_DAT_1420ade18*)Setting_sRSMHeadPresets)->settingText, 0, 0, 0, 0, "ChangeHeadPreset", 0.0f, (float)(unsigned long long)presetMax,
             preset ? prev : 0.0f, 1.0f);
        Add_14096d6d0((char*)this, rec);
        {
            Struct_14096d6d0_c* c = (Struct_14096d6d0_c*)Cur((char*)this);
            unsigned last = c->sliderCount - 1;
            ((Struct_14096d6d0_this*)this)->presetSliderIndex = last;
            *(float*)(c->sliders + (unsigned long long)last * 0x138 + 0x130) = preset ? prev : 0.0f;
        }

        // skin tone
        Tint((char*)this, (char*)npc, (char*)race, sex, rec, 6, 4, ((Struct_14096d6d0_DAT_1420ade18*)Setting_sRSMSkinColor)->settingText, 1, &fA, &fB);

        // weight
        {
            float w = npc->weight * pct;
            Fill(rec, 4, 6, ((Struct_14096d6d0_DAT_1420ade18*)Setting_sRSMWeight)->settingText, 0, 2, 0, 0, "ChangeWeight", 0.0f, 1.0f, w, 0.1f);
            Add_14096d6d0((char*)this, rec);
        }

        // complexion (face detail texture set)
        {
            float cur = kFloat_Neg1;
            float maxv = cur;
            Struct_14096d6d0_fd* fd = (Struct_14096d6d0_fd*)*(char**)(((char*)race) + (long long)sex * 8 + 0x4a8);
            if (fd) {
                Struct_14096d6d0_arr* arr = (Struct_14096d6d0_arr*)fd->faceDetailTextures;
                if (arr) {
                    unsigned n = arr->count;
                    if (n != 0)
                        maxv = (float)(unsigned long long)(n - 1);
                }
            }
            if (!(maxv < 0.0f)) {
                bool have = true;
                unsigned idx = 0;
                Struct_14096d6d0_DAT_1420ade18* hd = (Struct_14096d6d0_DAT_1420ade18*)npc->headRelatedData;
                Opaque_14096d6d0_tex* tex = (Opaque_14096d6d0_tex*)(hd ? hd->settingText : 0);
                if (tex) {
                    if (fd)
                        idx = FindIn(fd->faceDetailTextures, (char*)tex);
                    else
                        idx = 0;
                } else {
                    Opaque_14096d6d0_def* def = (Opaque_14096d6d0_def*)(fd ? fd->defaultFaceTexture : 0);
                    if (def)
                        idx = FindIn(fd->faceDetailTextures, (char*)def);
                    else
                        have = false;
                }
                if (have)
                    cur = (float)(unsigned long long)idx;
            }
            Fill(rec, 8, 0xa, ((Struct_14096d6d0_DAT_1420ade18*)Setting_sRSMComplexion)->settingText, 0, 3, 0, 0, "ChangeFaceDetails", 0.0f, maxv, cur, 1.0f);
            Add_14096d6d0((char*)this, rec);
        }

        // two mask + colour pairs (tint types 0xe and 7) around the type-5 head part slider
        for (int pass = 0; pass < 2; ++pass) {
            const int type = pass == 0 ? 0xe : 7;
            char* prace = ((char*)g_pPlayer->race);
            Struct_14096cbd0* t = (Struct_14096cbd0*)RaceSexMenu_FindNthEntryByByte_73930((TESForm*)prace, ((int (*)(char* a))Actor_GetSex)((char*)g_pPlayer), type, 0);
            float colMax;
            if (t)
                colMax = (float)(unsigned long long)(unsigned)((int)t->colorCount - 1);
            else
                colMax = 0.0f;
            RaceSexMenu_FindTintIndex(this, npc, type, &fA, &fB);
            unsigned sz = *(unsigned*)(Cur((char*)this) + 0x18);
            const char* nm = pass == 0 ? (*(const char**)&((Struct_14096d6d0_DAT_1420ade18*)Setting_sRSMDirt)->settingText) : (*(const char**)&((Struct_14096d6d0_DAT_1420ade18*)Setting_sRSMPaint)->settingText);
            float maskMax = (float)(unsigned long long)(PlayerCharacter_GetNumTints(g_pPlayer, type) - 1);
            Fill(rec, 8, 8, nm, type, pass == 0 ? 4 : 7, sz + 1, 0, "ChangeMask", -1.0f, maskMax, fA, 1.0f);
            Add_14096d6d0((char*)this, rec);
            sz = *(unsigned*)(Cur((char*)this) + 0x18);
            Fill(rec, 8, 9, pass == 0 ? (*(const char**)&((Struct_14096d6d0_DAT_1420ade18*)Setting_sRSMDirtColor)->settingText) : (*(const char**)&((Struct_14096d6d0_DAT_1420ade18*)Setting_sRSMPaintColor)->settingText), type, pass == 0 ? 5 : 8, sz - 1, 0,
                 "ChangeMaskColor", 1.0f, colMax, fB, 1.0f);
            Add_14096d6d0((char*)this, rec);

            if (pass == 0) {
                unsigned sel = IndexIn((char*)&this->headPartsByType[5], PartOfType(own, 5, (char*)preset));
                unsigned n = this->headPartsByType[5].size;
                Fill(rec, 8, 0, ((Struct_14096d6d0_DAT_1420ade18*)Setting_sRSMScars)->settingText, 5, 6, 0, 0, "ChangeHeadPart", 0.0f,
                     (float)(unsigned long long)(unsigned)(n - 1), (float)(unsigned long long)sel, 1.0f);
                Add_14096d6d0((char*)this, rec);
            } else {
                unsigned sel = IndexIn((char*)&this->headPartsByType[3], PartOfType(own, 3, (char*)preset));
                unsigned n = this->headPartsByType[3].size;
                Fill(rec, 0x100, 0, ((Struct_14096d6d0_DAT_1420ade18*)Setting_sRSMHairPresets)->settingText, 3, 9, 0, 0, "ChangeHeadPart", 0.0f,
                     (float)(unsigned long long)(unsigned)(n - 1), (float)(unsigned long long)sel, 1.0f);
                Add_14096d6d0((char*)this, rec);
            }
        }

        unsigned slot = 0xa;
        {
            unsigned n = this->headPartsByType[4].size;
            float fn = (float)(unsigned long long)n;
            if (fn > one) {
                unsigned sel = 0;
                char* part = PartOfType(own, 4, (char*)preset);
                if (part) {
                    unsigned i = 0;
                    unsigned m = this->headPartsByType[4].size;
                    if (m) {
                        char** p = (char**)this->headPartsByType[4].data;
                        char** scanEnd = p + m;
                        for (; p != scanEnd; ++p) {
                            if (*p == part)
                                break;
                            ++i;
                        }
                    }
                    if (i < n)
                        sel = i;
                }
                Fill(rec, 0x100, 0, ((Struct_14096d6d0_DAT_1420ade18*)Setting_sRSMFacialHairPresets)->settingText, 4, slot, 0, 0, "ChangeHeadPart", 0.0f, fn - one,
                     (float)(unsigned long long)sel, 1.0f);
                Add_14096d6d0((char*)this, rec);
                slot = 0xb;
            }
        }

        // hair colour preset
        {
            float cur = 0.0f;
            char* col;
            char* hd = (char*)npc->headRelatedData;
            if (!hd || !(col = *(char**)hd)) {
                char* npcRace = (char*)npc->race;
                col = 0;
                if (npcRace) {
                    int npcSex = TESActorBase_GetSex((char*)npc);
                    Struct_14096d6d0_fd2* raceSexData = (Struct_14096d6d0_fd2*)*(char**)(npcRace + (long long)npcSex * 8 + 0x4a8);
                    if (raceSexData)
                        col = (char*)raceSexData->col;
                }
            }
            Struct_14096d6d0_fd* fd = (Struct_14096d6d0_fd*)*(char**)(((char*)race) + sexIdx * 8 + 0x4a8);
            Struct_14096d6d0_colors* colors = (Struct_14096d6d0_colors*)(fd ? fd->hairColors : 0);
            if (colors) {
                unsigned i = 0;
                unsigned n = colors->count;
                do {
                    if (i >= n)
                        break;
                    if (((char**)colors->entries)[i] == col)
                        cur = (float)(unsigned long long)i;
                    ++i;
                } while (cur == 0.0f);
                unsigned cnt = colors->count;
                Fill(rec, 0x100, 5, ((Struct_14096d6d0_DAT_1420ade18*)Setting_sRSMHairColorPresets)->settingText, 0, slot, 0, 0, "ChangeHairColorPreset", 0.0f,
                     (float)(unsigned long long)(unsigned)(cnt - 1), cur, 1.0f);
                Add_14096d6d0((char*)this, rec);
                ++slot;
            }
        }

        Preset((char*)this, (char*)npc, (char*)race, sexIdx, (char*)preset, rec, 2, 0x88, 0x20, ((Struct_14096d6d0_DAT_1420ade18*)Setting_sRSMEyeTypes)->settingText, slot);
        ++slot;
        {
            unsigned sel = IndexIn((char*)&this->headPartsByType[2], PartOfType(own, 2, (char*)preset));
            unsigned n = this->headPartsByType[2].size;
            Fill(rec, 0x20, 0, ((Struct_14096d6d0_DAT_1420ade18*)Setting_sRSMEyeColor)->settingText, 2, slot, 0, 0, "ChangeHeadPart", 0.0f,
                 (float)(unsigned long long)(unsigned)(n - 1), (float)(unsigned long long)sel, 1.0f);
            Add_14096d6d0((char*)this, rec);
            ++slot;
        }
        Morph((char*)this, (char*)npc, rec, 7, 0x20, ((Struct_14096d6d0_DAT_1420ade18*)Setting_sRSMEyeHeight)->settingText, slot);
        Morph((char*)this, (char*)npc, rec, 8, 0x20, ((Struct_14096d6d0_DAT_1420ade18*)Setting_sRSMEyeWidth)->settingText, slot);
        Morph((char*)this, (char*)npc, rec, 0x11, 0x20, ((Struct_14096d6d0_DAT_1420ade18*)Setting_sRSMEyeDepth)->settingText, slot);
        Tint((char*)this, (char*)npc, (char*)race, sex, rec, 3, 0x20, ((Struct_14096d6d0_DAT_1420ade18*)Setting_sRSMEyelinerColor)->settingText, slot, &fA, &fB);
        ++slot;
        Tint((char*)this, (char*)npc, (char*)race, sex, rec, 4, 0x20, ((Struct_14096d6d0_DAT_1420ade18*)Setting_sRSMEyeSocketUpperColor)->settingText, slot, &fA, &fB);
        ++slot;
        Tint((char*)this, (char*)npc, (char*)race, sex, rec, 5, 0x20, ((Struct_14096d6d0_DAT_1420ade18*)Setting_sRSMEyeSocketLowerColor)->settingText, slot, &fA, &fB);
        ++slot;
        {
            unsigned n = this->headPartsByType[6].size;
            float fn = (float)(unsigned long long)n;
            if (fn > one) {
                unsigned sel = 0;
                char* part = PartOfType(own, 6, (char*)preset);
                if (part) {
                    unsigned i = 0;
                    unsigned m = this->headPartsByType[6].size;
                    if (m) {
                        char** p = (char**)this->headPartsByType[6].data;
                        char** scanEnd = p + m;
                        for (; p != scanEnd; ++p) {
                            if (*p == part)
                                break;
                            ++i;
                        }
                    }
                    if (i < n)
                        sel = i;
                }
                Fill(rec, 0x40, 0, ((Struct_14096d6d0_DAT_1420ade18*)Setting_sRSMBrowTypes)->settingText, 6, slot, 0, 0, "ChangeHeadPart", 0.0f, fn - one,
                     (float)(unsigned long long)sel, 1.0f);
                Add_14096d6d0((char*)this, rec);
                ++slot;
            }
        }
        Morph((char*)this, (char*)npc, rec, 9, 0x40, ((Struct_14096d6d0_DAT_1420ade18*)Setting_sRSMBrowHeight)->settingText, slot);
        Morph((char*)this, (char*)npc, rec, 0xa, 0x40, ((Struct_14096d6d0_DAT_1420ade18*)Setting_sRSMBrowWidth)->settingText, slot);
        Morph((char*)this, (char*)npc, rec, 0xb, 0x40, ((Struct_14096d6d0_DAT_1420ade18*)Setting_sRSMBrowForward)->settingText, slot);
        Preset((char*)this, (char*)npc, (char*)race, sexIdx, (char*)preset, rec, 0, 0x80, 0x10, ((Struct_14096d6d0_DAT_1420ade18*)Setting_sRSMNoseTypes)->settingText, slot);
        ++slot;
        Morph((char*)this, (char*)npc, rec, 1, 0x10, ((Struct_14096d6d0_DAT_1420ade18*)Setting_sRSMNoseHeight)->settingText, slot);
        Morph((char*)this, (char*)npc, rec, 0, 0x10, ((Struct_14096d6d0_DAT_1420ade18*)Setting_sRSMNoseLength)->settingText, slot);
        Morph((char*)this, (char*)npc, rec, 3, 0x10, ((Struct_14096d6d0_DAT_1420ade18*)Setting_sRSMJawWidth)->settingText, slot);
        Morph((char*)this, (char*)npc, rec, 2, 0x10, ((Struct_14096d6d0_DAT_1420ade18*)Setting_sRSMJawHeight)->settingText, slot);
        Morph((char*)this, (char*)npc, rec, 4, 0x10, ((Struct_14096d6d0_DAT_1420ade18*)Setting_sRSMJawForward)->settingText, slot);
        Morph((char*)this, (char*)npc, rec, 5, 0x10, ((Struct_14096d6d0_DAT_1420ade18*)Setting_sRSMCheekboneHeight)->settingText, slot);
        Morph((char*)this, (char*)npc, rec, 6, 0x10, ((Struct_14096d6d0_DAT_1420ade18*)Setting_sRSMCheekboneWidth)->settingText, slot);
        Tint((char*)this, (char*)npc, (char*)race, sex, rec, 2, 0x10, ((Struct_14096d6d0_DAT_1420ade18*)Setting_sRSMCheekColor)->settingText, slot, &fA, &fB);
        ++slot;
        Tint((char*)this, (char*)npc, (char*)race, sex, rec, 8, 0x10, ((Struct_14096d6d0_DAT_1420ade18*)Setting_sRSMLaughLines)->settingText, slot, &fA, &fB);
        ++slot;
        Tint((char*)this, (char*)npc, (char*)race, sex, rec, 9, 0x10, ((Struct_14096d6d0_DAT_1420ade18*)Setting_sRSMCheekColorLower)->settingText, slot, &fA, &fB);
        ++slot;
        Tint((char*)this, (char*)npc, (char*)race, sex, rec, 0xa, 0x10, ((Struct_14096d6d0_DAT_1420ade18*)Setting_sRSMNoseColor)->settingText, slot, &fA, &fB);
        ++slot;
        Tint((char*)this, (char*)npc, (char*)race, sex, rec, 0xb, 0x10, ((Struct_14096d6d0_DAT_1420ade18*)Setting_sRSMChinColor)->settingText, slot, &fA, &fB);
        ++slot;
        Tint((char*)this, (char*)npc, (char*)race, sex, rec, 0xc, 0x10, ((Struct_14096d6d0_DAT_1420ade18*)Setting_sRSMNeckColor)->settingText, slot, &fA, &fB);
        ++slot;
        Tint((char*)this, (char*)npc, (char*)race, sex, rec, 0xd, 0x10, ((Struct_14096d6d0_DAT_1420ade18*)Setting_sRSMForeheadColor)->settingText, slot, &fA, &fB);
        ++slot;
        Preset((char*)this, (char*)npc, (char*)race, sexIdx, (char*)preset, rec, 3, 0x8c, 0x80, ((Struct_14096d6d0_DAT_1420ade18*)Setting_sRSMMouthTypes)->settingText, slot);
        ++slot;
        Morph((char*)this, (char*)npc, rec, 0xc, 0x80, ((Struct_14096d6d0_DAT_1420ade18*)Setting_sRSMMouthHeight)->settingText, slot);
        Morph((char*)this, (char*)npc, rec, 0xd, 0x80, ((Struct_14096d6d0_DAT_1420ade18*)Setting_sRSMMouthForward)->settingText, slot);
        Morph((char*)this, (char*)npc, rec, 0xe, 0x80, ((Struct_14096d6d0_DAT_1420ade18*)Setting_sRSMChinWidth)->settingText, slot);
        Morph((char*)this, (char*)npc, rec, 0xf, 0x80, ((Struct_14096d6d0_DAT_1420ade18*)Setting_sRSMChinLength)->settingText, slot);
        Morph((char*)this, (char*)npc, rec, 0x10, 0x80, ((Struct_14096d6d0_DAT_1420ade18*)Setting_sRSMChinForward)->settingText, slot);
        Tint((char*)this, (char*)npc, (char*)race, sex, rec, 1, 0x80, ((Struct_14096d6d0_DAT_1420ade18*)Setting_sRSMLipColor)->settingText, slot, &fA, &fB);
    }

push_sliders: {
    unsigned count = *(unsigned*)(Cur((char*)this) + 0x18);
    unsigned i = 0;
    if (count) {
        unsigned long long off = 0;
        do {
            float val;
            if (!preset && *(unsigned char*)(Cur((char*)this) + 0x20) != 0)
                val = *(float*)(*(char**)(Cur((char*)this) + 8) + off + 0x130);
            else
                val = *(float*)(*(char**)(Cur((char*)this) + 8) + off + 8);
            PushStr(args, *(const char**)(*(char**)(Cur((char*)this) + 8) + off + 0x18));
            PushNum(args, *(int*)(*(char**)(Cur((char*)this) + 8) + off + 0x10));
            PushStr(args, *(char**)(Cur((char*)this) + 8) + 0x20 + off);
            PushNum(args, *(float*)(*(char**)(Cur((char*)this) + 8) + off));
            PushNum(args, *(float*)(*(char**)(Cur((char*)this) + 8) + off + 4));
            PushNum(args, val);
            PushNum(args, *(float*)(*(char**)(Cur((char*)this) + 8) + off + 0xc));
            PushNum(args, (double)(unsigned long long)*(unsigned*)(*(char**)(Cur((char*)this) + 8) + off + 0x128));
            switch (*(int*)(*(char**)(Cur((char*)this) + 8) + off + 0x14)) {
            case 0:
                RaceSexMenu_ApplyHeadPartSelection((char*)this, (unsigned)(long long)val, i, (unsigned long long*)&sexIdx, (long long*)&npc);
                break;
            case 1:
                RaceSexMenu_SetSliderValue_6c470((char*)this, val, i);
                break;
            case 2:
                this->SetOptionSliderValue(val, i);
                break;
            case 3:
                this->ChangePreset((int)(long long)val, i);
                break;
            case 4:
                ::sub_14096c340((char*)this, (unsigned)(long long)val, i);
                break;
            case 5:
                sub_14096ca90((char*)this, (unsigned)(long long)val, i);
                break;
            case 6: {
                Struct_14096d6d0_base* base = (Struct_14096d6d0_base*)Actor_GetActorBase((char*)g_pPlayer);
                base->weight = val * kFloat_100;
                *(float*)(*(char**)(Cur((char*)this) + 8) + off + 0x130) = npc->weight * pct;
                break;
            }
            case 8:
                this->SetSliderValue_14096cbd0(val, i);
                break;
            case 9:
                this->SetEntryValue((unsigned)(long long)val, i);
                break;
            case 10:
                this->SetSliderValue_14096cf10(val, i);
                break;
            default:
                break;
            }
            ++i;
            off += 0x138;
        } while (i < count);
    }
}

    {
        struct {
            void* p;
            int n;
        } tintOut;
        tintOut.p = 0;
        tintOut.n = 0;
        Struct_14075ceb0* skin = (Struct_14075ceb0*)g_pPlayer->GetTintMask(6, 0);
        TESNPC* base = (TESNPC*)Actor_GetActorBase((char*)g_pPlayer);
        TESNPC_CalculateBodyTintColor(base, &tintOut, (char*)skin, 1, false);
        BSFaceGenUtils_UpdateBodyTintOnActor(g_pPlayer, (long long)&tintOut);
    }
    RaceSexMenu_OnTintingDataChanged(this);
    *(unsigned char*)(Cur((char*)this) + 0x20) = 1;
    if (g_RaceSexMenu_flag_2 != 0)
        *(unsigned char*)(Cur((char*)this) + 0x21) = 1;
    ((long long (*)(void* ctx, const char* name, void* args))FxValue_AssignAndInvokeCall)(this->uiMovie, "SetOptionSliders", &args);
}

// sub_14096ab10  name: RaceSexMenu::RefreshHeadParts  // src: GUESS (confidence: medium) (walks a manager head-part array, queues each part via BGSHeadPart_QueueModelAndMorphs, then refreshe)
// sub_14096ab10: iterate the 0x130 array at DAT_14219ded8 and run per-entry refresh logic, then call sub_140971a80/sub_140971ca0.
// static
void RaceSexMenu::RefreshHeadParts() {
    SKD_FN(14096ab10);
    if (g_pPlayer) {
        TESNPC* npc = (TESNPC*)((TESActorBase * (*)(Actor * a)) Actor_GetActorBase)((Actor*)g_pPlayer);  // src: GUESS (medium)
        if (npc) {
            if (!g_RaceSexMenu_ReleaseGlobalTables_BSTArrayBase && !g_RaceSexMenu_BSTArrayBase) {
                int mode = ((int (*)(TESNPC* a))TESActorBase_GetSex)(npc);  // src: GUESS (low)
                TESDataHandler* manager = g_pTESDataHandler;  // src: GUESS (low)
                int preferFlag = mode;  // src: GUESS (low)
                char** it = manager->formArrays[12].size ? (char**)manager->formArrays[12].data : 0;  // src: GUESS (low)
                for (;;) {
                    unsigned count = manager->formArrays[12].size;  // src: GUESS (medium)
                    char** end = count ? (char**)manager->formArrays[12].data + count : 0;  // src: GUESS (medium)
                    if (it == end) break;
                    BGSHeadPart* entry = (BGSHeadPart*)(*it);  // src: GUESS (medium)
                    // retail 0x14096ab27: rdx = r15 = npc->race
                    if ((entry->flags & 8) == 0 && ((bool (*)(BGSHeadPart* a, TESRace* b))BGSHeadPart_GetIsValidForRace)((BGSHeadPart*)*it /* src: GUESS (low) */, npc->race)) {
                        unsigned flags = (unsigned)(int)*(signed char*)&entry->flags;  // src: GUESS (medium)
                        unsigned flagHi = flags >> 1;  // src: GUESS (low)
                        unsigned flagLo = flags >> 2;  // src: GUESS (low)
                        if (!preferFlag) flagHi = flagLo;
                        if ((flagHi & 1) == 0) {
                            if (((bool (*)(void* a))BGSHeadPart_TestFlags)(entry)) {
                                RaceSexMenu_PrecacheHeadPartData(entry);
                                unsigned subCount = entry->extraParts.size;  // src: GUESS (medium)
                                if (subCount) {
                                    char** subIt = (char**)entry->extraParts.data;  // src: GUESS (medium)
                                    char** subEnd = subIt + subCount;  // src: GUESS (medium)
                                    if (subIt != subEnd) {
                                        Opaque_14096ab10_ctx* ctx = (Opaque_14096ab10_ctx*)g_QueueSlotMeshesForPreload_BSTArrayHeapAllocator;  // src: GUESS (low)
                                        do {
                                            BGSHeadPart* sub = (BGSHeadPart*)(*subIt);  // src: GUESS (medium)
                                            RaceSexMenu_PrecacheHeadPartData((BGSHeadPart*)(*subIt));
                                            sub_140972500(sub, &ctx);
                                            ++subIt;
                                        } while (subIt != subEnd);
                                    }
                                }
                            }
                        }
                    }
                    ++it;
                }
                PreloadTextureStreams();
                QueueSlotMeshesForPreload(false);
                QueueSlotMeshesForPreload(true);
            }
        }
    }
}
