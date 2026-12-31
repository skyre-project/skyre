// TESRace: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESRace.h
#include "types/_nested.h"
#include "types/BGSKeywordForm.h"
#include "types/NiRefObject.h"
#include "types/Struct_1403e6390.h"
#include "types/NiRefObject.h"
#include "types/BaseFormComponent.h"
#include "types/TESFullName.h"
#include "types/MemoryManager.h"
#include "types/TESRace.h"
#include <string.h>
#include <stdint.h>
#include <intrin.h>
#include "types/TESFile.h"
#include "types/TESForm.h"
#include <stddef.h>
#include "types/BGSMovementType.h"
#include "types/TESModel.h"
#include "types/TESObjectARMA.h"
#include "skd_ints.h"
#include "types/BGSHeadPart.h"
#include "types/Actor.h"
#include "global_names.h"  // global names
#include <windows.h>
#include "polymorphic_object.h"
#include "types/TESNPC.h"
#include "types/BSFaceGenAnimationData.h"
#include "types/BSFaceGenNiNode.h"
#include <new>
#include "types/Struct_140391110.h"

namespace {
}

namespace {
// Struct_1403e3b30_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1403e3b30_p {
    unsigned char unk00[0x100];  // 00
};
}

namespace {
// Struct_1403e3b30_1403e3b30: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1403e3b30_1403e3b30 {
    unsigned char _pad_0[0x50];
    unsigned char unk50[0x8];  // 50
};
}

namespace {
// Struct_1403e5930_this_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1403e5930_this_el {
    unsigned char unk00[0x8];  // 00
};
}

namespace {
// Struct_1403e6280_dstWord: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1403e6280_dstWord {
    unsigned char _pad_0[0x4];
    unsigned int runSpeed;  // 04  src: GUESS (low)
};
}

namespace {
// Struct_1403e6fc0_this: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1403e6fc0_this {
    unsigned char _pad_0[0x4A8];
    void* faceRelatedData;  // 4A8  src: GUESS (medium)
};
}

namespace {
// Struct_TESRace_faceRelatedData: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_TESRace_faceRelatedData {
    unsigned char _pad_0[0x90];
    char* unk90;  // 90
};
}

namespace {
// Struct_Actor_race: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_Actor_race {
    unsigned char _pad_0[0x70];
    void* unk70;  // 70
};
}

namespace {
// Struct_1401c50d0_copy40_d: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1401c50d0_copy40_d {
    unsigned char _pad_0[0x4];
    unsigned int unk04;  // 04
};
static_assert(sizeof(Struct_1401c50d0_copy40_d) == 0x8, "Struct_1401c50d0_copy40_d layout");
}

namespace {
// Struct_1403e5930_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403e5930_slot {
    unsigned char _pad_0[0x238];
    unsigned char rootBehaviorGraphNames[0x10];         // 238  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of TESRace)
    unsigned char behaviorGraphProjectNames[0x8];          // 248  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of TESRace)
};
static_assert(sizeof(Struct_1403e5930_slot) == 0x250, "Struct_1403e5930_slot layout");
}

namespace {
// Struct_1403e6280_out: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403e6280_out {
    unsigned char _pad_0[0x8];
    unsigned char movementSpeeds[0x2C];  // +08  src: GUESS (medium)
    unsigned char directionalScale[0x8];           // 34  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int rotationSpeed;                 // 3C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403e6280_out) == 0x40, "Struct_1403e6280_out layout");
}

namespace {
// Struct_1403e6280_rec: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403e6280_rec {
    unsigned char _pad_0[0x28];
    unsigned char defaultSpeeds[0x28];          // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int turnSpeed;                 // 50  src: GUESS (low)
};
static_assert(sizeof(Struct_1403e6280_rec) == 0x54, "Struct_1403e6280_rec layout");
}

namespace {
// Struct_1403e7bd0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403e7bd0_unk00 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1403e7bd0_unk00) == 0x18, "Struct_1403e7bd0_unk00 layout");
}

namespace {
// Struct_1403e6280_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403e6280_dst {
    unsigned char _pad_0[0x4];
    unsigned char speeds[0x24];          // 04  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int turnSpeed;                 // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_1403e6280_dst) == 0x2C, "Struct_1403e6280_dst layout");
}

namespace {
// Struct_1403e6280_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403e6280_entry {
    unsigned char _pad_0[0x8];
    unsigned char speeds[0x28];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int turnSpeed;                 // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_1403e6280_entry) == 0x34, "Struct_1403e6280_entry layout");
}

// Opaque_1403e6fc0_value: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403e6fc0_value;

// Opaque_1403e3b30_p4a8: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403e3b30_p4a8;

// Opaque_1403e3b30_p4b0: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403e3b30_p4b0;

namespace {
// Struct_1403e6390_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403e6390_entry {
    void* movementType;                        // 00  src: GUESS (medium)
    unsigned char speeds[0x28];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int turnSpeed;                 // 30  src: GUESS (medium)
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_1403e6390_entry) == 0x38, "Struct_1403e6390_entry layout");
}

namespace {
// Struct_1403e6fc0_existing: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403e6fc0_existing {
    unsigned char _pad_0[0xB8];
    void* defaultHairColor;  // B8  src: GUESS (low) (field of TESRace__FaceRelatedData)
};
static_assert(sizeof(Struct_1403e6fc0_existing) == 0xC0, "Struct_1403e6fc0_existing layout");
}

namespace {
// Struct_1403e7930_armorAddon: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403e7930_armorAddon {
    unsigned char _pad_0[0x208];
    void* armorAddons;  // 208  src: GUESS (medium)
    unsigned char _pad_210[0x8];
    unsigned int count;  // 218  src: GUESS (low)
    unsigned char _pad_21C[0x4];
};
static_assert(sizeof(Struct_1403e7930_armorAddon) == 0x220, "Struct_1403e7930_armorAddon layout");
}

namespace {
// Struct_1403e8a90_lookupResult: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403e8a90_lookupResult {
    void* chars;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403e8a90_lookupResult) == 0x8, "Struct_1403e8a90_lookupResult layout");
}

namespace {
// Struct_1403e7bd0_container: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403e7bd0_container {
    unsigned char _pad_0[0x118];
    void* children;  // 118  src: GUESS (medium)
    unsigned char _pad_120[0x2];
    unsigned short childCount;  // 122  src: GUESS (medium)
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_1403e7bd0_container) == 0x128, "Struct_1403e7bd0_container layout");
}

namespace {
// Struct_1403e7bd0_target: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403e7bd0_target {
    Struct_1403e7bd0_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x30];
    unsigned long long flags;  // 38  src: GUESS (low)
    unsigned char _pad_40[0x38];
    void* material;  // 78  src: GUESS (low) (field of BSLightingShaderProperty)
};
static_assert(sizeof(Struct_1403e7bd0_target) == 0x80, "Struct_1403e7bd0_target layout");
}

namespace {
// Struct_1403e8b50_table: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403e8b50_table {
    unsigned char _pad_0[0x1C];
    unsigned int capacity;  // 1C  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    void* sentinel;  // 28  src: GUESS (medium)
    unsigned char _pad_30[0x8];
    void* buckets;  // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_1403e8b50_table) == 0x40, "Struct_1403e8b50_table layout");
}

namespace {
// Struct_1403e8b50_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403e8b50_entry {
    unsigned int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    long long attackAnimations;                    // 08  src: GUESS (low)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403e8b50_entry) == 0x18, "Struct_1403e8b50_entry layout");
}
extern "C" __declspec(dllimport) int __cdecl _stricmp(const char* a, const char* b);
extern "C" {
void TESForm_ctor(void* self) throw(...);
void BGSLocalizedString_ctor(void* self) throw(...);
void TESDescription_ctor(void* self) throw(...);
void TESSpellList_ctor(void* self) throw(...);
void BGSSkinForm_ctor(void* self) throw(...);
void BGSBipedObjectForm_ctor(void* self) throw(...);
void BGSKeywordForm_ctor(void* self) throw(...);
void BGSAttackDataForm_ctor(void* self) throw(...);
void BSTArrayHeapAllocator_ctor(void* self) throw(...);
char* BSTArrayBase_ctor(char* a) throw(...);
void TESRace_InitializeData(void* self) throw(...);

void TESModel_ctor(void*);
void TESModel_dtor_ea9e0(void*);
void BGSTextureModel_ctor(void*);
void TESModel_dtor_eb6a0(void*);
void BGSBehaviorGraphModel_ctor(void*);
void TESModel_dtor_eb690(void*);
void BSFixedString_ctor_9a7d0(void*);
void BSFixedString_Release(void*);
void sub_1403eaf20(void*);
void BSTArray_Clear_eb2c0(void*);
void NiPointer_ctor_7b050(void*);
void ReleaseRefCountedPtr_473f0(void*);
void sub_1403eaf70(void*);
void sub_1403eb630(void*);

extern char vtbl_1417e1430[];
extern char vtbl_141861d68[];
extern char vtbl_141861f48[];
extern char vtbl_141861f80[];
extern char vtbl_141861fa8[];
extern char vtbl_141861fd0[];
extern char vtbl_141861ff8[];
extern char vtbl_141862020[];
extern char vtbl_141862058[];
}
extern "C" void NiPointer_Release_9adc0(void* elem);  // 14019adc0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" char** BSFixedString_assign_b11e0(char** self, char** other);  // 140eb11e0
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void AtExitDestroy_BSFixedStringCS_Static(void);  // 14173dc40
extern "C" float DAT_14209ccf0;
extern "C" float DAT_14209cd08;
extern "C" float DAT_14209cd20;
extern "C" float DAT_14209cd38;
extern "C" float DAT_1420a5c18;
extern "C" float DAT_1420a0e98;
extern "C" uint64_t DAT_1431e0400;
extern "C" uint64_t DAT_1431e0408;
extern "C" char* DAT_14219e540;
extern "C" int DAT_14219e548;
extern "C" __declspec(thread) int _Init_thread_epoch;
namespace {

struct RefObj {
    void** vtbl;
    volatile long refCount;
};

__forceinline void ReleaseRef(RefObj*& slot) {
    RefObj* p = slot;  // src: GUESS (medium) (object held in the slot)
    if (p) {
        slot = nullptr;
        if (_InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            ((NiRefObject*)p)->DeleteThis();
        }
    }
}

__forceinline void ClearArray(char* baseArg) {
    clib::BSTArray<void>* base = (clib::BSTArray<void>*)baseArg;
    void** data = *(void***)base;  // src: GUESS (medium) (element array pointer)
    if (data) {
        uint32_t count = base->size;  // src: GUESS (medium) (element count)
        if (count) {
            uint64_t n = count;  // src: GUESS (low) (loop counter)
            do {
                NiPointer_Release_9adc0(data);
                ++data;
                --n;
            } while (n);
        }
        BSTArrayHeapAllocator_Deallocate((void**)base);
        base->size = 0;
    }
}

struct InitGuard {
    int* g;
    ~InitGuard() {
        if (g) crt_Init_thread_footer(g);
    }
};

}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void TESRace_FaceRelatedData_dtor(void* p);  // 1403e97e0
namespace {
struct RefObj_1403e3b30 {
    void** vt;
    volatile long rc;
};

__forceinline void ReleaseRef_1403e3b30(RefObj_1403e3b30*& slot) {
    RefObj_1403e3b30* p = slot;
    if (p) {
        slot = nullptr;
        if (_InterlockedExchangeAdd(&p->rc, -1) == 1) {
            ((NiRefObject*)p)->DeleteThis();
        }
    }
}
}
namespace {
struct SStr {
    char buf[0x108];
    const char* ptr;
    unsigned int len;
    unsigned int pad;
};
}
extern "C" long long BGSAttackDataForm_InitItem(long long self, TESRace* race);  // 1401d1ba0
extern "C" void BGSBipedObjectForm_InitComponent(void* a1, void* a2);  // 1401d2100
extern "C" void BGSKeywordForm_InitComponent(void* a1, void* a2);  // 1401d89d0
extern "C" long long BGSSkinForm_InitComponent(char* self, TESForm* form);  // 1401db940
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" TESFile* TESForm_GetFile(TESForm* form, int n);  // 1401e5ae0
extern "C" unsigned int TESForm_SetInitialized(char* a, bool b);  // 1401e60b0
extern "C" void TESForm_AddCompileIndex(unsigned* hdr, long long ctx);  // 1401e6d00
extern "C" void TESSpellList_InitComponent(char* self, TESForm* form);  // 1401f0e80
extern "C" void TESRace_FaceRelatedData_InitItem(void* self, TESRace* form, unsigned int isFemale);  // 1403e9a90
extern "C" void TESRace_FaceRelatedData_ValidateData(void* self, char* a2, unsigned int a3);  // 1403ea280
extern "C" bool AnimationSystemUtils_GetRootBehaviorFilenameFromProject(void* a, void* b, void* c);  // 140549370
extern "C" void BSTArrayBase_MoveItems(void* self, char* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" char* BSFixedString_MoveAssign(char* a, char* b);  // 140eb1250
extern "C" long long BSFixedString_length(char* const* self);  // 140eb1380
extern "C" unsigned short SplitPathAtLastSeparator(long long src, char* p2, char* p3);  // 140ec0f70
extern "C" bool SplitPathExtension(const char* path, SStr* out1, SStr* out2);  // 140ec10e0
extern "C" void* RTDynamicCast_a97da(void* ptr, long vfDelta, void* srcType, void* dstType, int isRef);  // 1415a97da
extern "C" char DAT_141b58020[];
extern "C" char desc_1420db9f8[];
extern "C" char desc_1420dbd08[];
extern "C" char desc_1420dbd30[];
extern "C" char desc_1420df6b8[];
extern "C" char desc_1420dfe70[];
extern "C" char desc_1420e0550[];
extern "C" char desc_1420e7c70[];
extern "C" char desc_1420e8f60[];
extern "C" char desc_1420e9718[];
namespace {
struct FixedStrTemp {
    char* data;
    __forceinline FixedStrTemp(const char* s) {
        BSFixedString_ctor_b0f90(&data, s);
    }
    __forceinline ~FixedStrTemp() {
        ((float (*)(void* self))BSFixedString_Release)(&data);
    }
};
}
namespace {
__forceinline void copy40(char* d, const char* s) {
    unsigned cnt = 5;
    do {
        *(unsigned*)d = *(const unsigned*)s;
        ((Struct_1401c50d0_copy40_d*)d)->unk04 = ((Struct_1401c50d0_copy40_d*)s)->unk04;
        d += 8;
        s += 8;
    } while (--cnt);
}
}
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void* TESRace_FaceRelatedData_ctor(void* p);  // 1403eafe0
namespace {
struct Node;
}
extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
extern "C" void TESRace_StripFacegenTextures(TESRace* self, void* node);  // 1403e7bd0
extern "C" volatile signed __int32** NiPointer_BipedAnim_MorphNode_assign(volatile signed __int32** slot, volatile signed __int32* newPtr);  // 1403eb6b0
namespace {
struct Node_1403e7930;
}
extern "C" Node_1403e7930* NiNode_Ctor(Node_1403e7930* self, unsigned short n);  // 140ee1940
extern "C" int BSModelDB_Demand_c92c0(void* a, char** out, void* params);  // 140fc92c0
namespace {

struct RefObj_1403e7930 {
    void** vtbl;
    volatile long refCount;
};

struct NiPtr {
    RefObj_1403e7930* p;
    __forceinline NiPtr() : p(nullptr) {}
    __forceinline ~NiPtr() {
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            ((NiRefObject*)p)->DeleteThis();
        }
    }
};

struct Node_1403e7930 {
    char pad[0x128];
    static void* operator new(size_t s) { return MemoryManager_Allocate_0b9f0(s); }
    static void operator delete(void*) noexcept {}
    __forceinline Node_1403e7930() { NiNode_Ctor(this, 0); }
};

struct LoadParams {
    uint32_t a;
    uint32_t b;
    uint32_t c;
};

}
extern "C" char DAT_1433d49d8[];
extern "C" __declspec(dllimport) int strcpy_s(char*, unsigned long long, const char*);
extern "C" void* _alloca(unsigned long long);
extern "C" unsigned long long* BSFixedString_write(unsigned long long* self, const char* str);  // 140eb1120
extern "C" void BSCRC32_CRC_4Bytes(unsigned* out, unsigned long long key);  // 140ce2570
extern "C" void TESRace_dtor_e3350(void*);  // 1403e3350
namespace {
// Struct_1403e3650_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403e3650_v3 {
    unsigned char _pad_0[0x8];
    unsigned char modelPath[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1403e3650_v3) == 0x10, "Struct_1403e3650_v3 layout");
}
namespace {
const unsigned int kNotFound = 0xFFFFFFFF;

// src: SHAPE (TESRace::FaceRelatedData, name src: COMMONLIB)
struct Struct_1403e6c80_faceRelatedData {
    unsigned char unk00[0xC0];
    clib::BSTArray<BGSHeadPart*>* headParts;  // C0  // src: GUESS (confidence: high) (compared with a head part)
};
static_assert(sizeof(Struct_1403e6c80_faceRelatedData) == 0xC8, "Struct_1403e6c80_faceRelatedData layout");

__forceinline unsigned int IndexOf(const clib::BSTArray<BGSHeadPart*>& array, const BGSHeadPart* headPart) {
    for (unsigned int i = 0; i < array.size; ++i)
        if (array.items[i] == headPart)
            return i;
    return kNotFound;
}
}
namespace {
// Struct_1403e7490_list: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403e7490_list {
    unsigned char _pad_0[0x208];
    char* unk208;  // 208
    unsigned char _pad_210[0x8];
    unsigned int unk218;  // 218
    unsigned char _pad_21C[0x4];
};
static_assert(sizeof(Struct_1403e7490_list) == 0x220, "Struct_1403e7490_list layout");
}
// Opaque_1403e7490_arr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403e7490_arr;
extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long ms);
struct IAllocatorFunctor;
extern "C" bool TESObjectARMA_UseModel(void* item, TESRace* owner);  // 14027ca80
extern "C" void TESModel_QueueChildData(TESModel* obj, long long ref, unsigned int tlsVal);  // 1401eb580
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" int BSModelDB_Request(const char* name, void* a, void* b, unsigned c);  // 140fc8e80
extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417e16e8[];
extern "C" void* DAT_14219dee8;
extern "C" __declspec(thread) unsigned tls_textureReadLevel;
struct IAllocatorFunctor {
    void* vptr;
    void* allocator;
};
namespace {

struct StreamPtrGuard {
    char* p;
    __forceinline StreamPtrGuard() : p(nullptr) {}
    __forceinline ~StreamPtrGuard() {
        char* obj = p;  // src: GUESS (medium)
        if (!obj)
            return;
        char* queue = (char*)BSResource_EntryDB_BSModelDB_D_pInstance;  // src: GUESS (medium) deferred-delete queue
        volatile long* refCount = (volatile long*)(obj + 0xC);  // src: GUESS (medium)
        long cur = *refCount;  // src: GUESS (low)
        for (;;) {
            long expected = cur;  // src: GUESS (low)
            if (cur == 0x30000001) {
                cur = _InterlockedCompareExchange(refCount, 0x40000000, 0x30000001);
                if (cur == 0x30000001) {
                    unsigned int slotIdx = (*(unsigned int*)(queue + 0x228) + 1) & 1;  // src: GUESS (low)
                    char* bucket = queue + ((unsigned long long)(slotIdx + 0x15) * 3) * 8;  // src: GUESS (low)
                    volatile long* bucketLock = (volatile long*)bucket;  // src: GUESS (low)
                    if (_InterlockedCompareExchange(bucketLock, 1, 0) != 0) {
                        do {
                            Sleep(0);
                        } while (_InterlockedCompareExchange(bucketLock, 1, 0) != 0);
                    }
                    _mm_mfence();
                    **(void***)(bucket + 0x10) = obj;
                    *(void**)(bucket + 0x10) = obj + 0x18;
                    *bucketLock = 0;
                    _mm_mfence();
                    break;
                }
            } else {
                cur = _InterlockedCompareExchange(refCount, cur - 1, expected);
                if (cur == expected)
                    break;
            }
        }
    }
};

struct StreamParams {
    unsigned int a;
    unsigned int b;
    unsigned int c;
};

__forceinline void PushStream(char* arr /* src: GUESS (medium) handle array */, StreamPtrGuard& sp) {
    IAllocatorFunctor func;
    func.vptr = vtbl_1417e16e8;
    func.allocator = arr;
    unsigned idx = BSTArrayBase_AddUninitialized((unsigned*)(arr + 0x10), &func, *(unsigned*)(arr + 8), 8);  // src: GUESS (low)
    func.vptr = vtbl_1417e1408;
    if (idx != 0xFFFFFFFFu) {
        *(char**)(*(char**)arr + (unsigned long long)idx * 8) = sp.p;
        sp.p = nullptr;
    }
}

}
namespace {
// Struct_1403e7cb0_self_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403e7cb0_self_el {
    long long morphNode;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_1403e7cb0_self_el) == 0x10, "Struct_1403e7cb0_self_el layout");
}
extern "C" void TESRace_PreloadDecapitateArmorFinish(TESRace* self, int slotIndex);  // 1403e7930
namespace {
// Struct_1403e8380_recordArray: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403e8380_recordArray {
    void* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1403e8380_recordArray) == 0x18, "Struct_1403e8380_recordArray layout");
}
namespace {
// Struct_1403e8380_recordTable: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403e8380_recordTable {
    unsigned char _pad_0[0x90];
    void* tintingTemplate;  // 90  src: GUESS (low) (field of TESRace__FaceRelatedData)
};
static_assert(sizeof(Struct_1403e8380_recordTable) == 0x98, "Struct_1403e8380_recordTable layout");
}
namespace {
// Struct_1403e89d0_mgr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403e89d0_mgr {
    unsigned char _pad_0[0x760];
    void* vampireKeyword;  // 760  src: GUESS (medium)
    unsigned char _pad_768[0x540];
    char hasVampireKeyword;  // CA8  src: GUESS (medium)
    unsigned char _pad_CA9[0x7];
};
static_assert(sizeof(Struct_1403e89d0_mgr) == 0xCB0, "Struct_1403e89d0_mgr layout");
}
extern "C" TESForm* BGSDefaultObjectManager_func();  // 1401c8530
namespace {
// Struct_1403e8a20_defaultObjMgr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403e8a20_defaultObjMgr {
    unsigned char _pad_0[0xAE8];
    TESForm* unkAE8;                    // AE8  default-object form slot
    TESForm* unkAF0;                    // AF0  default-object form slot
    unsigned char _pad_AF8[0x221];
    char unkD19;                        // D19
    char unkD1A;                        // D1A
    unsigned char _pad_D1B[0x5];
};
static_assert(sizeof(Struct_1403e8a20_defaultObjMgr) == 0xD20, "Struct_1403e8a20_defaultObjMgr layout");
}
extern "C" void BSTArray_BSFixedString_dtor(void* self);  // 1401c6510
extern "C" void* BGSAttackDataForm_dtor_d1a10(void* self);  // 1401d1a10
extern "C" void BaseFormComponent_dtor_d20c0(void* a);  // 1401d20c0
extern "C" void** BGSKeywordForm_dtor_d8600(void** self);  // 1401d8600
extern "C" void* TESForm_dtor_e3350(void** self);  // 1401e3350
extern "C" void* TESSpellList_dtor_f0a90(void* self);  // 1401f0a90
extern "C" void TESRace_ClearData(void* self);  // 1403e3b30
extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor(void*);  // 140ce0f30
extern "C" char vtbl_1417df548[];
namespace {

typedef void (*FnVoidPtr)(void*);
typedef void (*FnCharPtr)(char*);

struct Base0 {
    void* vtbl;
    char pad[0x18];
    __forceinline Base0() { TESForm_ctor(this); }
    __forceinline ~Base0() {
        TESForm_dtor_e3350(&vtbl);
    }
};

struct BSFixedStringWrap {
    void* data;
    __forceinline BSFixedStringWrap() : data(nullptr) {}
    __forceinline ~BSFixedStringWrap() {
        ((FnVoidPtr)(void*)&BSFixedString_Release)(this);
    }
};

struct Base20_Sub {
    void* vtbl;
    __forceinline Base20_Sub() : vtbl(vtbl_1417e1430) {}
    __forceinline ~Base20_Sub() {
        vtbl = vtbl_1417df548;
    }
};

struct LocalizedStringWrap {
    void* data;
    __forceinline LocalizedStringWrap() { BGSLocalizedString_ctor(this); }
    __forceinline ~LocalizedStringWrap() {
        ((FnVoidPtr)(void*)&BSFixedString_Release)(this);
    }
};

struct Base20 : Base20_Sub {
    LocalizedStringWrap name;
    __forceinline ~Base20() {
        vtbl = ((char*)vtbl_1417e1430);
    }
};

struct Base30 {
    void* vtbl;
    void* pad;
    __forceinline Base30() { TESDescription_ctor(this); }
    __forceinline ~Base30() {
        vtbl = vtbl_1417df548;
    }
};

struct Base40 {
    void* vtbl;
    void* pad;
    __forceinline Base40() { TESSpellList_ctor(this); }
    __forceinline ~Base40() {
        TESSpellList_dtor_f0a90(&vtbl);
    }
};

struct Base50 {
    void* vtbl;
    void* pad;
    __forceinline Base50() { BGSSkinForm_ctor(this); }
    __forceinline ~Base50() {
        vtbl = vtbl_1417df548;
    }
};

struct Base60 {
    void* vtbl;
    void* pad;
    __forceinline Base60() { BGSBipedObjectForm_ctor(this); }
    __forceinline ~Base60() {
        BaseFormComponent_dtor_d20c0(&vtbl);
    }
};

struct Base70 {
    void* vtbl;
    void* pad1;
    void* pad2;
    __forceinline Base70() { BGSKeywordForm_ctor(this); }
    __forceinline ~Base70() {
        BGSKeywordForm_dtor_d8600(&vtbl);
    }
};

struct Base88 {
    void* vtbl;
    void* pad;
    __forceinline Base88() { BGSAttackDataForm_ctor(this); }
    __forceinline ~Base88() {
        BGSAttackDataForm_dtor_d1a10(&vtbl);
    }
};

struct SkeletonModel {
    void* p[5];
    SkeletonModel() { TESModel_ctor(this); }
    ~SkeletonModel() {
        ((void (*)(void** self))TESModel_dtor_ea9e0)(p);
    }
};

struct BodyTextureModel {
    char b[0x28];
    BodyTextureModel() { BGSTextureModel_ctor(this); }
    ~BodyTextureModel() {
        ((FnVoidPtr)(void*)&TESModel_dtor_eb6a0)(this);
    }
};

struct BehaviorGraphModel {
    char b[0x28];
    BehaviorGraphModel() { BGSBehaviorGraphModel_ctor(this); }
    ~BehaviorGraphModel() {
        ((FnVoidPtr)(void*)&TESModel_dtor_eb690)(this);
    }
};

struct FixedString {
    void* p;
    FixedString() { BSFixedString_ctor_9a7d0(this); }
    ~FixedString() {
        ((FnVoidPtr)(void*)&BSFixedString_Release)(this);
    }
};

struct DecapitateArmorModels {
    char b[0x18];
    DecapitateArmorModels() { sub_1403eaf20(this); }
    ~DecapitateArmorModels() {
        BSTArray_Clear_eb2c0(this);
    }
};

struct DecapitateMorphNode {
    volatile long* p;
    DecapitateMorphNode() { NiPointer_ctor_7b050(this); }
    ~DecapitateMorphNode() {
        ReleaseRefCountedPtr_473f0(&p);
    }
};

struct AttackAnimationMap {
    void* p;
    AttackAnimationMap() { sub_1403eaf70(this); }
    ~AttackAnimationMap() {
        ((long long (*)(void* a1))sub_1403eb630)(&p);
    }
};

struct ArrAlloc {
    void* data;
    void* pad;
    __forceinline ArrAlloc() { BSTArrayHeapAllocator_ctor(this); }
    __forceinline ~ArrAlloc() {
        ((FnCharPtr)(void*)&BSTArrayHeapAllocator_dtor)((char*)this);
    }
};

struct ArrSize {
    uint32_t size;
    uint32_t pad;
    __forceinline ArrSize() { BSTArrayBase_ctor((char*)this); }
    __forceinline ~ArrSize() {
        ((FnCharPtr)(void*)&BSTArrayBase_dtor_e0ca0)((char*)this);
    }
};

struct BSTArrayWrap {
    ArrAlloc alloc;
    ArrSize sz;
    __forceinline ~BSTArrayWrap() {
        if (alloc.data) {
            ((void (*)(void* holder))BSTArrayHeapAllocator_Deallocate)(&alloc.data);
            sz.size = 0;
        }
    }
};

struct FixedStringArray {
    union {
        BSTArrayWrap array;
    };
    __forceinline FixedStringArray() { new (&array) BSTArrayWrap; }
    __forceinline ~FixedStringArray() {
        BSTArray_BSFixedString_dtor(&array);
    }
};

struct Vector {
    float x, y, z;
    __forceinline Vector() : x(0.0f), y(0.0f), z(0.0f) {}
};

struct RaceBases : Base0, Base20, Base30, Base40, Base50, Base60, Base70, Base88 {
    __forceinline RaceBases() { SetVtables(); }  // before the members, as the compiler does it
    __forceinline ~RaceBases() {}
    __forceinline void SetVtables() {
        Base0::vtbl = ((char*)vtbl_141861d68);
        Base20::vtbl = ((char*)vtbl_141861f48);
        Base30::vtbl = ((char*)vtbl_141861f80);
        Base40::vtbl = ((char*)vtbl_141861fa8);
        Base50::vtbl = ((char*)vtbl_141861fd0);
        Base60::vtbl = ((char*)vtbl_141861ff8);
        Base70::vtbl = ((char*)vtbl_141862020);
        Base88::vtbl = ((char*)vtbl_141862058);
    }
};

// TESRace with members that make and destroy themselves; names: src: COMMONLIB (types/TESRace.h)
struct TESRaceLayout : RaceBases {
    SkeletonModel skeletonModels[2];                // 098
    char data[0x80];                                // 0E8
    Vector offsets[3];                              // 168  of the mount, of the dismount and of the camera on a mount
    char pad_18C[0xC];                              // 18C
    BodyTextureModel bodyTextureModels[2];          // 198
    BehaviorGraphModel behaviorGraphs[2];           // 1E8
    FixedString rootBehaviorGraphNames[2];          // 238
    FixedString behaviorGraphProjectNames[2];       // 248
    char pad_258[0x28];                             // 258
    DecapitateArmorModels decapitateArmorModels[2]; // 280  one for each sex
    DecapitateMorphNode decapitateMorphNodes[4];    // 2B0  two for each sex
    AttackAnimationMap attackAnimationMaps[2];      // 2D0
    BSFixedStringWrap formEditorID;                 // 2E0
    char pad_2E8[0x28];                             // 2E8
    FixedString bipedObjectNames[0x20];             // 310
    BSTArrayWrap equipSlots;                        // 410
    char pad_428[0x20];                             // 428
    BSTArrayWrap speedOverrides;                    // 448
    FixedStringArray phonemeTargets;                // 460
    char pad_478[0x40];                             // 478

    __forceinline TESRaceLayout();
    __forceinline ~TESRaceLayout() {
        SetVtables();
        TESRace_ClearData(this);
    }
};

}
struct MemoryManager;
namespace {
// Struct_1403e6980_newEntryArray: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403e6980_newEntryArray {
    unsigned char _pad_0[0x10];
    unsigned char entryCount[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1403e6980_newEntryArray) == 0x18, "Struct_1403e6980_newEntryArray layout");
}
// Opaque_1403e6980_allocated: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403e6980_allocated;
// Opaque_1403e6980_value: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403e6980_value;
namespace {
// Struct_1403e6980_slotPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403e6980_slotPtr {
    unsigned char _pad_0[0x4A8];
    void* faceData;  // 4A8  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403e6980_slotPtr) == 0x4B0, "Struct_1403e6980_slotPtr layout");
}
namespace {
// Struct_1403e6980_owner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403e6980_owner {
    unsigned char _pad_0[0xC0];
    void* defaultHeadParts;  // C0  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403e6980_owner) == 0xC8, "Struct_1403e6980_owner layout");
}
namespace {
// Struct_1403e6980_entryArray: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403e6980_entryArray {
    void* storage;                        // 00  src: GUESS (medium)
    unsigned int capacity;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1403e6980_entryArray) == 0x18, "Struct_1403e6980_entryArray layout");
}
extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];
extern "C" unsigned char BSTArrayBase_SetAllocSize(void* minp, void* alloc, unsigned int cur, unsigned int req, int extra);  // 140ce0c10
namespace {
// Struct_1403e7d10_animData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403e7d10_animData {
    unsigned char _pad_0[0x8];
    int _refCount;  // 08  src: GUESS (low) (field of BSFaceGenAnimationData)
};
static_assert(sizeof(Struct_1403e7d10_animData) == 0xC, "Struct_1403e7d10_animData layout");
}
namespace {
// Struct_1403e7d10_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403e7d10_node {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
static_assert(sizeof(Struct_1403e7d10_node) == 0xC, "Struct_1403e7d10_node layout");
}
namespace {
// Struct_1403e7d10_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403e7d10_unk00 {
    unsigned char _pad_0[0x160];
    unsigned short flags;  // 160  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403e7d10_unk00) == 0x162, "Struct_1403e7d10_unk00 layout");
}
struct TESDataHandler;
namespace {
// Struct_1403e7d10_nodeOut: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403e7d10_nodeOut {
    void* faceNode;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403e7d10_nodeOut) == 0x8, "Struct_1403e7d10_nodeOut layout");
}
struct NPC;
struct ScrapArray;
extern "C" __declspec(thread) unsigned tls_memContext;
extern "C" const char* DAT_1418beda0;
extern "C" TESDataHandler* DAT_14219ded8;
extern "C" void* DAT_14219e5e0;
extern "C" void* vtbl_1417efb40[];
extern "C" TESRace* TESDataHandler_GetFormOfTypeAtIndex(void* mgr, unsigned char type, void* entryIndex);  // 1401ba840
extern "C" NPC* TESNPC_ctor(NPC* self);  // 1403bb820
extern "C" void sub_1403bf560(char* a, char* b);
extern "C" void TESNPC_GenerateFlattenedHeadPartArray(TESNPC* self, void** param_2);  // 1403c39c0
extern "C" bool BSFaceGenManager_CreateFaceGenHead(void* a1, char* self, void* b, TESNPC* c, bool d);  // 140432b90
extern "C" void BSFaceGenManager_PrepareHeadForShaders(void* a1, char* self, void* b, TESNPC* c);  // 140433050
struct IAllocatorFunctor_1403e7d10;
extern "C" void BSScrapArrayAllocator_Deallocate(ScrapArray* arr);  // 140ce11f0
extern "C" void NiObjectNET_SetName(char* a, char** b);  // 140eeac80
// 140eeac80
struct ScrapArray {
    void* allocator;
    uint64_t* data;
    uint32_t capacity;
    uint32_t pad14;
    uint32_t size;
    uint32_t pad1C;

    __forceinline ScrapArray() : allocator(nullptr), data(nullptr), capacity(0) {
        BSTArrayBase_ctor((char*)&size);
    }
    __forceinline ~ScrapArray() {
        if (data) {
            BSScrapArrayAllocator_Deallocate(this);
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&size);
    }
};
struct IAllocatorFunctor_1403e7d10 {
    void** vftable;
    void* allocator;
};
namespace {

__forceinline void* MMAlloc(unsigned long long size) {
    if (MemoryManager_Instance_uiinitFence != 2) {
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    }
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
}

struct TagGuard {
    unsigned* slot;
    unsigned oldVal;
    __forceinline TagGuard(unsigned tag) {
        slot = &tls_memContext;
        oldVal = *slot;
        *slot = tag;
    }
    __forceinline ~TagGuard() {
        *slot = oldVal;
    }
};

struct FixedStringTemp {
    char* data;
    __forceinline FixedStringTemp(const char* s) {
        BSFixedString_ctor_b0f90(&data, s);
    }
    __forceinline ~FixedStringTemp() {
        ((void (*)(char** out))BSFixedString_Release)(&data);
    }
};

struct AllocFunctorScope {
    IAllocatorFunctor_1403e7d10 f;
    __forceinline AllocFunctorScope(void* alloc) {
        f.vftable = vtbl_1417efb40;
        f.allocator = alloc;
    }
    __forceinline ~AllocFunctorScope() {
        f.vftable = ((void**)vtbl_1417e1408);
    }
};

}
// Opaque_1403e8650_value: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403e8650_value;
namespace {
// Struct_1403e8650_slotPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403e8650_slotPtr {
    unsigned char _pad_0[0x4A8];
    void* faceData;  // 4A8  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403e8650_slotPtr) == 0x4B0, "Struct_1403e8650_slotPtr layout");
}
struct IAllocatorFunctor_1403e8650;
struct IAllocatorFunctor_1403e8650 {
    void** vftable;
};
namespace {
struct PtrArray {
    void** data;
    uint32_t cap;
    uint32_t pad0C;
    uint32_t size;
    uint32_t pad14;

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline PtrArray() {
        ((char* (*)(char* a))BSTArrayHeapAllocator_ctor)((char*)this);
        BSTArrayBase_ctor((char*)this + 0x10);
    }
};

struct SlotObj {
    char pad00[0x98];
    PtrArray* arr98;
    char padA0[0x28];

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline SlotObj() {
        ((char* (*)(char* a))TESRace_FaceRelatedData_ctor)((char*)this);
    }
};

struct HeapAllocFunctor : IAllocatorFunctor_1403e8650 {
    void* allocator;
    __forceinline HeapAllocFunctor(void* a) {
        vftable = &(*(void**)&vtbl_1417e16e8);
        allocator = a;
    }
    __forceinline ~HeapAllocFunctor() {
        vftable = &(*(void**)&vtbl_1417e1408);
    }
};

struct ReserveFunctor : IAllocatorFunctor_1403e8650 {
    void* allocator;
    __forceinline ReserveFunctor(void* a) {
        vftable = &(*(void**)&vtbl_1417e16e8);
        allocator = a;
    }
    __forceinline ~ReserveFunctor() {}
};
}
// Scan 0x38-byte records for qword key a2; on match copy 0x28 bytes + tail dword to a3, return 1.
namespace {
// Struct_1403e9510_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403e9510_dst {
    unsigned char _pad_0[0x4];
    unsigned char speeds[0x24];          // 04  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned int tailDword;                 // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_1403e9510_dst) == 0x2C, "Struct_1403e9510_dst layout");
}
namespace {
// Struct_1403e9510_record: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403e9510_record {
    unsigned char _pad_0[0x28];
    unsigned int tailDword;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_1403e9510_record) == 0x2C, "Struct_1403e9510_record layout");
}
namespace {
// Struct_1403e9510_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403e9510_self {
    unsigned char _pad_0[0x448];
    long long recordsBase;  // 448  src: GUESS (low)
    unsigned char _pad_450[0x8];
    unsigned int overrideCount;  // 458  src: GUESS (medium)
    unsigned char _pad_45C[0x4];
};
static_assert(sizeof(Struct_1403e9510_self) == 0x460, "Struct_1403e9510_self layout");
}
#pragma optimize("t", on)
namespace {
// Struct_1403e35f0_a1: a record only this function uses, as far as it is known; src: SHAPE (used as TESRace by the code it comes from or goes to, field names from there)
struct Struct_1403e35f0_a1 {
    unsigned char _pad_0[0x98];
    unsigned char skeletonModels[0x8];  // 98  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1403e35f0_a1) == 0xA0, "Struct_1403e35f0_a1 layout");
}
namespace {
// Struct_1403e35f0_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403e35f0_v3 {
    unsigned char _pad_0[0x8];
    unsigned char modelPath[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1403e35f0_v3) == 0x10, "Struct_1403e35f0_v3 layout");
}
namespace {
// Struct_1403e6620_result: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403e6620_result {
    unsigned char _pad_0[0x6C];
    int entryID;  // 6C  src: GUESS (low)
};
static_assert(sizeof(Struct_1403e6620_result) == 0x70, "Struct_1403e6620_result layout");
}
namespace {
// Struct_1403e6620_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403e6620_slot {
    unsigned char _pad_0[0xC0];
    void* entryArray;  // C0  src: GUESS (low)
};
static_assert(sizeof(Struct_1403e6620_slot) == 0xC8, "Struct_1403e6620_slot layout");
}
namespace {
// Struct_1403e6620_arr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403e6620_arr {
    void* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1403e6620_arr) == 0x18, "Struct_1403e6620_arr layout");
}
namespace {
// Struct_1403e6b80_retval: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403e6b80_retval {
    unsigned char _pad_0[0xC0];
    void* emptyList;  // C0  src: GUESS (low)
};
static_assert(sizeof(Struct_1403e6b80_retval) == 0xC8, "Struct_1403e6b80_retval layout");
}
// Opaque_1403e6b80_key: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403e6b80_key;
namespace {
// Struct_1403e6b80_slotList: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403e6b80_slotList {
    unsigned char _pad_0[0xC0];
    void* entries;  // C0  src: GUESS (low)
};
static_assert(sizeof(Struct_1403e6b80_slotList) == 0xC8, "Struct_1403e6b80_slotList layout");
}
namespace {
// Struct_1403e6b80_slot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403e6b80_slot {
    unsigned char _pad_0[0x4A8];
    void* faceRelatedData;  // 4A8  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403e6b80_slot) == 0x4B0, "Struct_1403e6b80_slot layout");
}
extern "C" long long BSTArray_BGSHeadPart_BSTArrayHeapAllocator_Remove(void* list, int idx, int flag);  // 140391110
namespace {
// Struct_1403e8300_a1: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1403e8300_a1 {
    unsigned char _pad_0[0x428];
    signed char validEquipTypes;  // 428  src: GUESS (low) (field of TESRace)
};
static_assert(sizeof(Struct_1403e8300_a1) == 0x429, "Struct_1403e8300_a1 layout");
}

// sub_1401c50d0  name: `anonymous namespace'::SortRaceArray  // src: FO4_PDB (order: between 1401c0c10 and 1401c6fc0; same size, bytes alike, no other candidate close; FO4 size 92, here 92)
int TESRace::CompareEditorID(TESRace* rhs /* src: GUESS (medium) */) {
    SKD_FN(1401c50d0);
    // Sub-objects at +0x20 (the TESFullName base, see TESRace.h); their vtable slot 0x28 returns a name string.
    TESFullName* rhsSub = &static_cast<TESFullName&>(*rhs);  // src: GUESS (medium)
    const char* rhsName = rhsSub->GetFullName();  // src: GUESS (medium)
    const char* lhsName = (&static_cast<TESFullName&>(*this))->GetFullName();  // src: GUESS (medium)
    int cmp = _stricmp(lhsName, rhsName);  // src: GUESS (high)
    if (cmp <= 0)
        return (unsigned int)(cmp >= 0) - 1;
    return 1;
}

// sub_1403e3050  name: TESRace::TESRace  // src: LE_MAP (??0TESRace@@QAE@XZ, grow rv6 G1)
// sub_1403e3050: TESRace constructor. The bases and the members make themselves, then the values get their defaults.
__forceinline TESRaceLayout::TESRaceLayout() {
    constexpr uint8_t kRaceForm = 0xE;
    ((TESRace*)this)->formType = kRaceForm;
    TESRace_InitializeData(this);
}
TESRace* TESRace::Construct() throw(...) {
    SKD_FN(1403e3050);
    return (TESRace*)new (this) TESRaceLayout;
}

// sub_1403e36b0  name: TESRace::InitializeData  // src: COMMONLIB (vtable slot 0x4: void InitializeData() override)
// sub_1403e36b0: resets state fields, clears arrays, and releases ref-counted objects
void TESRace::InitializeData() {
    SKD_FN(1403e36b0);
    memset(&this->data, 0, 0xA4);

    this->data.skillBoosts[0].skill = 0xFF;
    this->data.skillBoosts[1].skill = 0xFF;
    this->data.skillBoosts[2].skill = 0xFF;
    this->data.skillBoosts[3].skill = 0xFF;
    this->data.skillBoosts[4].skill = 0xFF;
    this->data.skillBoosts[5].skill = 0xFF;
    this->data.skillBoosts[6].skill = 0xFF;

    *(uint32_t*)&this->data.weight[0] = 0x3F800000;
    *(uint32_t*)&this->data.height[0] = 0x3F800000;
    *(uint32_t*)&this->data.weight[1] = 0x3F800000;
    *(uint32_t*)&this->data.height[1] = 0x3F800000;

    this->data.startingHealth = fDefaultHealth;
    *(uint32_t*)&this->data.healthRegen = 0;
    this->data.startingMagicka = fDefaultMagicka;
    *(uint32_t*)&this->data.magickaRegen = 0;
    this->data.startingStamina = fDefaultStamina;
    *(uint32_t*)&this->data.staminaRegen = 0;
    this->data.baseMass = fDefaultMass;

    *(uint32_t*)&this->data.accelerate = 0x3F800000;
    *(uint32_t*)&this->data.decelerate = 0x3F800000;
    this->data.raceSize = 1;
    *(uint64_t*)&this->data.headObject = 0xFFFFFFFFFFFFFFFFULL;
    this->data.shieldObject = 0xFFFFFFFF;
    this->data.bodyObject = 0xFFFFFFFF;
    *(uint32_t*)&this->data.unarmedDamage = 0;
    this->data.unarmedReach = fHandReachDefault;
    *(uint64_t*)&this->data.aimAngleTolerance = 0;
    *(uint32_t*)&this->data.angleAccelerate = 0x3E800000;

    float defaultTolerance = fDefaultAngleTolerance;  // src: GUESS (low) (float constant staged through a local)
    this->data.angleTolerance = defaultTolerance;
    _ReadWriteBarrier();
    this->data.angleTolerance = fDefaultAngleTolerance;

    this->data.flags2 = 0;
    *(uint32_t*)&this->data.mountOffset.x = 0xC27DEA7F;
    *(uint64_t*)&this->data.mountOffset.y = 0;
    *(uint32_t*)&this->data.dismountOffset.x = 0xC2480000;
    *(uint32_t*)&this->data.dismountOffset.y = 0;
    *(uint64_t*)&this->data.dismountOffset.z = 0x42820000ULL;
    *(uint32_t*)&this->data.mountCameraOffset.y = 0xC3960000;
    *(uint32_t*)&this->data.mountCameraOffset.z = 0;

    *(uint64_t*)&this->defaultVoiceTypes[0] = g_pBGSVoiceType;
    *(uint64_t*)&this->defaultVoiceTypes[1] = g_pBGSVoiceType_2;
    this->decapitateArmors[0] = nullptr;
    this->decapitateArmors[1] = nullptr;
    *(uint64_t*)&this->clampFaceGeoValue = 0;
    this->validEquipTypes = 0xFFFFEFFF;  // src: GUESS (high) (u32 at 0x428 is validEquipTypes)
    this->bodyPartData = nullptr;
    this->morphRace = nullptr;
    this->armorParentRace = nullptr;

    char* p = (char*)&this->behaviorGraphs;  // src: GUESS (medium) (walks behaviorGraphs entries, stride 0x28)
    size_t count = 2;  // src: GUESS (low) (loop counter over SEXES)
    do {
        BaseFormComponent* obj1 = (BaseFormComponent*)(p - 0x150);  // src: GUESS (low) (object preceding the graph entry)
        obj1->InitializeDataComponent();
        BaseFormComponent* obj2 = (BaseFormComponent*)p;  // src: GUESS (low) (graph entry itself)
        obj2->InitializeDataComponent();
        p += 0x28;
        --count;
    } while (count);

    this->bloodImpactMaterial = nullptr;
    this->impactDataSet = nullptr;
    this->dismemberBlood = nullptr;
    this->corpseOpenSound = nullptr;
    this->corpseCloseSound = nullptr;
    this->unarmedEquipSlot = nullptr;

    char** strSlot = (char**)(&this->bipedObjectNameA[0]);  // src: GUESS (medium) (walks bipedObjectNameA)
    u64 strCount = 0x20;  // src: GUESS (medium) (kEditorTotal biped object names)
    do {
        if (PathFollowerStatePlayIdle_LoadGame_guard > _Init_thread_epoch) {
            crt_Init_thread_header(&PathFollowerStatePlayIdle_LoadGame_guard);
            if (PathFollowerStatePlayIdle_LoadGame_guard == -1) {
                InitGuard ig{nullptr};  // src: GUESS (low) (scope guard for the one-time init)
                BSFixedString_ctor_b0f90(&PathFollowerStatePlayIdle_LoadGame_static_BSFixedString, "");
                crt_atexit(AtExitDestroy_BSFixedStringCS_Static);
                crt_Init_thread_footer(&PathFollowerStatePlayIdle_LoadGame_guard);
            }
        }
        BSFixedString_assign_b11e0(strSlot, &PathFollowerStatePlayIdle_LoadGame_static_BSFixedString);
        ++strSlot;
        --strCount;
    } while (strCount);

    _ReadWriteBarrier();
    this->baseMoveTypes[0] = nullptr;
    this->baseMoveTypes[1] = nullptr;
    this->baseMoveTypes[2] = nullptr;
    this->baseMoveTypes[3] = nullptr;
    this->baseMoveTypes[4] = nullptr;
    *(uint64_t*)((char*)this + offsetof(TESRace, baseMoveTypes[5])) = 0;
    _ReadWriteBarrier();

    ClearArray((char*)&this->maleDecapitateArmorModels);
    ClearArray((char*)&this->femaleDecapitateArmorModels);

    ReleaseRef(*(RefObj**)&this->maleDecapitateMorphNode0);
    ReleaseRef(*(RefObj**)&this->maleDecapitateMorphNode1);
    ReleaseRef(*(RefObj**)&this->femaleDecapitateMorphNode0);
    ReleaseRef(*(RefObj**)&this->femaleDecapitateMorphNode1);

    this->faceRelatedData[0] = nullptr;
    this->faceRelatedData[1] = nullptr;
}

// sub_1403e3b30  name: TESRace::ClearData  // src: COMMONLIB (vtable slot 0x5: void ClearData() override)
// sub_1403e3b30: cleans up arrays, sub-objects, and refcounted members of an object
void TESRace::ClearData() {
    SKD_FN(1403e3b30);
    if (this->equipSlots.data) {
        BSTArrayHeapAllocator_Deallocate((void**)&this->equipSlots);
        this->equipSlots.size = 0;
    }

    char* p = (char*)this + offsetof(TESRace, bodyTextureModels);
    size_t count = 2;
    do {
        ((BaseFormComponent*)&((Struct_1403e3b30_p*)p)[-1].unk00[0])->ClearDataComponent();
        ((BaseFormComponent*)p)->ClearDataComponent();
        ((BaseFormComponent*)&((Struct_1403e3b30_1403e3b30*)p)->unk50[0])->ClearDataComponent();
        p += 0x28;
        --count;
    } while (count);

    if (this->speedOverrides.unkHashes) {
        BSTArrayHeapAllocator_Deallocate((void**)&this->speedOverrides);
        this->speedOverrides.numUnkHashes2 = 0;
    }

    char* arr460 = ((char*)this->phonemeTargets.data);
    if (arr460) {
        uint32_t n = this->phonemeTargets.size;
        if (n) {
            size_t i = n;
            do {
                BSFixedString_Release(arr460);
                arr460 += 8;
                --i;
            } while (i);
        }
        BSTArrayHeapAllocator_Deallocate((void**)&this->phonemeTargets);
        this->phonemeTargets.size = 0;
    }

    Opaque_1403e3b30_p4a8* p4a8 = (Opaque_1403e3b30_p4a8*)this->faceRelatedData[0];
    if (p4a8) {
        TESRace_FaceRelatedData_dtor(p4a8);
        operator_delete_sized(p4a8, 0xC8);
    }
    Opaque_1403e3b30_p4b0* p4b0 = (Opaque_1403e3b30_p4b0*)this->faceRelatedData[1];
    this->faceRelatedData[0] = nullptr;
    if (p4b0) {
        TESRace_FaceRelatedData_dtor(p4b0);
        operator_delete_sized(p4b0, 0xC8);
    }
    *(void**)((char*)this + offsetof(TESRace, faceRelatedData[1])) = nullptr;
    this->morphRace = nullptr;

    char* arr280 = ((char*)this->maleDecapitateArmorModels.unkHashes);
    if (arr280) {
        uint32_t n = this->maleDecapitateArmorModels.numUnkHashes2;
        if (n) {
            uint64_t i = n;
            do {
                NiPointer_Release_9adc0(arr280);
                arr280 += 8;
                --i;
            } while (i);
        }
        BSTArrayHeapAllocator_Deallocate((void**)&this->maleDecapitateArmorModels);
        this->maleDecapitateArmorModels.numUnkHashes2 = 0;
    }

    char* arr298 = ((char*)this->femaleDecapitateArmorModels.unkHashes);
    if (arr298) {
        uint32_t n = this->femaleDecapitateArmorModels.numUnkHashes2;
        if (n) {
            uint64_t i = n;
            do {
                NiPointer_Release_9adc0(arr298);
                arr298 += 8;
                --i;
            } while (i);
        }
        BSTArrayHeapAllocator_Deallocate((void**)&this->femaleDecapitateArmorModels);
        this->femaleDecapitateArmorModels.numUnkHashes2 = 0;
    }

    ReleaseRef_1403e3b30(*(RefObj_1403e3b30**)&this->maleDecapitateMorphNode0);
    ReleaseRef_1403e3b30(*(RefObj_1403e3b30**)&this->maleDecapitateMorphNode1);
    ReleaseRef_1403e3b30(*(RefObj_1403e3b30**)&this->femaleDecapitateMorphNode0);
    ReleaseRef_1403e3b30(*(RefObj_1403e3b30**)&this->femaleDecapitateMorphNode1);
}

// sub_1403e5930  name: TESRace::InitItemImpl  // src: COMMONLIB (vtable slot 0x13: void InitItemImpl() override)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1403e5930: TESRace::InitItemImpl
void TESRace::InitItemImpl() {
    SKD_FN(1403e5930);
    if (((this->formFlags >> 3) & 1) != 0)
        return;

    char* p = (char*)&this->bipedObjectNameA[0];
    for (size_t cnt = 0x20; cnt != 0; --cnt, p += 8) {
        BSFixedString_length((char* const*)p);
    }

    BGSBipedObjectForm_InitComponent((char*)&static_cast<BGSBipedObjectForm&>(*this), this);

    unsigned int soundFormId;  // src: GUESS (medium) (form ID read from +0x300)
    unsigned int raceFormId;  // src: GUESS (medium) (form ID read from +0x438/+0x440)
    unsigned int formId;  // src: GUESS (medium) (scratch form ID passed to sub_1401e6d00)
    unsigned int impactFormId;  // src: GUESS (medium) (form ID read from +0x2f0)

    if (this->defaultVoiceTypes[0]) {
        formId = (uint64_t)this->defaultVoiceTypes[0];
        TESFile* ctx = TESForm_GetFile(this, -1);
        TESForm_AddCompileIndex(&formId, (long long)ctx);
        void* f = TESForm_GetFormByNumericID(formId);
        *(void**)&this->defaultVoiceTypes[0] = RTDynamicCast_a97da(f, 0, desc_1420db9f8, desc_1420df6b8, 0);
    }

    if (this->defaultVoiceTypes[1]) {
        formId = (uint64_t)this->defaultVoiceTypes[1];
        TESFile* ctx = TESForm_GetFile(this, -1);
        TESForm_AddCompileIndex(&formId, (long long)ctx);
        void* f = TESForm_GetFormByNumericID(formId);
        *(void**)&this->defaultVoiceTypes[1] = RTDynamicCast_a97da(f, 0, desc_1420db9f8, desc_1420df6b8, 0);
    }

    if (this->decapitateArmors[0]) {
        formId = (uint64_t)this->decapitateArmors[0];
        TESFile* ctx = TESForm_GetFile(this, -1);
        TESForm_AddCompileIndex(&formId, (long long)ctx);
        void* f = TESForm_GetFormByNumericID(formId);
        void* armo = RTDynamicCast_a97da(f, 0, desc_1420db9f8, desc_1420dfe70, 0);
        *(void**)&this->decapitateArmors[0] = armo;
        if (armo) {
            ((TESForm*)armo)->GetPlayable();
        }
    }

    if (this->decapitateArmors[1]) {
        formId = (uint64_t)this->decapitateArmors[1];
        void* ctx = TESForm_GetFile(this, -1);
        TESForm_AddCompileIndex(&formId, (long long)ctx);
        void* f = TESForm_GetFormByNumericID(formId);
        void* armo = RTDynamicCast_a97da(f, 0, desc_1420db9f8, desc_1420dfe70, 0);
        *(void**)&this->decapitateArmors[1] = armo;
        if (armo) {
            ((TESForm*)armo)->GetPlayable();
        }
    }

    uint64_t bodyPartKey = (uint64_t)this->bodyPartData;
    if (bodyPartKey) {
        formId = bodyPartKey;
        if ((unsigned int)bodyPartKey) {
            TESFile* ctx = TESForm_GetFile(this, -1);
            TESForm_AddCompileIndex(&formId, (long long)ctx);
            void* f = TESForm_GetFormByNumericID(formId);
            *(void**)&this->bodyPartData = RTDynamicCast_a97da(f, 0, desc_1420db9f8, desc_1420e8f60, 0);
        }
    }

    impactFormId = *(unsigned int*)&this->impactDataSet;
    if (impactFormId) {
        void* ctx = TESForm_GetFile(this, -1);
        TESForm_AddCompileIndex(&impactFormId, (long long)ctx);
        void* f = TESForm_GetFormByNumericID(impactFormId);
        *(void**)&this->impactDataSet = RTDynamicCast_a97da(f, 0, desc_1420db9f8, desc_1420dbd08, 0);
    }

    if (this->bloodImpactMaterial) {
        formId = (uint64_t)this->bloodImpactMaterial;
        void* ctx = TESForm_GetFile(this, -1);
        TESForm_AddCompileIndex(&formId, (long long)ctx);
        TESForm* f = TESForm_GetFormByNumericID(formId);
        if (f && f->formType == 0x63)
            *(void**)&this->bloodImpactMaterial = f;
        else
            this->bloodImpactMaterial = nullptr;
    }

    soundFormId = *(unsigned int*)&this->corpseOpenSound;
    if (soundFormId) {
        void* ctx = TESForm_GetFile(this, -1);
        TESForm_AddCompileIndex(&soundFormId, (long long)ctx);
        void* f = TESForm_GetFormByNumericID(soundFormId);
        *(void**)&this->corpseOpenSound = RTDynamicCast_a97da(f, 0, desc_1420db9f8, desc_1420e7c70, 0);
    }

    soundFormId = *(unsigned int*)&this->corpseCloseSound;
    if (soundFormId) {
        void* ctx = TESForm_GetFile(this, -1);
        TESForm_AddCompileIndex(&soundFormId, (long long)ctx);
        void* f = TESForm_GetFormByNumericID(soundFormId);
        *(void**)&this->corpseCloseSound = RTDynamicCast_a97da(f, 0, desc_1420db9f8, desc_1420e7c70, 0);
    }

    soundFormId = *(unsigned int*)&this->dismemberBlood;
    if (soundFormId) {
        void* ctx = TESForm_GetFile(this, -1);
        TESForm_AddCompileIndex(&soundFormId, (long long)ctx);
        void* f = TESForm_GetFormByNumericID(soundFormId);
        *(void**)&this->dismemberBlood = RTDynamicCast_a97da(f, 0, desc_1420db9f8, desc_1420dbd30, 0);
    }

    if (this->faceRelatedData[0]) {
        TESRace_FaceRelatedData_InitItem(this->faceRelatedData[0], this, 0);
        TESRace_FaceRelatedData_ValidateData(this->faceRelatedData[0], (char*)this, 0);
    }

    if (this->faceRelatedData[1]) {
        TESRace_FaceRelatedData_InitItem(this->faceRelatedData[1], this, 1);
        TESRace_FaceRelatedData_ValidateData(this->faceRelatedData[1], (char*)this, 1);
    }

    ::BGSSkinForm_InitComponent((char*)&static_cast<BGSSkinForm&>(*this), this);
    TESSpellList_InitComponent((char*)&static_cast<TESSpellList&>(*this), this);
    BGSKeywordForm_InitComponent((char*)&static_cast<BGSKeywordForm&>(*this), this);
    BGSAttackDataForm_InitItem((long long)&static_cast<BGSAttackDataForm&>(*this), this);

    void** mvPtr = (void**)&this->baseMoveTypes[0];
    for (size_t cnt = 6; cnt != 0; --cnt, ++mvPtr) {
        formId = *(unsigned int*)mvPtr;
        if (formId) {
            TESFile* ctx = TESForm_GetFile(this, -1);
            TESForm_AddCompileIndex(&formId, (long long)ctx);
            void* f = TESForm_GetFormByNumericID(formId);
            *mvPtr = RTDynamicCast_a97da(f, 0, desc_1420db9f8, desc_1420e9718, 0);
        }
    }

    unsigned int speedCount = this->speedOverrides.numUnkHashes2;
    for (unsigned int i = 0; i < speedCount; ++i) {
        size_t off = (size_t)i * 0x38;
        formId = *(unsigned int*)((char*)this->speedOverrides.unkHashes + off);
        void* ctx = TESForm_GetFile(this, -1);
        TESForm_AddCompileIndex(&formId, (long long)ctx);
        TESForm* f = TESForm_GetFormByNumericID(formId);
        if (f && f->formType == 0x7f) {
            *(void**)((char*)this->speedOverrides.unkHashes + off) = f;
        } else {
            unsigned int curSize = this->speedOverrides.numUnkHashes2;
            unsigned int rem = curSize - i - 1;
            unsigned int cnt = 1;
            if (rem < 1)
                cnt = rem;
            BSTArrayBase_MoveItems((char*)&this->speedOverrides.numUnkHashes2, (char*)this->speedOverrides.unkHashes, i, curSize - cnt, cnt, 0x38);
            --this->speedOverrides.numUnkHashes2;
            --i;
            --speedCount;
        }
    }

    unsigned int equipCount = this->equipSlots.size;
    for (unsigned int j = 0; j < equipCount; ++j) {
        size_t off = (size_t)j * 8;
        formId = *(unsigned int*)((char*)this->equipSlots.data + off);
        void* ctx = TESForm_GetFile(this, -1);
        TESForm_AddCompileIndex(&formId, (long long)ctx);
        TESForm* f = TESForm_GetFormByNumericID(formId);
        if (f && f->formType == 0x78) {
            *(void**)((char*)this->equipSlots.data + off) = f;
        } else {
            unsigned int curSize = this->equipSlots.size;
            unsigned int rem = curSize - j - 1;
            unsigned int cnt = 1;
            if (rem < 1)
                cnt = rem;
            BSTArrayBase_MoveItems((char*)&this->equipSlots.size, (char*)this->equipSlots.data, j, curSize - cnt, cnt, 8);
            --this->equipSlots.size;
            --j;
            --equipCount;
        }
    }

    if (this->unarmedEquipSlot) {
        formId = (uint64_t)this->unarmedEquipSlot;
        this->unarmedEquipSlot = nullptr;
        void* ctx = TESForm_GetFile(this, -1);
        TESForm_AddCompileIndex(&formId, (long long)ctx);
        TESForm* f = TESForm_GetFormByNumericID(formId);
        if (f && f->formType == 0x78) {
            *(void**)&this->unarmedEquipSlot = f;
        }
    }

    for (unsigned int k = 0; k < 2; ++k) {
        SStr modelPath;
        SStr modelStem;
        SStr modelDir;
        SStr behaviorFile;
        SStr modelExt;
        behaviorFile.ptr = nullptr;
        behaviorFile.len = 0;
        modelDir.ptr = nullptr;
        modelDir.len = 0;
        modelPath.ptr = nullptr;
        modelPath.len = 0;
        modelStem.ptr = nullptr;
        modelStem.len = 0;
        modelExt.ptr = nullptr;
        modelExt.len = 0;

        TESModel* obj = (TESModel*)&((Struct_1403e5930_this_el*)this)[((ptrdiff_t)(int)k * 5 + 0x3d)];
        long long res = (long long)obj->GetModel();
        SplitPathAtLastSeparator(res, modelDir.buf, modelPath.buf);
        SplitPathExtension(modelPath.ptr ? modelPath.ptr : str_Empty_19, &modelStem, &modelExt);

        Struct_1403e5930_slot* slot = (Struct_1403e5930_slot*)&((Struct_1403e5930_this_el*)this)[(size_t)k];
        {
            FixedStrTemp tmp1(modelStem.ptr ? modelStem.ptr : str_Empty_19);
            BSFixedString_MoveAssign((char*)&slot->behaviorGraphProjectNames, (char*)&tmp1);
        }

        if (AnimationSystemUtils_GetRootBehaviorFilenameFromProject((void*)(modelDir.ptr ? modelDir.ptr : str_Empty_19), (void*)(modelPath.ptr ? modelPath.ptr : str_Empty_19), behaviorFile.buf)) {
            FixedStrTemp tmp2(behaviorFile.ptr ? behaviorFile.ptr : str_Empty_19);
            BSFixedString_MoveAssign((char*)&slot->rootBehaviorGraphNames, (char*)&tmp2);
        }
    }

    for (unsigned int m = 0; m < 2; ++m) {
        this->InitEquipPairTables(m);
    }

    raceFormId = *(unsigned int*)&this->morphRace;
    if (raceFormId) {
        void* ctx = TESForm_GetFile(this, -1);
        TESForm_AddCompileIndex(&raceFormId, (long long)ctx);
        void* f = TESForm_GetFormByNumericID(raceFormId);
        *(void**)&this->morphRace = RTDynamicCast_a97da(f, 0, desc_1420db9f8, desc_1420e0550, 0);
    }

    raceFormId = *(unsigned int*)&this->armorParentRace;
    if (raceFormId) {
        void* ctx = TESForm_GetFile(this, -1);
        TESForm_AddCompileIndex(&raceFormId, (long long)ctx);
        void* f = TESForm_GetFormByNumericID(raceFormId);
        *(void**)&this->armorParentRace = RTDynamicCast_a97da(f, 0, desc_1420db9f8, desc_1420e0550, 0);
    }

    TESForm_SetInitialized((char*)this, true);
}

// sub_1403e6280  name: TESRace::GetMovementTypeDataForMovementType  // src: FO4_PDB (?GetMovementTypeDataForMovementType@TESRace@@QEBA_NPEBVBGSMovementType@@AEAUTypeData@Movement@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 7.7, 2.7 above the next one)
bool TESRace::GetMovementTypeDataForMovementType(BGSMovementType* rec /* src: GUESS (medium) */, char* out /* src: GUESS (medium) */) {
    SKD_FN(1403e6280);
    bool hasRec = rec != 0;  // src: GUESS (medium)
    if (rec) {
        BSFixedString_assign_b11e0((char**)out, (char**)&rec->movementTypeData);
        Struct_1403e6280_dst* dst = (Struct_1403e6280_dst*)&((Struct_1403e6280_out*)out)->movementSpeeds[0];  // src: GUESS (medium) destination fields after the header
        *(double*)((Struct_1403e6280_out*)out)->directionalScale = *(double*)&rec->movementTypeData.directional;
        ((Struct_1403e6280_out*)out)->rotationSpeed = *(unsigned int*)&rec->movementTypeData.rotationSpeed;
        unsigned index = 0;  // src: GUESS (medium)
        unsigned char found = 0;  // src: GUESS (medium)
        if (this->speedOverrides.numUnkHashes2) {
            while (!found) {
                long long entryOffset = 0x38LL * index;  // src: GUESS (medium) 0x38-byte table entries
                char* table = (char*)this->speedOverrides.unkHashes;  // src: GUESS (medium)
                // find the override entry whose first pointer matches rec
                if (*(char**)(table + entryOffset) == (char*)rec) {
                    Struct_1403e6280_entry* entry = (Struct_1403e6280_entry*)(table + entryOffset);  // src: GUESS (medium)
                    long long delta = (char*)&entry->speeds - (char*)dst;  // src: GUESS (low)
                    unsigned* dstWord = (unsigned*)&dst->speeds;  // src: GUESS (low)
                    long long wordCount = 5;  // src: GUESS (low)
                    do {
                        dstWord[-1] = *(unsigned*)&((Struct_1403e6280_dstWord*)((char*)dstWord + delta))[-1].runSpeed;
                        *dstWord = *(unsigned*)((char*)dstWord + delta);
                        dstWord += 2;
                        --wordCount;
                    } while (wordCount);
                    dst->turnSpeed = entry->turnSpeed;
                    found = 1;
                }
                ++index;
                if (index >= this->speedOverrides.numUnkHashes2)
                    break;
            }
        }
        if (!found) {
            // no override entry: copy the fields straight from rec
            long long delta = (char*)((Struct_1403e6280_rec*)rec)->defaultSpeeds - (char*)dst;  // src: GUESS (low)
            unsigned* dstWord = (unsigned*)&dst->speeds;  // src: GUESS (low)
            long long wordCount = 5;  // src: GUESS (low)
            do {
                dstWord[-1] = *(unsigned*)&((Struct_1403e6280_dstWord*)((char*)dstWord + delta))[-1].runSpeed;
                *dstWord = *(unsigned*)((char*)dstWord + delta);
                dstWord += 2;
                --wordCount;
            } while (wordCount);
            dst->turnSpeed = ((Struct_1403e6280_rec*)rec)->turnSpeed;
        }
    }
    return hasRec;  // src: GUESS (low)
}

// sub_1403e6390  name: TESRace::AddDefaultHeadPart  // src: FO4_PDB (?AddDefaultHeadPart@TESRace@@QEAA_NW4SEX@@PEAVBGSHeadPart@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 7.5, 2.5 above the next one)
// sub_1403e6390 -- fetch the 0x2c-byte record for key (a 0x38-byte entry table at this+0x448, count +0x458,
// record at entry+8): copy it to out; when the key is not in the table copy the key object's own record
// (key+0x28 .. 0x28 bytes + dword at key+0x50). Returns key != null (no copy when null).
bool TESRace::AddDefaultHeadPart(BGSMovementType* key /* src: GUESS (medium) */, Struct_1403e6390* out /* src: GUESS (medium) */) {
    SKD_FN(1403e6390);
    bool hasKey = key != 0;  // src: GUESS (high) returned as the result
    if (!key) return hasKey;
    unsigned count = this->speedOverrides.numUnkHashes2;  // src: GUESS (medium) entry count
    bool found = false;  // src: GUESS (medium) set once key is matched in the table
    for (unsigned idx = 0; idx < count;) {  // src: GUESS (medium) table index
        if (found) return hasKey;
        Struct_1403e6390_entry* entry = &((Struct_1403e6390_entry*)this->speedOverrides.unkHashes)[(unsigned long long)idx];  // src: GUESS (medium) table entry
        if ((char*)entry->movementType == (char*)key) {
            copy40((char*)out, (char*)&entry->speeds);
            out->unk28 = entry->turnSpeed;
            found = true;
        }
        idx++;
    }
    if (found) return hasKey;
    copy40((char*)out, (char*)((Struct_1403e6280_rec*)key)->defaultSpeeds);
    out->unk28 = ((Struct_1403e6280_rec*)key)->turnSpeed;
    return hasKey;  // src: GUESS (low)
}

// sub_1403e6fc0  name: TESRace::SetSlotData  // src: GUESS (confidence: low) (lazily allocates 0xC8 object per slot at self+0x4A8, stores value at obj+0xB8; caller is TESRace::Lo)
// sub_1403e6fc0: lazily create per-slot object at a1+0x4A8[a2]; if a3 non-null, store a3 at obj+0xB8.
void TESRace::SetSlotData(int slot /* src: GUESS (high) */, Opaque_1403e6fc0_value* value /* src: GUESS (medium) */) {
    SKD_FN(1403e6fc0);
    s64 idx = slot;  // src: GUESS (high)
    if (value) {
        long long off = 8 * (long long)slot;  // byte offset of the slot pointer  // src: GUESS (medium)
        if (((Struct_1403e6fc0_this*)((char*)this + off))->faceRelatedData == 0) {
            // one-time init of the memory manager's allocation state
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            void* slotObj = MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xC8, 0, 0);  // src: GUESS (medium)
            if (slotObj)
                slotObj = TESRace_FaceRelatedData_ctor(slotObj);
            ((Struct_1403e6fc0_this*)((char*)this + off))->faceRelatedData = slotObj;
        }
    }
    Struct_1403e6fc0_existing* existing = (Struct_1403e6fc0_existing*)((char**)this->faceRelatedData)[idx];  // src: GUESS (medium)
    if (existing)
        existing->defaultHairColor = value;
}

// sub_1403e7930  name: TESRace::PreloadDecapitateArmorFinish  // src: LE_MAP (?PreloadDecapitateArmorFinish@TESRace@@QAEXW4SEX@@@Z, matched within its source file (tools: small pool), confidence: medium: score 25.9, gap 19.5)
// sub_1403e7930: loads and attaches _0/_1 morph NIF nodes for an armor addon slot
void TESRace::LoadArmorAddonMorphNodes(int slotIndex /* src: GUESS (medium) */) {
    SKD_FN(1403e7930);
    ptrdiff_t idx = slotIndex;  // src: GUESS (medium)
    Struct_1403e7930_armorAddon* armorAddon = (Struct_1403e7930_armorAddon*)*(char**)(((char*)this) + idx * 8 + 0x270);  // src: GUESS (medium)
    if (!armorAddon)
        return;

    // Morph slot 0 for this index; if already filled, nothing to do.
    volatile signed __int32** morph0Slot = (volatile signed __int32**)(((char*)this) + ((idx + 0x2B) << 4));  // src: GUESS (medium)
    if (*morph0Slot)
        return;

    uint32_t count = armorAddon->count;  // src: GUESS (medium)
    for (uint32_t i = 0; i < count; ++i) {  // src: GUESS (high)
        TESObjectARMA* item = (TESObjectARMA*)((char**)armorAddon->armorAddons)[(uint64_t)i];  // src: GUESS (medium)
        if (!item->UseModel(this))
            continue;

        TESModel* model = item->GetBipedTESModel(slotIndex);  // src: GUESS (medium)
        if (!model)
            continue;

        const char* path = model->GetModel();  // src: GUESS (medium)
        size_t len = strlen(path);  // src: GUESS (medium)

        char pathBuf[0x104];  // src: GUESS (medium)
        strcpy_s(pathBuf, 0x104, path);

        LoadParams params;  // src: GUESS (medium)
        params.a = 3;
        params.b = 3;
        params.c = 0x1010000;

        NiPtr node0;  // _0 variant  // src: GUESS (high)
        NiPtr node1;  // _1 variant  // src: GUESS (high)

        // Load the variant named by the path, then flip the suffix digit to load the other one.
        char** otherOut;  // src: GUESS (low)
        if (path[len - 5] == '1') {
            BSModelDB_Demand_c92c0(pathBuf, (char**)&node1.p, &params);
            pathBuf[len - 5] = '0';
            otherOut = (char**)&node0.p;
        } else {
            BSModelDB_Demand_c92c0(pathBuf, (char**)&node0.p, &params);
            pathBuf[len - 5] = '1';
            otherOut = (char**)&node1.p;
        }
        BSModelDB_Demand_c92c0(pathBuf, otherOut, &params);  // src: GUESS (low)

        if (node0.p) {
            if (!*morph0Slot) {
                Node_1403e7930* nd = new Node_1403e7930();  // src: GUESS (medium)
                NiPointer_BipedAnim_MorphNode_assign(morph0Slot, (volatile signed __int32*)nd);
            }
            ::TESRace_StripFacegenTextures(this, node0.p);
            void* target = (void*)*morph0Slot;  // src: GUESS (medium)
            (*(void (**)(void*, RefObj_1403e7930*, bool))(*(char**)target + 0x1A8))(target, node0.p, true);
        }

        if (node1.p) {
            volatile signed __int32** morph1Slot = (volatile signed __int32**)((char*)&this->maleDecapitateMorphNode1 + idx * 0x10);  // src: GUESS (medium)
            if (!*morph1Slot) {
                Node_1403e7930* nd = new Node_1403e7930();  // src: GUESS (medium)
                NiPointer_BipedAnim_MorphNode_assign(morph1Slot, (volatile signed __int32*)nd);
            }
            ::TESRace_StripFacegenTextures(this, node1.p);
            void* target = (void*)*morph1Slot;  // src: GUESS (medium)
            (*(void (**)(void*, RefObj_1403e7930*, bool))(*(char**)target + 0x1A8))(target, node1.p, true);
        }
    }
}

// sub_1403e7bd0  name: TESRace::StripFacegenTextures  // src: LE_MAP (?StripFacegenTextures@TESRace@@QAEXPAVNiAVObject@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1403e7bd0: recursive visitor over child list (vfunc+0x18) or leaf node (vfunc+0x38, type check vs DAT_1433d49d8, flag-gated vfunc+0x48 call)
void TESRace::StripFacegenTextures(void* node /* src: GUESS (medium) */) {
    SKD_FN(1403e7bd0);
    if (!node)
        return;
    Struct_1403e7bd0_container* container = (Struct_1403e7bd0_container*)(*(void* (**)(void*))(*(char**)node + 0x18))(node);  // src: GUESS (medium)
    if (container) {
        unsigned index = 0;  // src: GUESS (high)
        if (container->childCount) {
            do {
                ((void (*)(TESRace*, void* node /* src: GUESS (medium) */))::TESRace_StripFacegenTextures)(this, *(void**)((char*)container->children + 8 * index));
                index = index + 1;
            } while (index < container->childCount);
        }
    } else if ((*(void* (**)(void*))(*(char**)node + 0x38))(node)) {
        // vfunc+0x38 is called twice in the original; both calls are kept as-is
        Struct_1403e7bd0_target* target = (Struct_1403e7bd0_target*)*(char**)((char*)(*(void* (**)(void*))(*(char**)node + 0x38))(node) + 0x128);  // src: GUESS (low)
        if (target) {
            if ((*(void* (**)(void*))(target->vtbl)->unk10)(target) == (void*)BSLightingShaderProperty_ms_RTTI) {
                unsigned long long flags = target->flags;  // src: GUESS (medium)
                if ((flags & 0x200000) != 0 || (flags & 0x400) != 0) {
                    char* owner = (char*)target->material;  // src: GUESS (low)
                    (*(void (**)(void*))(*(char**)owner + 0x48))(owner);
                }
            }
        }
    }
}

// sub_1403e8a90  name: TESRace::SetFormEditorID  // src: COMMONLIB (vtable slot 0x33: bool SetFormEditorID(const char* a_str) override)
// sub_1403e8a90: alloca-copy a C string, look it up, and store it at self+0x2e0 if the key changed; returns 1 if stored.
bool TESRace::SetFormEditorID(const char* str /* src: GUESS (high) */) {
    SKD_FN(1403e8a90);
    u64 length = 0xFFFFFFFFFFFFFFFFull;  // src: GUESS (medium)
    do ++length;
    while (str[length]);
    u64 bufSize = length + 1;  // src: GUESS (medium)
    u64 allocSize = bufSize + 0xF;  // src: GUESS (low)
    if (allocSize < bufSize) allocSize = 0xFFFFFFFFFFFFFF0ull;
    char* copyBuf = (char*)_alloca(allocSize & 0xFFFFFFFFFFFFFFF0ull);  // src: GUESS (medium)
    strcpy_s(copyBuf, bufSize, str);
    char* tmpKey;  // src: GUESS (low)
    // lookup yields a BSFixedString handle for the copied key
    Struct_1403e8a90_lookupResult* lookupResult = (Struct_1403e8a90_lookupResult*)BSFixedString_ctor_b0f90(&tmpKey, copyBuf);  // src: GUESS (medium)
    unsigned long long currentKey = (unsigned long long)this->formEditorID.data;  // src: GUESS (medium)
    unsigned long long newKey = (unsigned long long)lookupResult->chars;  // src: GUESS (medium)
    // release the temporary handle before comparing
    ((void (*)(void*))&BSFixedString_Release)(&tmpKey);
    if (currentKey == newKey) return 0;
    BSFixedString_write((unsigned long long*)&this->formEditorID, copyBuf);
    return 1;
}

// sub_1403e8b50  name: TESForm::LookupSlotHashValue  // src: GUESS (confidence: low) (indexes per-slot hash table at self+0x2D0, walks collision chain comparing keys, returns stored valu)
// Lookup a keyed entry in a per-slot hash table; returns the stored value or 0.
long long TESRace::LookupSlotHashValue(int slot /* src: GUESS (medium) */, unsigned int key /* src: GUESS (medium) */) {
    SKD_FN(1403e8b50);
    s64 result = 0;  // src: GUESS (high)
    // Per-slot table pointers live in this->attackAnimationArrayMap[] (offset 0x2D0); the table itself is not typed in the headers.
    Struct_1403e8b50_table* table = (Struct_1403e8b50_table*)this->attackAnimationArrayMap[slot];  // src: GUESS (medium)
    if (table) {
        unsigned int hash;  // src: GUESS (high)
        BSCRC32_CRC_4Bytes(&hash, key);
        // Bucket array at +0x38; bucket count at +0x1C is a power of two, so mask with count-1.
        char* buckets = (char*)table->buckets;  // src: GUESS (medium)
        if (buckets) {
            unsigned int idx = hash & (table->capacity - 1);  // src: GUESS (high)
            Struct_1403e8b50_entry* entry = &((Struct_1403e8b50_entry*)buckets)[idx];  // src: GUESS (medium)
            if (entry->next) {
                // Walk the collision chain until the sentinel at +0x28.
                do {
                    if (entry->key == key)
                        return entry->attackAnimations;
                    entry = (Struct_1403e8b50_entry*)entry->next;
                } while ((char*)entry != (char*)table->sentinel);
                return 0;
            }
        }
    }
    return result;
}

// sub_1403eb840  name: TESRace::~TESRace  // src: COMMONLIB (vtable slot 0x0: ~TESRace() override)
// Scalar deleting destructor: base dtor, then sized free (0x4b8) if flag bit 0 set.
TESRace* TESRace::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(1403eb840);
    TESRace_dtor_e3350(this);
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x4b8);
    return this;
}

// sub_1403e3650  name: TESRace::GetModel  // src: FO4_PDB (order: between 1403e3050 and 1403e36b0; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 100, here 89)
long long TESRace::GetModel(int modelIndex /* src: GUESS (medium) */) {
    SKD_FN(1403e3650);
    Struct_1403e3650_v3* modelEntry = (Struct_1403e3650_v3*)&((unsigned long long*)this)[((long long)modelIndex + 4LL * modelIndex + 0x13)];  // src: GUESS (confidence: medium)
    if (!(int)BSFixedString_length((char* const*)&modelEntry->modelPath))
        modelEntry = (Struct_1403e3650_v3*)this->skeletonModels;
    if (modelEntry)
        return (*(long long (**)(char*))(*(char**)modelEntry + 0x20))((char*)modelEntry);
    return 0;
}

// sub_1403e85c0  name: TESRace::GetBipedObjectCount  // src: FO4_PDB (order: between 1403e8300 and 1403e8a90; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 73, here 74)
// Returns how many of the race's 32 body slots have a name.
int TESRace::GetBipedObjectCount() {
    SKD_FN(1403e85c0);
    int count = 0;
    for (const clib::BSFixedString& name : this->bipedObjectNameA) {
        if (((unsigned int (*)(const clib::BSFixedString* string))BSFixedString_length)(&name))
            ++count;
    }
    return count;
}

// sub_1403e6c80  name: TESRace::GetHasDefaultHeadPart  // src: FO4_PDB (?GetHasDefaultHeadPart@TESRace@@QEAA_NW4SEX@@PEAVBGSHeadPart@@@Z, matched within its source file (tools: small pool), confidence: medium: score 12.3, gap 5.9)
// sub_1403e6c80: tells whether a head part is one of those that every person of a race and sex has.
bool TESRace::GetHasDefaultHeadPart(int sex /* src: GUESS (high) */, const BGSHeadPart* headPart /* src: GUESS (high) */) {
    SKD_FN(1403e6c80);
    const auto* faceData = (const Struct_1403e6c80_faceRelatedData*)this->faceRelatedData[sex];  // src: GUESS (high)
    if (!faceData || !faceData->headParts)
        return false;
    return IndexOf(*faceData->headParts, headPart) != kNotFound;
}

// sub_1403e7cb0  name: TESRace::HasDecapitateArmor  // src: LE_MAP (?HasDecapitateArmor@TESRace@@QAE_NW4SEX@@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.5, gap 4.6)
// sub_1403e7cb0: calls sub_1403e7930(a1,a2), returns true if slot[a2+0x2b] or slot[a2] at +0x2b8 is non-null.
bool TESRace::HasDecapitateArmor(int index /* src: GUESS (medium) */) {
    SKD_FN(1403e7cb0);
    long long slot = index;  // src: GUESS (medium)
    TESRace_PreloadDecapitateArmorFinish(this, slot);
    if (((Struct_1403e7cb0_self_el*)this)[slot + 0x2B].morphNode != 0)
        return true;
    if (*(long long*)((char*)this + 0x10 * slot + 0x2B8) != 0)
        return true;
    return false;
}

// sub_1403e8380  name: TESRace::GetTintingTemplateEntryByID  // src: LE_MAP (?GetTintingTemplateEntryByID@TESRace@@QBEPAURaceTintingTemplateEntry@@G@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1403e8380: scan up to 2 record tables (this+0x4a8[i] -> +0x90 array {data, ..., count@+0x10})
// for a record whose first word == a2; returns it or null.
unsigned short* TESRace::GetTintingTemplateEntryByID(unsigned short recordId /* src: GUESS (medium) */) {
    SKD_FN(1403e8380);
    unsigned short* record = 0;  // src: GUESS (high) (returned match, or null)
    unsigned tableIndex = 0;  // src: GUESS (high) (loop counter over the two tables)
    do {
        if (tableIndex >= 2)
            break;
        Struct_1403e8380_recordTable* recordTable = (Struct_1403e8380_recordTable*)this->faceRelatedData[tableIndex];  // src: GUESS (medium) (table owner at this+0x4a8[i])
        if (recordTable && recordTable->tintingTemplate) {
            unsigned recordIndex = 0;  // src: GUESS (high) (loop counter over the record array)
            while (!record) {
                Struct_1403e8380_recordArray* recordArray = (Struct_1403e8380_recordArray*)((Struct_TESRace_faceRelatedData*)this->faceRelatedData[tableIndex])->unk90;  // src: GUESS (medium) (array header with count at +0x10)
                unsigned short* prevRecord = record;  // src: GUESS (medium) (value to restore when this entry does not match)
                if (recordIndex >= recordArray->count)
                    break;
                record = ((unsigned short**)recordArray->entries)[(size_t)recordIndex];
                if (*record != recordId)
                    record = prevRecord;
                recordIndex = recordIndex + 1;
            }
        }
        tableIndex = tableIndex + 1;
    } while (!record);
    return record;  // src: GUESS (low)
}

// sub_1403e89d0  name: TESRace::GetIsVampire  // src: LE_MAP (?GetIsVampire@TESRace@@QBE_NXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1403e89d0 -- true when the singleton (sub_1401c8530) has flag +0xca8 and object +0x760, and vcall 0x20 on this+0x70 succeeds.
bool TESRace::GetIsVampire() {
    SKD_FN(1403e89d0);
    BGSDefaultObjectManager_func();
    Struct_1403e89d0_mgr* mgr = (Struct_1403e89d0_mgr*)BGSDefaultObjectManager_func();  // src: GUESS (medium) (singleton returned by sub_1401c8530)
    if (mgr->hasVampireKeyword != 0 && mgr->vampireKeyword != 0) {
        if (((char (*)(void*, void*))(*(const BGSKeywordForm_vtbl**)(&(((Struct_Actor_race*)this)->unk70)))->HasKeyword)(&(((Struct_Actor_race*)this)->unk70), mgr->vampireKeyword)) return true;  // retail 0x1403e89f4: rdx = [mgr+0x760]; class: RECORDED (receiver seen in the original game)
    }
    return false;
}

// sub_1403e8a20  name: TESRace::IsBeastRace  // src: GUESS (confidence: medium) (race equals default objects 0x159 or 0x15a, werewolf and vampire lord; menu code tests the same pair)
// sub_1403e8a20 -- true when x equals either of two optional handles held in the singleton (+0xae8 gated by +0xd19, +0xaf0 gated by +0xd1a).
bool TESRace::IsBeastRace() {
    SKD_FN(1403e8a20);
    Struct_1403e8a20_defaultObjMgr* defaultObjMgr = (Struct_1403e8a20_defaultObjMgr*)BGSDefaultObjectManager_func();  // src: GUESS (medium) singleton returned by BGSDefaultObjectManager::func
    TESForm* handleAE8 = 0;  // src: GUESS (low) optional default-object race at +0xaf0, gated by +0xd1a
    TESForm* handleAF0 = handleAE8;  // src: GUESS (low) optional default-object race at +0xae8, gated by +0xd19
    // first gate: +0xd19 enables the +0xae8 handle
    if (defaultObjMgr->unkD19 != 0) handleAF0 = defaultObjMgr->unkAE8;
    if ((TESForm*)this != handleAF0) {
        defaultObjMgr = (Struct_1403e8a20_defaultObjMgr*)BGSDefaultObjectManager_func();
        if (defaultObjMgr->unkD1A != 0) handleAE8 = defaultObjMgr->unkAF0;
        if ((TESForm*)this != handleAE8) return false;
    }
    return true;
}

// sub_1403e3350  name: TESRace::~TESRace  // src: FO4_PDB (order: between 1403e3050 and 1403e36b0; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 730, here 663)
// sub_1403e3350: TESRace::~TESRace
void TESRace::Destruct_1403e3350() {
    SKD_FN(1403e3350);
    TESRaceLayout* self = (TESRaceLayout*)this;
    self->TESRaceLayout::~TESRaceLayout();
}

// sub_1403e6980  name: TESRace::SetDefaultHeadPart  // src: FO4_PDB (?SetDefaultHeadPart@TESRace@@QEAAXW4SEX@@IPEAVBGSHeadPart@@@Z, matched within its source file (tools: small pool), confidence: medium: score 17.6, gap 6.1)
// Lazily allocates per-slot pointer arrays and stores a4 at index a3 (zero-fills gap slots).
void TESRace::SetDefaultHeadPart(int slotIndex /* src: GUESS (medium) */, unsigned index /* src: GUESS (medium) */, void* value__p) {
    SKD_FN(1403e6980);
    char* self /* src: GUESS (medium) */ = (char*)this;
    Opaque_1403e6980_value* value /* src: GUESS (medium) */ = (Opaque_1403e6980_value*)value__p;
    if (!value)
        return;
    Struct_1403e6980_slotPtr* slotPtr = (Struct_1403e6980_slotPtr*)(self + 8LL * slotIndex);  // src: GUESS (medium)
    Struct_1403e6980_owner* owner = (Struct_1403e6980_owner*)slotPtr->faceData;  // src: GUESS (medium)
    if (!owner) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Opaque_1403e6980_allocated* allocated = (Opaque_1403e6980_allocated*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0xC8, 0, false);  // src: GUESS (medium)
        if (allocated)
            owner = (Struct_1403e6980_owner*)TESRace_FaceRelatedData_ctor(allocated);
        else
            owner = 0;
        slotPtr->faceData = owner;
    }
    Struct_1403e6980_entryArray* entryArray = (Struct_1403e6980_entryArray*)owner->defaultHeadParts;  // src: GUESS (medium)
    if (!entryArray) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Struct_1403e6980_newEntryArray* newEntryArray = (Struct_1403e6980_newEntryArray*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x18, 0, false);  // src: GUESS (medium)
        entryArray = (Struct_1403e6980_entryArray*)newEntryArray;
        if (newEntryArray) {
            ((char* (*)(void* a))BSTArrayHeapAllocator_ctor)(newEntryArray);
            ((char* (*)(void* a))BSTArrayBase_ctor)(&newEntryArray->entryCount);
        } else {
            entryArray = 0;
        }
        owner->defaultHeadParts = entryArray;
    }
    unsigned count = entryArray->count;  // src: GUESS (medium)
    if (count > index) {
        ((void**)entryArray->storage)[index] = value;
    } else {
        void** allocArgs[2];  // src: GUESS (low)
        allocArgs[0] = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocArgs[1] = (void**)entryArray;
        BSTArrayBase_SetAllocSize(&entryArray->count, allocArgs, entryArray->capacity, index + 1, 8);
        unsigned next = count + 1;  // src: GUESS (low)
        unsigned last = index - 1;  // src: GUESS (low)
        if (next < last) {
            // zero-fill the gap slots between the old count and the target index
            u64 remaining = last - next;  // src: GUESS (low)
            do {
                Struct_1403e6980_entryArray* arr = (Struct_1403e6980_entryArray*)owner->defaultHeadParts;  // src: GUESS (low)
                allocArgs[0] = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
                allocArgs[1] = (void**)arr;
                unsigned idx = ((unsigned int (*)(void* size, void* alloc, unsigned int cap, unsigned int arg))BSTArrayBase_AddUninitialized)(&arr->count, allocArgs, arr->capacity, 8);  // src: GUESS (low)
                allocArgs[0] = (void**)BSTArrayBase_IAllocatorFunctor_vftable;
                ((void**)arr->storage)[idx] = 0;
                --remaining;
            } while (remaining);
        }
        Struct_1403e6980_entryArray* targetArray = (Struct_1403e6980_entryArray*)owner->defaultHeadParts;  // src: GUESS (low)
        allocArgs[0] = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocArgs[1] = (void**)targetArray;
        unsigned idx2 = ((unsigned int (*)(void* size, void* alloc, unsigned int cap, unsigned int arg))BSTArrayBase_AddUninitialized)(&targetArray->count, allocArgs, targetArray->capacity, 8);  // src: GUESS (low)
        if (idx2 != 0xFFFFFFFF)
            ((void**)targetArray->storage)[idx2] = value;
    }
}

// sub_1403e7d10  name: TESRace::CreateHead  // src: LE_MAP (?CreateHead@TESRace@@QAE_NAAV?$NiPointer@VBSFaceGenNiNode@@@@PAVTESNPC@@_N2@Z, matched within its source file (tools: small pool), confidence: medium: score 10.4, gap 4.2)
// sub_1403e7d10: creates and initializes BSFaceGenNiNodeSkinned and morph data for an actor/NPC
unsigned int TESRace::CreateHead(void* nodeOut__p, TESNPC* npc /* src: GUESS (low) */, bool updateExtra /* src: GUESS (low) */, bool flagArg /* src: GUESS (low) */) {
    SKD_FN(1403e7d10);
    Struct_1403e7d10_nodeOut* nodeOut /* src: GUESS (medium) */ = (Struct_1403e7d10_nodeOut*)nodeOut__p;
    // bit 1 of myKiller gates the whole build
    if ((((this->data.flags) >> 1) & 1) == 0) {
        return (bool)(false);
    }

    TagGuard tagGuard(0x51);

    BSFaceGenAnimationData* animDataMem = (BSFaceGenAnimationData*)MMAlloc(0x230);  // src: GUESS (low)
    Struct_1403e7d10_animData* animData = (Struct_1403e7d10_animData*)(animDataMem ? animDataMem->Construct() : nullptr);  // src: GUESS (medium)

    BSFaceGenNiNode* nodeMem = (BSFaceGenNiNode*)MMAlloc(0x168);  // src: GUESS (low)
    BSFaceGenNiNode* node = (BSFaceGenNiNode*)(nodeMem ? (char*)nodeMem->Construct() : nullptr);  // src: GUESS (medium)

    NiRefObject* oldNode = (NiRefObject*)nodeOut->faceNode;  // src: GUESS (medium)
    if ((char*)oldNode != (char*)node) {
        if (node) {
            _InterlockedIncrement((volatile long*)(int*)&node->_refCount);
        }
        nodeOut->faceNode = node;
        if (oldNode && _InterlockedExchangeAdd((volatile long*)&oldNode->_refCount, -1) == 1) {
            oldNode->DeleteThis();
        }
    }

    {
        FixedStringTemp nameStr(RACE_HEAD_NODE_NAME_SKINNED);
        NiObjectNET_SetName((char*)nodeOut->faceNode, &nameStr.data);
    }

    BSFaceGenNiNode* curNode = (BSFaceGenNiNode*)nodeOut->faceNode;
    BSFaceGenAnimationData* oldAnim = curNode->animationData;  // src: GUESS (medium)
    if ((char*)oldAnim != (char*)animData) {
        if (animData) {
            _InterlockedIncrement((volatile long*)&animData->_refCount);
        }
        *(char**)&curNode->animationData = (char*)animData;
        if (oldAnim && _InterlockedExchangeAdd((volatile long*)&oldAnim->_refCount, -1) == 1) {
            ((NiRefObject*)oldAnim)->DeleteThis();
        }
    }

    ((Struct_1403e7d10_unk00*)nodeOut->faceNode)->flags &= 0xFFFB;
    ((Struct_1403e7d10_unk00*)nodeOut->faceNode)->flags &= 0xFFEF;

    bool createdNpc = false;  // src: GUESS (medium)
    if (!npc) {
        createdNpc = true;
        TESNPC* npcMem = (TESNPC*)MMAlloc(0x268);  // src: GUESS (low)
        npc = (TESNPC*)(npcMem ? (char*)TESNPC_ctor((NPC*)npcMem) : nullptr);  // src: GUESS (low)
        TESRace* baseObj = TESDataHandler_GetFormOfTypeAtIndex(g_pTESDataHandler, 0xA, nullptr);  // src: GUESS (low)
        sub_1403bf560((char*)npc, (char*)baseObj);
        npc->race = this;
    }

    ScrapArray arr;
    uint8_t extraCount = npc->numHeadParts;  // src: GUESS (low)
    if (extraCount) {
        uint32_t requiredSize = arr.size + extraCount;  // src: GUESS (low)
        if (requiredSize > arr.capacity) {
            IAllocatorFunctor_1403e7d10 func;
            func.vftable = vtbl_1417efb40;
            func.allocator = &arr.allocator;
            ((unsigned char (*)(unsigned* minp, void*** alloc, unsigned cur, unsigned req, int extra))BSTArrayBase_SetAllocSize)(&arr.size, (void***)&func, arr.capacity, requiredSize, 8);
            extraCount = npc->numHeadParts;
        }
        uint64_t* dataPtr = (uint64_t*)npc->headParts;  // src: GUESS (low)
        uint64_t remaining = extraCount;  // src: GUESS (low)
        if (npc->HasOverlays()) {
            dataPtr = (uint64_t*)npc->GetBaseOverlays();
            remaining = npc->GetNumBaseOverlays();
        }
        if ((uint32_t)remaining) {
            do {
                uint64_t value = *dataPtr;  // src: GUESS (low)
                uint32_t idx;
                {
                    AllocFunctorScope funcScope(&arr.allocator);
                    idx = ((unsigned (*)(unsigned* size, IAllocatorFunctor_1403e7d10* alloc, unsigned cap, unsigned arg))BSTArrayBase_AddUninitialized)(&arr.size, &funcScope.f, arr.capacity, 8);
                }
                if (idx != 0xFFFFFFFF) {
                    arr.data[idx] = value;
                }
                ++dataPtr;
                --remaining;
            } while (remaining);
        }
    } else {
        TESNPC_GenerateFlattenedHeadPartArray(npc, &arr.allocator);
    }

    BSFaceGenManager_CreateFaceGenHead(BSFaceGenManager_pInstance, (char*)&arr.allocator, nodeOut->faceNode, npc, flagArg);
    if (updateExtra) {
        BSFaceGenManager_PrepareHeadForShaders(BSFaceGenManager_pInstance, (char*)&arr.allocator, nodeOut->faceNode, npc);
    }
    if (npc->formID == 7) {
        ((Struct_1403e7d10_unk00*)nodeOut->faceNode)->flags |= 0x20;
    }
    if (createdNpc) {
        ((PolymorphicObject*)npc)->DeletingDtor(1);
    }

    return (bool)(true);
}

// sub_1403e82e0  name: TESRace::QCanUseWeapons  // src: FO4_PDB (order: between 1403e5930 and 1403e8a90; same size, bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 14, here 14)
// sub_1403e82e0: tests bits 1..9 (mask 0x3FE) of the flags dword at +0x428.
bool TESRace::QCanUseWeapons() {
    SKD_FN(1403e82e0);
    return (this->validEquipTypes & 0x3FEu) > 0;
}

// sub_1403e8650  name: TESRace::SetFaceDetailsTextureSet  // src: FO4_PDB (?SetFaceDetailsTextureSet@TESRace@@QEAAXW4SEX@@IPEAVBGSTextureSet@@@Z, matched within its source file (tools: small pool), confidence: medium: score 17.6, gap 5.6)
// sub_1403e8650: ensure slot[a2] and its +0x98 array exist, grow to a3+1, and set element[a3] = a4
void TESRace::SetFaceDetailsTextureSet(int slotIndex /* src: GUESS (medium) */, uint32_t index /* src: GUESS (high) */, void* value__p) {
    SKD_FN(1403e8650);
    char* self /* src: GUESS (low) */ = (char*)this;
    Opaque_1403e8650_value* value /* src: GUESS (medium) */ = (Opaque_1403e8650_value*)value__p;
    if (!value)
        return;

    Struct_1403e8650_slotPtr* slotPtr = (Struct_1403e8650_slotPtr*)(self + 8LL * slotIndex);  // src: GUESS (medium) per-slot base address
    SlotObj* slot = (SlotObj*)slotPtr->faceData;  // src: GUESS (low) slot object stored at +0x4A8
    if (!slot) {
        slot = new SlotObj();
        slotPtr->faceData = slot;
    }

    PtrArray* arr = slot->arr98;  // src: GUESS (low) pointer array at slot +0x98
    if (!arr) {
        arr = new PtrArray();
        slot->arr98 = arr;
    }

    uint32_t curSize = arr->size;  // src: GUESS (medium) current element count
    if (curSize > index) {
        arr->data[index] = value;
    } else {
        {
            ReserveFunctor fn(arr);
            ((unsigned char (*)(unsigned* minp, void*** alloc, unsigned cur, unsigned req, int extra))BSTArrayBase_SetAllocSize)(&arr->size, &fn.vftable, arr->cap, index + 1, 8);
        }
        uint32_t i = curSize + 1;  // src: GUESS (low) loop start index
        uint32_t limit = index - 1;  // src: GUESS (low) loop bound
        if (i < limit) {
            size_t count = (uint32_t)(limit - i);  // src: GUESS (low) remaining iterations
            do {
                PtrArray* loopArr /* src: GUESS (low) */ = slot->arr98;
                uint32_t idx;  // src: GUESS (low) allocated slot index
                {
                    HeapAllocFunctor fn(loopArr);
                    idx = ((unsigned (*)(unsigned* size, IAllocatorFunctor_1403e8650* alloc, unsigned cap, unsigned arg))BSTArrayBase_AddUninitialized)(&loopArr->size, &fn, loopArr->cap, 8);
                }
                loopArr->data[idx] = nullptr;
                --count;
            } while (count);
        }
        PtrArray* tailArr /* src: GUESS (low) */ = slot->arr98;
        uint32_t idx;  // src: GUESS (low) allocated slot index
        {
            ReserveFunctor fn(tailArr);
            idx = ((unsigned (*)(unsigned* size, IAllocatorFunctor_1403e8650* alloc, unsigned cap, unsigned arg))BSTArrayBase_AddUninitialized)(&tailArr->size, &fn, tailArr->cap, 8);
        }
        if (idx != 0xFFFFFFFF)
            tailArr->data[idx] = value;
    }
}

// sub_1403e9510  name: TESRace::GetMovementTypeSpeedOverrides  // src: LE_MAP (?GetMovementTypeSpeedOverrides@TESRace@@ABE_NPBVBGSMovementType@@AAUMaxSpeeds@Movement@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Scan 0x38-byte records for qword key a2; on match copy 0x28 bytes + tail dword to a3, return 1.
unsigned char TESRace::GetMovementTypeSpeedOverrides(__int64 key /* src: GUESS (medium) */, void* dst__p) {
    SKD_FN(1403e9510);
    Struct_1403e9510_self* self /* src: GUESS (medium) */ = (Struct_1403e9510_self*)this;
    Struct_1403e9510_dst* dst /* src: GUESS (medium) */ = (Struct_1403e9510_dst*)dst__p;
    unsigned char matched = 0;  // src: GUESS (high)
    unsigned int index = 0;  // src: GUESS (high)
    for (; index < self->overrideCount; ++index) {
        if (matched)
            break;
        __int64 recordOffset = 0x38LL * index;  // src: GUESS (medium)
        __int64 recordsBase = self->recordsBase;  // src: GUESS (medium)
        if (*(__int64*)(recordOffset + recordsBase) == key) {
            __int64 copyCount = 5;  // src: GUESS (medium)
            Struct_1403e9510_record* record = (Struct_1403e9510_record*)(recordOffset + recordsBase + 8);  // src: GUESS (medium)
            unsigned int* dstCursor = (unsigned int*)&dst->speeds;  // src: GUESS (medium)
            __int64 srcDelta = (char*)record - (char*)dst;  // src: GUESS (medium)
            // copy 0x28 bytes from the record as 5 qword-sized moves
            do {
                dstCursor[-1] = *(unsigned int*)((char*)dstCursor + srcDelta - 4);
                *dstCursor = *(unsigned int*)((char*)dstCursor + srcDelta);
                dstCursor += 2;
                --copyCount;
            } while (copyCount);
            unsigned int tailDword = record->tailDword;  // src: GUESS (medium)
            matched = 1;
            dst->tailDword = tailDword;
        }
    }
    return matched;  // src: GUESS (low)
}

// sub_1403ebda0  name: TESRace::GetPlayable  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x19 of TESForm; the name our header has for it from CommonLib)
bool TESRace::GetPlayable() {
    SKD_FN(1403ebda0);
    return (this->data.flags & 0x1) != 0;
}

// sub_1403e35f0  name: TESRace::GetModelLength  // src: FO4_PDB (order: between 1403e3050 and 1403e36b0; same size, bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 88, here 88)
// locals: src: GUESS (confidence: medium) (named from their use)
long long TESRace::GetModelLength(int modelIndex /* src: GUESS (medium) */) {
    SKD_FN(1403e35f0);
    Struct_1403e35f0_a1* racePtr = (Struct_1403e35f0_a1*)this;
    s64 idx = modelIndex;
    Struct_1403e35f0_v3* modelSlot = (Struct_1403e35f0_v3*)((char*)racePtr + 8 * (idx * 5 + 0x13));
    if (!(unsigned)((long long (*)(void* self))BSFixedString_length)(&modelSlot->modelPath))
        modelSlot = (Struct_1403e35f0_v3*)&racePtr->skeletonModels;
    if (modelSlot)
        return ((long long (*)(void* self))BSFixedString_length)(&modelSlot->modelPath);
    return 0;
}

// sub_1403e6620  name: TESRace::FindEntryByIdInSlot  // src: GUESS (confidence: low) (indexes a per-slot pointer array at +0x4a8, scans the slot's BSTArray at +0xc0 for matching dword at)
// sub_1403e6620: look up slot `index` (pointer array at +0x4a8), take its BSTArray* at +0xc0 and return
// the first element whose dword at +0x6c equals `id` (nullptr if none).
char* TESRace::FindEntryByIdInSlot(int slotIndex /* src: GUESS (medium) */, int id /* src: GUESS (medium) */) {
    SKD_FN(1403e6620);
    TESForm* self = (TESForm*)this;
    char* result = nullptr;  // src: GUESS (high) (returned match, nullptr if none)
    Struct_1403e6620_slot* slot = (Struct_1403e6620_slot*)*(char**)(((char*)self) + (long long)slotIndex * 8 + 0x4a8);  // src: GUESS (medium) (per-slot object)
    if (!slot) return result;
    Struct_1403e6620_arr* arr = (Struct_1403e6620_arr*)slot->entryArray;  // src: GUESS (medium) (BSTArray at +0xc0)
    if (!arr) return result;
    unsigned count = arr->count;  // src: GUESS (high) (array size at +0x10)
    unsigned i = 0;  // src: GUESS (high) (loop index)
    do {
        char* prev = result;  // src: GUESS (medium) (value kept when element does not match)
        if (i >= count) break;
        result = ((char**)arr->entries)[i];
        if (((Struct_1403e6620_result*)result)->entryID != id) result = prev;
        ++i;
    } while (!result);
    return result;
}

// sub_1403e6b80  name: TESRace::RemoveDefaultHeadPart  // src: FO4_PDB (order: between 1403e5930 and 1403e82e0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 152, here 237)
// sub_1403e6b80: find key in per-slot list (+0xC0), remove it, and release the list object when empty.
__int64 TESRace::RemoveDefaultHeadPart(int slotIndex /* src: GUESS (medium) */, void* key__p) {
    SKD_FN(1403e6b80);
    char* self /* src: GUESS (medium) */ = (char*)this;
    Opaque_1403e6b80_key* key /* src: GUESS (medium) */ = (Opaque_1403e6b80_key*)key__p;
    Struct_1403e6b80_retval* retval = (Struct_1403e6b80_retval*)slotIndex;  // src: GUESS (low)
    Struct_1403e6b80_slot* slot = (Struct_1403e6b80_slot*)(self + 8LL * slotIndex);  // src: GUESS (medium)
    Struct_1403e6b80_slotList* slotList = (Struct_1403e6b80_slotList*)slot->faceRelatedData;  // src: GUESS (medium)
    if (slotList) {
        Struct_140391110* entries = (Struct_140391110*)slotList->entries;  // src: GUESS (medium)
        if (entries) {
            int foundIdx = -1;  // src: GUESS (medium)
            unsigned int count = entries->count;  // src: GUESS (medium)
            unsigned int i = 0;  // src: GUESS (medium)
            if (count) {
                do {
                    if (foundIdx != -1) break;
                    foundIdx = i;
                    if (*(void**)(*(void***)entries)[i] != key) foundIdx = -1;
                    i++;
                } while (i < count);
                if (foundIdx != -1)
                    BSTArray_BGSHeadPart_BSTArrayHeapAllocator_Remove(entries, foundIdx, 1);
            }
            retval = (Struct_1403e6b80_retval*)slot->faceRelatedData;
            Struct_140391110* emptyList = (Struct_140391110*)retval->emptyList;  // src: GUESS (medium)
            if (!emptyList->count) {
                if (emptyList) {
                    if (emptyList->unk00) {
                        ((void (*)(void* holder))BSTArrayHeapAllocator_Deallocate)(emptyList);
                        emptyList->count = 0;
                    }
                    BSTArrayBase_dtor_e0ca0(&emptyList->count);
                    BSTArrayHeapAllocator_dtor(emptyList);
                    ((void (*)(void* block, unsigned long long size))operator_delete_sized)(emptyList, 0x18);
                }
                retval = (Struct_1403e6b80_retval*)slot->faceRelatedData;
                retval->emptyList = 0;
            }
        }
    }
    return (__int64)retval;  // src: GUESS (low)
}

// sub_1403e8300  name: TESRace::QCanUseMeleeWeapons  // src: FO4_PDB (order: between 1403e5930 and 1403e8a90; same size, bytes nearly identical, no other candidate close, 1 direct neighbour paired; FO4 size 11, here 11)
// locals: src: GUESS (confidence: high) (named from their use)
// sub_1403e8300: checks if any of bits 1..6 in byte at +0x428 are set
bool TESRace::QCanUseMeleeWeapons() {
    SKD_FN(1403e8300);
    Struct_1403e8300_a1* racePtr = (Struct_1403e8300_a1*)this;
    return (static_cast<uint8_t>(racePtr->validEquipTypes) & 0x7Eu) > 0;
}
