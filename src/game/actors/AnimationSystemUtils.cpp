// AnimationSystemUtils: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/AnimationSystemUtils.h
#include "types/AnimationSystemUtils.h"
#include "types/Struct_1405466d0.h"
#include <stdint.h>
#include "types/BSAutoQueuedResourceCollection.h"
#include "types/BShkbHkxDB__QueuedHandles.h"
#include "types/SimpleAnimationGraphManagerLoadingTask.h"
#include <intrin.h>
#include "engine_views.h"
#include "ref_handle.h"
#include "polymorphic_object.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/TESObjectREFR.h"
#include "mem_tag_ref_rwlock_havok_alloc.h"
#include "types/Actor.h"
#include "field_vcall_dyn_cast.h"
#include <windows.h>
#include <emmintrin.h>
#include <math.h>
#include <string.h>
#include "ref_release.h"
#include "bs_spin_lock.h"
#include <float.h>
#include <stddef.h>
#include "types/IAnimationGraphManagerHolder.h"
#include "skd_ints.h"
#include "types/_nested.h"
#include "types/MovementWeightedPoseTrack.h"
#include "global_names.h"  // global names

namespace {
// Struct_1405486e0_pIter: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1405486e0_pIter {
    unsigned char _pad_0[0x4];
    signed char isMirrored;  // 04  src: GUESS (medium)
};
}

namespace {
// Struct_140547cf0_entries: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140547cf0_entries {
    unsigned char _pad_0[0x8];
    long long animationData;                    // 08  src: GUESS (medium)
    float playbackSpeed;                        // 10  src: GUESS (low)
    float weight;                        // 14  src: GUESS (medium)
};
}

namespace {
// Struct_140547cf0_poseData: the fields this code uses; src: SHAPE (6 accesses, class not known)
struct Struct_140547cf0_poseData {
    unsigned char _pad_0[0x8];
    long long animationData;                    // 08  src: GUESS (medium)
    float playbackSpeed;                        // 10  src: GUESS (low)
    float weight;                        // 14  src: GUESS (medium)
    signed char isMirrored;                  // 18  src: GUESS (low)
};
}
struct BShkbHkxDB__QueuedHandles;
// Opaque_1405466d0_elem: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405466d0_elem;
typedef uint32_t u32;
struct SStr {
    char buf[0x108];
    const char* data;
    int len;
    int pad;
};
extern "C" char DAT_141b58020[];
extern "C" char* DAT_1431e09f0;
extern "C" void* sub_14019b980(BSAutoQueuedResourceCollection* self);
extern "C" bool BSString_Assign_9ebc0(void* self, const char* src, unsigned int want);  // 14019ebc0
extern "C" volatile int* AnimationClipDataSingleton_GetBehaviorProjectFilenames(void* self, void* key);  // 14053fbb0
extern "C" void BShkbHkxDB_QueuedHandles_AddRequest_c5800(BShkbHkxDB__QueuedHandles* self, const char* path, unsigned char create, char a4, char a5);  // 140bc5800
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(void* self);  // 140eb1100
extern "C" char* BSFixedString_MoveAssign(void* a, void* b);  // 140eb1250
extern "C" bool BShkbUtils_BuildResourcePath(const char* dirPath, const void* src, void* outPath);  // 140ec0e50
extern "C" unsigned short SplitPathAtLastSeparator(void* src, void* p2, void* p3);  // 140ec0f70
extern "C" bool SplitPathExtension(const char* path, void* out1, void* out2);  // 140ec10e0
extern "C" bool BSResource_NormalizePath(const char* src, void* dst, char flag);  // 140ec1280
// 140ec1280
namespace {

struct TagScope_1405466d0 {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope_1405466d0(unsigned tag) : slot(&core1_tlsAllocTag), old(*slot) {
        *slot = tag;
    }
    __forceinline ~TagScope_1405466d0() {
        *slot = old;
    }
};

struct TempFixedStr {
    char* p;
    __forceinline TempFixedStr(const char* s) {
        BSFixedString_ctor_b0f90(&p, s);
    }
    __forceinline ~TempFixedStr() {
        BSFixedString_Release(&p);
    }
};

}
// Opaque_140546910_elem: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140546910_elem;
struct SStr_140546910 {
    char buf[0x108];
    const char* ptr;
    u32 len;
    u32 pad;
};
// 140ec1280
namespace {
// BSFixedString-style temporary wrapper (ctor sub_140eb0f90, dtor sub_140eb1100)
struct TempStr {
    char* p;
    __forceinline TempStr(const char* s) { BSFixedString_ctor_b0f90(&p, s); }
    __forceinline ~TempStr() { BSFixedString_Release(&p); }
};
}
namespace {
// Struct_1405483d0_cur: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_1405483d0_cur {
    unsigned char _pad_0[0x8];
    float playbackSpeed;  // 08  src: GUESS (low)
    unsigned char _pad_C[0x14];
};
static_assert(sizeof(Struct_1405483d0_cur) == 0x20, "Struct_1405483d0_cur layout");
}
namespace {
// Struct_1405483d0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405483d0_self {
    unsigned char _pad_0[0x38];
    void* unk38;  // 38
};
static_assert(sizeof(Struct_1405483d0_self) == 0x40, "Struct_1405483d0_self layout");
}
struct ScrapArray;
extern "C" unsigned long long AnimationClipDataSingleton_GetClipInformation(void* self, void* name, void* key, void* out);  // 14053fa80
extern "C" unsigned char BSAnimationGraphManager_QueryAnimations(void* self, float f, void* a3, void* a4, int a5);  // 140bc1770
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void* obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" void* vtbl_1417efb40;
extern "C" float DAT_141829400;
struct ScrapArray {
    void* unk0;
    char* data;
    unsigned int cap;
};
namespace {

struct RefObj {
    void (**vtbl)(RefObj*, unsigned int);
    volatile long refCount;
};

struct RefGuard {
    RefObj* p;
    __forceinline ~RefGuard() {
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            ((PolymorphicObject*)p)->DeletingDtor(1);
        }
    }
};

struct FixedStr {
    char* data;
    __forceinline FixedStr() : data(nullptr) {}
    __forceinline ~FixedStr() { BSFixedString_Release(&data); }
};

struct ArrayBase {
    unsigned int size;
    __forceinline ArrayBase() { BSTArrayBase_ctor(this); }
    __forceinline ~ArrayBase() { BSTArrayBase_dtor_e0ca0(); }
};

struct AllocFunc {
    void** vtbl;
    ScrapArray* alloc;
    __forceinline ~AllocFunc() {}
};

struct ScrapVector {
    ScrapArray alloc;
    ArrayBase base;

    __forceinline ScrapVector() {
        alloc.unk0 = nullptr;
        alloc.data = nullptr;
        alloc.cap = 0;
    }

    __forceinline void reserve(unsigned int n, unsigned int elemSize) {
        AllocFunc fn;
        fn.vtbl = &vtbl_1417efb40;
        fn.alloc = &alloc;
        BSTArrayBase_InitialReserve(&base, &fn, n, elemSize);
    }

    __forceinline ~ScrapVector() {
        char* p = alloc.data;  // src: GUESS (medium) walks item strings for release
        if (p) {
            unsigned int n = base.size;
            if (n) {
                uintptr_t cnt = n;
                do {
                    BSFixedString_Release(p);
                    p += 0x20;
                    --cnt;
                } while (cnt);
            }
            BSScrapArrayAllocator_Deallocate(&alloc);
            base.size = 0;
        }
    }
};

}
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" long long NiMatrix3_ToEulerAnglesZXY(void* obj, void* a, void* b, void* out);  // 140edf800
namespace {
struct ScrapArray_1405486e0 {
    void* allocator;
    void* data;
    uint32_t capacity;
    uint32_t pad14;
    uint32_t size;
    uint32_t pad1C;
};
}
extern "C" void NiQuaternion_ToRotation(float* self, float* rotation);  // 1402fbdf0
extern "C" void BoundAnimationData_GetTranslationAtTime(void* clip, float time, float* outPos);  // 14053ff70
extern "C" void BoundAnimationData_GetRotationAtTime(void* clip, float time, float* outRot);  // 14053ffc0
extern "C" void NiQuaternion_multiply_49fa0(float* q1, float* q2);  // 140549fa0
extern "C" float DAT_1420cf010;
extern "C" float DAT_1420cf014;
extern "C" float DAT_1420cf018;
extern "C" float DAT_1420cf01c;
namespace {
struct Vec3 {
    float x, y, z;
};
}
namespace {
struct Quat {
    float w, x, y, z;
};
}
namespace {
struct ClipEntry {  // 0x20
    void* name;
    float f8;
    float fC;
    float weight;
    float time;
    uint8_t mirror;
    uint8_t pad[7];  // sizeof == 0x20 (retail stride: shl rax,5 / add rbx,0x20)
};
}
namespace {
struct RefPtr_1405486e0 {
    char* p;
    __forceinline RefPtr_1405486e0() : p(nullptr) {}
    __forceinline ~RefPtr_1405486e0() {
        if (p && _InterlockedExchangeAdd((volatile long*)&((ClipEntry*)p)->f8, -1) == 1) {
            ((PolymorphicObject*)p)->DeletingDtor(1);
        }
    }
};
}
namespace {
struct FixedStr_1405486e0 {
    void* data;
    __forceinline FixedStr_1405486e0() : data(nullptr) {}
    __forceinline ~FixedStr_1405486e0() {
        ((void (*)(clib::BSFixedString* str))BSFixedString_Release)((clib::BSFixedString*)&data);
    }
};
}
namespace {
struct ScrapClipArray {
    ScrapArray_1405486e0 arr;

    __forceinline ScrapClipArray() {
        arr.allocator = nullptr;
        arr.data = nullptr;
        arr.capacity = 0;
        ((char* (*)(char* self))BSTArrayBase_ctor)((char*)&arr.size);
        void* functor[2];
        functor[0] = &vtbl_1417efb40;
        functor[1] = &arr;
        ((char (*)(void* /*unused*/, void*** obj, unsigned int n, unsigned int a))BSTArrayBase_InitialReserve)(&arr.size, (void***)functor, 0xA, 0x20);
    }

    __forceinline ~ScrapClipArray() {
        ClipEntry* p = (ClipEntry*)arr.data;
        if (p) {
            uint32_t n = arr.size;
            if (n) {
                uint64_t count = n;
                do {
                    ((void (*)(clib::BSFixedString* str))BSFixedString_Release)((clib::BSFixedString*)p);
                    ++p;
                    --count;
                } while (count);
            }
            BSScrapArrayAllocator_Deallocate(&arr);
            arr.size = 0;
        }
        ((void (*)(void* a))BSTArrayBase_dtor_e0ca0)(&arr.size);
    }
};
}
// Opaque_140549640_driverObj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140549640_driverObj;
extern "C" void* InputEvent_QUserEvent_7eed0(void);  // 14017eed0
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void sub_1417901d0(void);
extern "C" char DAT_143204608[];
extern "C" char DAT_143204618[];
extern "C" void* DAT_143204610;
extern "C" int DAT_143204620;
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_1418e98e8[];
namespace {
struct StrTmp {
    char* p;
    ~StrTmp() { BSFixedString_Release(this); }
};
}
// Opaque_140549720_srcObj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140549720_srcObj;
extern "C" void sub_141790160(void);
extern "C" char DAT_143204628[];
extern "C" char DAT_143204638[];
extern "C" void* DAT_143204630;
extern "C" int DAT_143204640;
extern "C" char DAT_1418e9900[];
// Opaque_140549800_implObj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140549800_implObj;
extern "C" void sub_141790140(void);
extern "C" char DAT_143204648[];
extern "C" char DAT_143204658[];
extern "C" void* DAT_143204650;
extern "C" int DAT_143204660;
extern "C" char DAT_1418e9918[];
extern "C" void NiQuaternion_FromEulerAnglesXYZ(void*, float, float, float);  // 140ef9110
namespace {
// Struct_140548290_record: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_140548290_record {
    unsigned char _pad_0[0x8];
    char* clip;                        // 08  src: GUESS (medium)
    float scale;                        // 10  src: GUESS (low)
    unsigned char _pad_14[0xC];
};
static_assert(sizeof(Struct_140548290_record) == 0x20, "Struct_140548290_record layout");
}
namespace {
// Struct_140548290_target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140548290_target {
    unsigned char _pad_0[0x20];
    float duration;  // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_140548290_target) == 0x28, "Struct_140548290_target layout");
}
namespace {
// Struct_MovementWeightedPoseTrack_poseData_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_MovementWeightedPoseTrack_poseData_el {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    float unk10;                        // 10
    unsigned char _pad_14[0xC];         // 14
};
}
// Opaque_1405481b0_entry: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405481b0_entry;
extern "C" unsigned char BoundAnimationData_GetBoundAnimationEvent(void*, void*, void*);  // 14053ff20
// 14053ff20
static const unsigned kMaxBits = 0x7f7fffffu;
struct BSResourceNiBinaryStream;
namespace {
// Struct_140549460_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140549460_unk00 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140549460_unk00) == 0x18, "Struct_140549460_unk00 layout");
}
namespace {
// Struct_140549460_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140549460_obj {
    Struct_140549460_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    int refCountFlags;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140549460_obj) == 0x18, "Struct_140549460_obj layout");
}
struct RCObj;
struct IAllocatorFunctor;
extern "C" char DAT_1417efb40[];
extern "C" char DAT_1417e1408[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" unsigned int BSResource_OpenFileAtLocation(const void* loc, void* pout, bool flag, void* context);  // 140eceac0
extern "C" BSResourceNiBinaryStream* BSResourceNiBinaryStream_ctor_012f0(BSResourceNiBinaryStream* self, void* stream, char writeMode, char buffered);  // 140f012f0
extern "C" void BSResourceNiBinaryStream_dtor_014c0(void* self);  // 140f014c0
extern "C" char* StripTrailingWhitespace(void* p);  // 140ce7730
extern "C" unsigned int BSResourceNiBinaryStream_GetLine(BSResourceNiBinaryStream* a, void* b, int c, int d);  // 140f01720

// sub_1405466d0  name: AnimationSystemUtils::QueueAnimationsForProject  // src: LE_MAP (?QueueAnimationsForProject@AnimationSystemUtils@@YA_NPBDAAV?$BSAutoQueuedResourceCollection@VQueuedHandles@BShkbHkxDB@@@@AAVBSFixedString@@@Z, grow rv6 G3)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1405466d0: resolves path components and registers associated entries via sub_140bc5800
// static
bool AnimationSystemUtils::QueueAnimationsForProject(const char* path, BSAutoQueuedResourceCollection* ctx /* src: GUESS (medium) */, long long* out /* src: GUESS (low) */) {
    SKD_FN(1405466d0);
    TagScope_1405466d0 tag(0x3A);  // src: GUESS (medium) (scoped TLS tag for the whole call)
    bool result = false;  // src: GUESS (high) (returned at the end)

    // ctx owns a manager whose first slot receives the path registration
    Struct_1405466d0* mgr = (Struct_1405466d0*)sub_14019b980(ctx);  // src: GUESS (medium)
    BShkbHkxDB_QueuedHandles_AddRequest_c5800((BShkbHkxDB__QueuedHandles*)mgr->queuedHandles, path, (unsigned char)(nullptr), true, true);

    SStr compA;  // src: GUESS (low)
    SStr compB;  // src: GUESS (low)
    SStr compC;  // src: GUESS (low)
    SStr compD;  // src: GUESS (low)
    compA.data = nullptr;
    compA.len = 0;
    compD.data = nullptr;
    compD.len = 0;
    compB.data = nullptr;
    compB.len = 0;
    compC.data = nullptr;
    compC.len = 0;

    if ((uint8_t)SplitPathAtLastSeparator((void*)path, compD.buf, compA.buf)) {
        const char* fileStem = compA.data ? compA.data : str_Empty_19;  // src: GUESS (medium) (first path component or empty)
        if (SplitPathExtension(fileStem, &compA, &compB)) {
            {
                const char* baseName = compA.data ? compA.data : str_Empty_19;  // src: GUESS (medium) (key string for lookup)
                TempFixedStr tmp(baseName);  // src: GUESS (medium) (interned key for the lookup)
                BSFixedString_MoveAssign(out, &tmp.p);
            }

            volatile signed __int32* arr = AnimationClipDataSingleton_GetBehaviorProjectFilenames(g_pAnimationClipDataSingleton, out);  // src: GUESS (medium) (keyed array of entries)
            u32 count = *((const u32*)arr + 4);  // src: GUESS (medium) (entry count)
            for (u32 i = 0; i < count; ++i) {  // src: GUESS (high) (loop index)
                const char* directoryName = compD.data ? compD.data : str_Empty_19;  // src: GUESS (medium) (second path component)
                const Opaque_1405466d0_elem* elem = (Opaque_1405466d0_elem*)((const void* const*)(*(const uintptr_t*)arr))[i];  // src: GUESS (medium) (current array entry)
                if (BShkbUtils_BuildResourcePath(directoryName, elem, compB.buf)) {
                    const char* resourcePath = compB.data ? compB.data : str_Empty_19;  // src: GUESS (medium) (match name)
                    if (!BSResource_NormalizePath(resourcePath, compC.buf, 1)) {
                        const char* rawResourcePath = compB.data ? compB.data : str_Empty_19;  // src: GUESS (medium) (name to initialise)
                        BSString_Assign_9ebc0(compC.buf, rawResourcePath, 0);
                    }
                    const char* normalizedPath = compC.data ? compC.data : str_Empty_19;  // src: GUESS (medium) (name to register)
                    Struct_1405466d0* mgr2 = (Struct_1405466d0*)sub_14019b980(ctx);  // src: GUESS (medium)
                    BShkbHkxDB_QueuedHandles_AddRequest_c5800((BShkbHkxDB__QueuedHandles*)mgr2->queuedHandles, normalizedPath, (unsigned char)(nullptr), false, true);
                }
                count = *((const u32*)arr + 4);
            }
            result = true;
        }
    }

    return result;
}

// sub_140546910  name: AnimationSystemUtils::QueueAnimationsForProject  // src: LE_MAP (?QueueAnimationsForProject@AnimationSystemUtils@@YA_NPBDAAVQueuedHandles@BShkbHkxDB@@AAVBSFixedString@@@Z, LE matcher callgraph_seq candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// sub_140546910: processes path strings and iterates over an entry array from a lookup table
// static
bool AnimationSystemUtils::QueueAnimationsForProject(const char* path, SimpleAnimationGraphManagerLoadingTask* outCtx /* src: GUESS (low) */, char* outKey /* src: GUESS (low) */) {
    SKD_FN(140546910);
    bool res = false;  // src: GUESS (high)
    BShkbHkxDB_QueuedHandles_AddRequest_c5800(outCtx, path, (unsigned char)(nullptr), 1, 1);

    SStr_140546910 pathStr;  // src: GUESS (low)
    SStr_140546910 stemStr;  // src: GUESS (low)
    SStr_140546910 matchStr;  // src: GUESS (low)
    SStr_140546910 nameStr;  // src: GUESS (low)
    pathStr.ptr = nullptr;
    pathStr.len = 0;
    nameStr.ptr = nullptr;
    nameStr.len = 0;
    stemStr.ptr = nullptr;
    stemStr.len = 0;
    matchStr.ptr = nullptr;
    matchStr.len = 0;

    if ((uint8_t)SplitPathAtLastSeparator((void*)path, nameStr.buf, pathStr.buf)) {
        const char* srcPath = pathStr.ptr ? pathStr.ptr : str_Empty_19;  // src: GUESS (medium)
        if (SplitPathExtension(srcPath, &pathStr, &stemStr)) {
            {
                const char* keyStr = pathStr.ptr ? pathStr.ptr : str_Empty_19;  // src: GUESS (medium)
                TempStr tmp(keyStr);  // src: GUESS (medium)
                BSFixedString_MoveAssign(outKey, &tmp.p);
            }
            volatile signed __int32* entryTable = AnimationClipDataSingleton_GetBehaviorProjectFilenames(g_pAnimationClipDataSingleton, outKey);  // src: GUESS (medium)
            u32 count = *((u32*)entryTable + 4);  // src: GUESS (medium)
            if (count > 0) {
                u32 i = 0;  // src: GUESS (high)
                do {
                    const char* nameCur = nameStr.ptr ? nameStr.ptr : str_Empty_19;  // src: GUESS (medium)
                    const Opaque_140546910_elem* elem = (Opaque_140546910_elem*)((const void**)(*(uintptr_t*)entryTable))[i];  // src: GUESS (medium)
                    if (BShkbUtils_BuildResourcePath(nameCur, elem, stemStr.buf)) {
                        const char* stemCur = stemStr.ptr ? stemStr.ptr : str_Empty_19;  // src: GUESS (medium)
                        if (!BSResource_NormalizePath(stemCur, matchStr.buf, 1)) {
                            const char* stemFallback = stemStr.ptr ? stemStr.ptr : str_Empty_19;  // src: GUESS (medium)
                            BSString_Assign_9ebc0(matchStr.buf, stemFallback, 0);
                        }
                        const char* matchCur = matchStr.ptr ? matchStr.ptr : str_Empty_19;  // src: GUESS (medium)
                        BShkbHkxDB_QueuedHandles_AddRequest_c5800(outCtx, matchCur, (unsigned char)(nullptr), 0, 1);
                    }
                    ++i;
                } while (i < *((u32*)entryTable + 4));
            }
            res = true;
        }
    }
    return res;
}

// sub_1405483d0  name: AnimationSystemUtils::GetAnimationMaxDuration  // src: FO4_PDB (?GetAnimationMaxDuration@AnimationSystemUtils@@YAMAEBVTESObjectREFR@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// sub_1405483d0: computes max animation/blend ratio over a scrap array of items
// static
float AnimationSystemUtils::GetAnimationMaxDuration(void* object) {
    SKD_FN(1405483d0);
    Struct_1405483d0_self* self /* src: GUESS (medium) */ = (Struct_1405483d0_self*)object;
    float maxVal = 0.0f;  // src: GUESS (medium)
    RefGuard ref;  // src: GUESS (medium) holds a refcounted object fetched from self+0x38
    ref.p = nullptr;
    (*(void (**)(char*, RefObj**))((void**)self->unk38 + 2))((char*)&self->unk38, &ref.p);
    if (ref.p) {
        ScrapVector vec;  // src: GUESS (medium) scratch item array
        vec.reserve(10, 0x20);
        FixedStr name;  // src: GUESS (medium) lookup key string
        if (BSAnimationGraphManager_QueryAnimations(ref.p, 0.0f, &name.data, &vec.alloc, -1)) {
            char* data = vec.alloc.data;  // src: GUESS (medium) item buffer base
            Struct_1405483d0_cur* cur = (Struct_1405483d0_cur*)data;  // src: GUESS (medium) iterator over items
            unsigned int sz = vec.base.size;  // src: GUESS (medium) item count
            if (!sz)
                cur = nullptr;
            float threshold = kFloat_1p192093em7;  // src: GUESS (low)
            for (;;) {
                char* end = sz ? (data + 0x20ULL * sz) : nullptr;  // src: GUESS (medium) one past last item
                if ((char*)cur == end)
                    break;
                long long out[2] = {0, 0};  // src: GUESS (medium) lookup result pair
                if ((unsigned char)AnimationClipDataSingleton_GetClipInformation(g_pAnimationClipDataSingleton, &name.data, cur, out) && out[1]) {
                    float v = *(float*)(out[1] + 0x20);  // src: GUESS (low) item value
                    float d = cur->playbackSpeed;  // src: GUESS (low) item duration
                    if (d > threshold)
                        v = v / d;
                    __m128 v_ss = _mm_set_ss(v);  // src: GUESS (low) scalar lane for max
                    __m128 m_ss = _mm_set_ss(maxVal);  // src: GUESS (low) scalar lane for max
                    maxVal = _mm_cvtss_f32(_mm_max_ss(v_ss, m_ss));
                }
                ++cur;
                sz = vec.base.size;
                data = vec.alloc.data;
            }
        }
    }
    return maxVal;
}

// sub_1405486e0  name: AnimationSystemUtils::GetDeltaTransform  // src: FO4_PDB (?GetDeltaTransform@AnimationSystemUtils@@YA_NAEBVIAnimationGraphManagerHolder@@MMAEAVNiPoint3@@1AEA_N@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// locals: src: GUESS (confidence: low) (named from their use)
// static
bool AnimationSystemUtils::GetDeltaTransform(Actor* self /* src: GUESS (high) */, float dt /* src: GUESS (medium) */, float* outTrans /* src: GUESS (medium) */, float* outRot /* src: GUESS (medium) */, bool* outFlag /* src: GUESS (medium) */) {
    SKD_FN(1405486e0);
    bool found = false;  // src: GUESS (medium)
    RefPtr_1405486e0 ref;
    static_cast<IAnimationGraphManagerHolder&>(*self).GetAnimationGraphManagerImpl((void*)&ref.p);
    *outFlag = false;
    if (ref.p) {
        ScrapClipArray clips;
        FixedStr_1405486e0 name;
        if (((unsigned char (*)(char* self, float f, void* a3, void* a4, int a5))BSAnimationGraphManager_QueryAnimations)(ref.p, dt, &name.data, &clips.arr, -1)) {
            outTrans[0] = NiPoint3_ZERO;
            outTrans[1] = g_HighProcessData_ctor_float;
            outTrans[2] = g_HighProcessData_ctor_float_2;
            outRot[0] = NiPoint3_ZERO;
            outRot[1] = g_HighProcessData_ctor_float;
            outRot[2] = g_HighProcessData_ctor_float_2;

            float totalWeight = 0.0f;
            ClipEntry* data = (ClipEntry*)clips.arr.data;
            uint32_t count = clips.arr.size;
            ClipEntry* start = count ? data : nullptr;
            float* pIter = &start->time;

            for (;; pIter += 8) {
                ClipEntry* end = count ? (data + count) : nullptr;
                ClipEntry* cur = (ClipEntry*)(pIter - 5);
                if (cur == end) {
                    break;
                }

                void* outPair[2] = {nullptr, nullptr};
                if (((unsigned long long (*)(char* self, void* name, long long* key, long long* out))AnimationClipDataSingleton_GetClipInformation)(g_pAnimationClipDataSingleton, &name.data, (long long*)cur, (long long*)outPair)) {
                    float w = pIter[-1];
                    bool flag = *outFlag || (w >= 0.99999988f && pIter[-2] < 1.0f) || (w < 0.00000011920929f && pIter[-2] < 0.00000011920929f);
                    *outFlag = flag;

                    if (outPair[1] && outPair[0] && pIter[-1] > 0.0f) {
                        Vec3 posPrev;
                        posPrev.x = NiPoint3_ZERO;
                        posPrev.y = g_HighProcessData_ctor_float;
                        posPrev.z = g_HighProcessData_ctor_float_2;
                        Vec3 posCur;
                        posCur.x = posPrev.x;
                        posCur.y = posPrev.y;
                        posCur.z = posPrev.z;

                        BoundAnimationData_GetTranslationAtTime(outPair[1], pIter[0] - dt * pIter[-3], &posPrev.x);
                        BoundAnimationData_GetTranslationAtTime(outPair[1], pIter[0], &posCur.x);

                        float weight = pIter[-1];
                        posCur.x = (posCur.x - posPrev.x) * weight;
                        posCur.y = (posCur.y - posPrev.y) * weight;
                        posCur.z = (posCur.z - posPrev.z) * weight;

                        Quat rotPrev;
                        rotPrev.w = NiQuaternion_IDENTITY;
                        rotPrev.x = g_BSFaceGenAnimationData_GetModifierValuesAsRotation_float;
                        rotPrev.y = g_BSFaceGenAnimationData_GetModifierValuesAsRotation_float_2;
                        rotPrev.z = g_BSFaceGenAnimationData_GetModifierValuesAsRotation_float_3;
                        Quat rotCur;
                        rotCur.w = rotPrev.w;
                        rotCur.x = rotPrev.x;
                        rotCur.y = rotPrev.y;
                        rotCur.z = rotPrev.z;

                        BoundAnimationData_GetRotationAtTime(outPair[1], pIter[0] - dt * pIter[-3], &rotPrev.w);
                        BoundAnimationData_GetRotationAtTime(outPair[1], pIter[0], &rotCur.w);

                        rotPrev.w = -rotPrev.w;
                        Quat rotDelta = rotPrev;
                        NiQuaternion_multiply_49fa0(&rotDelta.w, &rotCur.w);

                        float mat[9];
                        NiQuaternion_ToRotation(&rotDelta.w, mat);

                        float angX = 0.0f;
                        float angY = 0.0f;
                        float angZ = 0.0f;
                        ((bool (*)(float* m, float* a, float* b, float* c))NiMatrix3_ToEulerAnglesZXY)(mat, &angZ, &angX, &angY);

                        float zVal = angZ;
                        float yVal = angY;
                        if (((Struct_1405486e0_pIter*)pIter)->isMirrored) {
                            zVal = -zVal;
                            yVal = -yVal;
                        }

                        float weightCopy = pIter[-1];
                        angX *= weightCopy;
                        yVal *= weightCopy;
                        angY = yVal;
                        zVal *= weightCopy;
                        angZ = zVal;

                        outRot[0] += angX;
                        outRot[1] += yVal;
                        outRot[2] += zVal;

                        NiQuaternion_ToRotation(&rotPrev.w, mat);

                        float ry = mat[3] * posCur.x + mat[4] * posCur.y + mat[5] * posCur.z;
                        float rz = mat[6] * posCur.x + mat[7] * posCur.y + mat[8] * posCur.z;
                        float rx = mat[0] * posCur.x + mat[1] * posCur.y + mat[2] * posCur.z;

                        posCur.y = ry;
                        posCur.z = rz;
                        posCur.x = rx;

                        if (((Struct_1405486e0_pIter*)pIter)->isMirrored) {
                            rx = -rx;
                            posCur.x = rx;
                        }

                        totalWeight += pIter[-1];
                        outTrans[0] += rx;
                        outTrans[1] += ry;
                        outTrans[2] += rz;
                    }
                }

                count = clips.arr.size;
                data = (ClipEntry*)clips.arr.data;
            }

            if (totalWeight > 0.0f) {
                float invWeight = 1.0f / totalWeight;
                outTrans[0] *= invWeight;
                outTrans[1] *= invWeight;
                outTrans[2] *= invWeight;

                float scale = ((TESObjectREFR*)self)->GetScale();
                outTrans[0] *= scale;
                outTrans[1] *= scale;
                outTrans[2] *= scale;

                outRot[0] *= invWeight;
                outRot[1] *= invWeight;
                outRot[2] *= invWeight;

                found = true;
            }
        }
    }
    return found;  // src: GUESS (low)
}

// sub_140549640  name: AnimationSystemUtils::QMotionDrivenEvent  // src: LE_MAP (?QMotionDrivenEvent@AnimationSystemUtils@@YAABUBSAnimationGraphEvent@@XZ, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// Thread-safe static-init getter for the StartMotionDriven object (returns &DAT_143204608).
// static
void* AnimationSystemUtils::QMotionDrivenEvent() {
    SKD_FN(140549640);
    unsigned tlsSlotIdx = g_tls_index;  // src: GUESS (medium) TLS slot index for the per-thread block
    char* tlsBase = ((char**)__readgsqword(0x58))[tlsSlotIdx];  // src: GUESS (medium) per-thread data block
    unsigned tlsOffset = 0x2a08;  // src: GUESS (medium) offset of the guard's thread-local entry
    _ReadWriteBarrier();
    if (InitMotionDrivenStatics_guard > *(int*)(tlsBase + tlsOffset)) {
        crt_Init_thread_header(&InitMotionDrivenStatics_guard);
        if (InitMotionDrivenStatics_guard == -1) {
            StrTmp tmpStr;  // src: GUESS (low) temporary string built from DAT_1418e98e8
            BSFixedString_ctor_b0f90(&tmpStr, str_StartMotionDriven);
            BSFixedString_ctor_b1040(g_strStartMotionDriven, &tmpStr);
            InitMotionDrivenStatics_static_ptr = 0;
            Opaque_140549640_driverObj* driverObj = (Opaque_140549640_driverObj*)InputEvent_QUserEvent_7eed0();  // src: GUESS (low) object returned by the factory call
            BSFixedString_ctor_b1040(InitMotionDrivenStatics_static_data, driverObj);
            crt_atexit(sub_1417901d0);
            crt_Init_thread_footer(&InitMotionDrivenStatics_guard);
        }
    }
    return g_strStartMotionDriven;
}

// sub_140549720  name: AnimationSystemUtils::QAnimationDrivenEvent  // src: LE_MAP (?QAnimationDrivenEvent@AnimationSystemUtils@@YAABUBSAnimationGraphEvent@@XZ, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// sub_140549720: cloned from sub_140549640 (same instruction shape; address references re-pointed by shapeclone.py)
// Thread-safe static-init getter for the StartMotionDriven object (returns &DAT_143204628).
// static
void* AnimationSystemUtils::QAnimationDrivenEvent() {
    SKD_FN(140549720);
    unsigned tlsSlot = g_tls_index;  // src: GUESS (medium) TLS slot index
    char* tlsBase = ((char**)__readgsqword(0x58))[tlsSlot];  // src: GUESS (medium) per-thread block
    unsigned off = 0x2a08;  // src: GUESS (medium) offset of this module's slot in the thread block
    _ReadWriteBarrier();
    if (InitMotionDrivenStatics_guard_2 > *(int*)(tlsBase + off)) {
        crt_Init_thread_header(&InitMotionDrivenStatics_guard_2);
        if (InitMotionDrivenStatics_guard_2 == -1) {
            StrTmp nameTmp;  // src: GUESS (medium) temporary string built from DAT_1418e9900
            BSFixedString_ctor_b0f90(&nameTmp, str_StartAnimationDriven);
            BSFixedString_ctor_b1040(g_strStartAnimationDriven, &nameTmp);
            InitMotionDrivenStatics_static_ptr_2 = 0;
            Opaque_140549720_srcObj* srcObj = (Opaque_140549720_srcObj*)InputEvent_QUserEvent_7eed0();  // src: GUESS (low) object copied into DAT_143204638
            BSFixedString_ctor_b1040(InitMotionDrivenStatics_static_data_2, srcObj);
            crt_atexit(sub_141790160);
            crt_Init_thread_footer(&InitMotionDrivenStatics_guard_2);
        }
    }
    return g_strStartAnimationDriven;
}

// sub_140549800  name: AnimationSystemUtils::QAllowRotationEvent  // src: LE_MAP (?QAllowRotationEvent@AnimationSystemUtils@@YAABUBSAnimationGraphEvent@@XZ, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// sub_140549800: cloned from sub_140549640 (same instruction shape; address references re-pointed by shapeclone.py)
// Thread-safe static-init getter for the StartMotionDriven object (returns &DAT_143204648).
// static
void* AnimationSystemUtils::QAllowRotationEvent() {
    SKD_FN(140549800);
    unsigned threadSlot = g_tls_index;  // src: GUESS (low) (TLS slot index)
    char* threadBlock = ((char**)__readgsqword(0x58))[threadSlot];  // src: GUESS (low) (per-thread block from TLS)
    unsigned off = 0x2a08;
    _ReadWriteBarrier();
    if (InitMotionDrivenStatics_guard_3 > *(int*)(threadBlock + off)) {
        crt_Init_thread_header(&InitMotionDrivenStatics_guard_3);
        if (InitMotionDrivenStatics_guard_3 == -1) {
            StrTmp tmpStr;  // src: GUESS (medium) (temporary string built from DAT_1418e9918)
            BSFixedString_ctor_b0f90(&tmpStr, str_StartAllowRotation);
            BSFixedString_ctor_b1040(g_strStartAllowRotation, &tmpStr);
            InitMotionDrivenStatics_static_ptr_3 = 0;
            Opaque_140549800_implObj* implObj = (Opaque_140549800_implObj*)InputEvent_QUserEvent_7eed0();  // src: GUESS (low) (object returned by sub_14017eed0)
            BSFixedString_ctor_b1040(InitMotionDrivenStatics_static_data_3, implObj);
            crt_atexit(sub_141790140);
            crt_Init_thread_footer(&InitMotionDrivenStatics_guard_3);
        }
    }
    return g_strStartAllowRotation;
}

// sub_140547cf0  name: AnimationSystemUtils::GetAnimationDataAtTime  // src: LE_MAP (?GetAnimationDataAtTime@AnimationSystemUtils@@YA_NABV?$BSScrapArray@UUtilsClipData@AnimationSystemUtils@@@@MAAVNiPoint3@@AAVNiQuaternion@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.8, gap 7.4)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_140547cf0 -- accumulate weighted pose contributions: for each 0x20-byte entry of the array at accum+8 (count +0x18) with weight (+0x14) > 0 and a
// bone/target (+8): translation = sub_14053ff70(target, dt*scale(+0x10)) * weight (optionally negated by flag +0x18) summed into pos[3]; rotation
// quat = sub_14053ffc0(target, dt*scale) -> 3x3 matrix -> euler (sub_140edf800, RotationMatrixToEuler) scaled by weight (negated when flagged) -> quaternion (sub_140ef9110) and
// multiplied into rot[4]. Returns true when both a translation and a rotation were accumulated.
// static
long long AnimationSystemUtils::GetAnimationDataAtTime(MovementWeightedPoseTrack* accum /* src: GUESS (medium) */, float dt /* src: GUESS (high) */, float* pos, float* rot) {
    SKD_FN(140547cf0);
    bool hasTrans = false;  // src: GUESS (medium)
    pos[0] = NiPoint3_ZERO;
    bool hasRot = false;  // src: GUESS (medium)
    unsigned i = 0;  // src: GUESS (medium)
    pos[1] = g_HighProcessData_ctor_float;
    pos[2] = g_HighProcessData_ctor_float_2;
    float scaleA = g_BSFaceGenAnimationData_GetModifierValuesAsRotation_float_3;
    float scaleB = g_BSFaceGenAnimationData_GetModifierValuesAsRotation_float_2;
    float scaleC = g_BSFaceGenAnimationData_GetModifierValuesAsRotation_float;
    float trans[3];  // src: GUESS (low)
    trans[0] = 0.0f;
    trans[1] = 0.0f;
    rot[0] = NiQuaternion_IDENTITY;
    rot[1] = scaleC;
    rot[2] = scaleB;
    rot[3] = scaleA;
    trans[2] = 0.0f;
    if ((int)accum->clipCount != 0) {
        do {
            long long entries = (long long)accum->poseData;  // src: GUESS (medium)
            long long entryOff = (unsigned long long)i * 0x20;  // src: GUESS (medium)
            if (0.0f < ((Struct_140547cf0_entries*)((char*)entries + entryOff))->weight) {
                long long target = ((Struct_140547cf0_entries*)((char*)entries + entryOff))->animationData;  // src: GUESS (medium)
                if (target != 0) {
                    ((unsigned long long (*)(void*, float, void*))BoundAnimationData_GetTranslationAtTime)((void*)target, dt * ((Struct_140547cf0_entries*)((char*)entries + entryOff))->playbackSpeed, trans);
                    scaleC = ((Struct_140547cf0_poseData*)((char*)accum->poseData + entryOff))->weight;
                    scaleB = trans[1] * scaleC;
                    trans[0] = scaleC * trans[0];
                    trans[2] = trans[2] * scaleC;
                    if (((Struct_140547cf0_poseData*)((char*)accum->poseData + entryOff))->isMirrored != 0) trans[0] = -trans[0];
                    trans[1] = scaleB;
                    hasTrans = true;
                    pos[0] = trans[0] + pos[0];
                    pos[1] = scaleB + pos[1];
                    pos[2] = trans[2] + pos[2];
                    float quat[4];  // src: GUESS (medium)
                    ((long long (*)(void*, float, void*))BoundAnimationData_GetRotationAtTime)((void*)((Struct_140547cf0_poseData*)((char*)accum->poseData + entryOff))->animationData, dt * ((Struct_140547cf0_poseData*)((char*)accum->poseData + entryOff))->playbackSpeed, quat);
                    float euler[3];  // src: GUESS (medium)
                    euler[0] = 0.0f;
                    euler[1] = 0.0f;
                    euler[2] = 0.0f;
                    scaleB = quat[3] * 2.0f;
                    scaleC = quat[2] * 2.0f;
                    float mat[9];  // src: GUESS (medium)
                    float cross = quat[0] * quat[1] * 2.0f;  // src: GUESS (low)
                    scaleA = quat[1] * quat[1] * 2.0f;
                    mat[0] = 1.0f - (quat[3] * scaleB + quat[2] * scaleC);
                    mat[3] = quat[1] * scaleC + quat[0] * scaleB;
                    mat[1] = quat[1] * scaleC - quat[0] * scaleB;
                    mat[6] = quat[1] * scaleB - quat[0] * scaleC;
                    mat[7] = quat[2] * scaleB + cross;
                    mat[2] = quat[1] * scaleB + quat[0] * scaleC;
                    mat[5] = quat[2] * scaleB - cross;
                    mat[4] = 1.0f - (quat[3] * scaleB + scaleA);
                    mat[8] = 1.0f - (quat[2] * scaleC + scaleA);
                    ((bool (*)(void*, void*, void*, void*))NiMatrix3_ToEulerAnglesZXY)(mat, &euler[2], &euler[0], &euler[1]);
                    scaleC = euler[1];
                    if (((Struct_140547cf0_poseData*)((char*)accum->poseData + entryOff))->isMirrored != 0) {
                        euler[2] = -euler[2];
                        scaleC = -euler[1];
                        euler[1] = 0.0f;
                    }
                    scaleB = ((Struct_140547cf0_poseData*)((char*)accum->poseData + entryOff))->weight;
                    euler[2] = euler[2] * scaleB;
                    euler[0] = euler[0] * scaleB;
                    euler[1] = scaleC * scaleB;
                    float quatDelta[4];  // src: GUESS (medium)
                    NiQuaternion_FromEulerAnglesXYZ(quatDelta, euler[0], euler[1], euler[2]);
                    scaleC = rot[1];
                    hasRot = true;
                    scaleB = rot[0];
                    scaleA = rot[2];
                    float scaleD = rot[3];
                    rot[0] = ((scaleB * quatDelta[0] - scaleC * quatDelta[1]) - scaleA * quatDelta[2]) - scaleD * quatDelta[3];
                    rot[1] = (scaleC * quatDelta[0] + scaleB * quatDelta[1] + scaleA * quatDelta[3]) - scaleD * quatDelta[2];
                    rot[3] = (scaleD * quatDelta[0] + scaleB * quatDelta[3] + scaleC * quatDelta[2]) - scaleA * quatDelta[1];
                    rot[2] = (scaleB * quatDelta[2] + scaleA * quatDelta[0] + scaleD * quatDelta[1]) - scaleC * quatDelta[3];
                }
            }
            i = i + 1;
        } while (i < accum->clipCount);
        if (hasTrans && hasRot) return 1;
    }
    return 0;
}

// sub_140548290  name: AnimationSystemUtils::GetAnimationEndTime  // src: LE_MAP (?GetAnimationEndTime@AnimationSystemUtils@@YAMABV?$BSScrapArray@UUtilsClipData@AnimationSystemUtils@@@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140548290 -- maximum over the 0x20-byte records at *(self+8) (count dword at +0x18) of
//   value / scale, where value is the float at (record+8)->+0x20 (skipped when the pointer is null) and
//   scale the float at record+0x10 (divided by only when > FLT_EPSILON). Starts from 0.
// static
float AnimationSystemUtils::GetAnimationEndTime(MovementWeightedPoseTrack* self /* src: GUESS (medium) */) {
    SKD_FN(140548290);
    unsigned int count = self->clipCount;  // src: GUESS (high)
    float best = 0.0f;  // src: GUESS (high)
    Struct_140548290_record* record = (Struct_140548290_record*)self->poseData;  // src: GUESS (medium)
    for (unsigned int i = 0; i < count; ++i, ++record) {  // src: GUESS (medium)
        Struct_140548290_target* target = (Struct_140548290_target*)record->clip;  // src: GUESS (medium)
        if (!target)
            continue;
        float scale = record->scale;  // src: GUESS (medium)
        float value = target->duration;  // src: GUESS (medium)
        // a scale at or below FLT_EPSILON is treated as no scaling
        if (scale > 1.1920929e-7f)
            value = value / scale;
        if (!(best > value))
            best = value;
    }
    return best;
}

// sub_1405481b0  name: AnimationSystemUtils::GetEventTimeFromClipData  // src: GUESS (confidence: high) (earliest time of the named event over the clips, scaled by weight; used for pathTweenerStart and pathTweenerEnd)
// sub_1405481b0 -- minimum over the 32-byte entries (array at +8, count at +0x18) of the per-entry result of
// sub_14053ff20(entry, p2, &t), scaled by 1/weight (+0x10) when weight > epsilon; *out = min, returns whether any hit.
// static
bool AnimationSystemUtils::GetEventTimeFromClipData_481b0(MovementWeightedPoseTrack* self /* src: GUESS (medium) */, void* query /* src: GUESS (low) */, float* out /* src: GUESS (medium) */) {
    SKD_FN(1405481b0);
    float bestValue = *(const float*)&kMaxBits;  // src: GUESS (medium) running minimum, starts at FLT_MAX
    float entryValue = *(const float*)&kMaxBits;  // src: GUESS (medium) per-entry result written by sub_14053ff20
    unsigned index = 0;  // src: GUESS (high) loop index over entries
    if (self->clipCount != 0) {
        do {
            Opaque_1405481b0_entry* entry = (Opaque_1405481b0_entry*)((Struct_MovementWeightedPoseTrack_poseData_el*)self->poseData)[(unsigned long long)index].unk00;  // src: GUESS (medium) 32-byte entry
            if (entry != 0 && BoundAnimationData_GetBoundAnimationEvent(entry, query, &entryValue) != 0) {
                float weight = ((Struct_MovementWeightedPoseTrack_poseData_el*)self->poseData)[(unsigned long long)index].unk10;  // src: GUESS (medium) entry scale
                if (1.1920929e-07f < weight) entryValue = entryValue / weight;
                bestValue = (entryValue < bestValue) ? entryValue : bestValue;
            }
            index = index + 1;
        } while (index < self->clipCount);
        if (bestValue != *(const float*)&kMaxBits) {
            *out = bestValue;
            return true;
        }
    }
    return false;
}

// sub_140549460  name: AnimationSystemUtils::BuildFileArrayFromDirectoryFile  // src: LE_MAP (?BuildFileArrayFromDirectoryFile@AnimationSystemUtils@@YAXPBDAAV?$BSScrapArray@VBSFixedString@@@@@Z, matched within its source file (tools: small pool), confidence: medium: score 13.1, gap 12.0)
// Refcounted-object lookup, scrap-array insert loop, and deferred release (sub_140549460).
// static
unsigned long long AnimationSystemUtils::BuildFileArrayFromDirectoryFile(void* handle /* src: GUESS (low) */, clib::BSScrapArray<void>* table /* src: GUESS (medium) */) {
    SKD_FN(140549460);
    long long allocator[3];  // src: GUESS (medium)
    long long stream[7];  // src: GUESS (medium)
    char lineBuf[272];  // src: GUESS (medium)
    Struct_140549460_obj* refObj;  // src: GUESS (medium)
    unsigned long long status;  // src: GUESS (medium)
    long long name;  // src: GUESS (medium)
    unsigned index;  // src: GUESS (medium)
    Struct_140549460_obj* obj;  // src: GUESS (medium)
    long bits;  // src: GUESS (low)
    Struct_140549460_obj* releaseObj;  // src: GUESS (low)
    unsigned prevCount;  // src: GUESS (low)
    unsigned newCount;  // src: GUESS (low)

    allocator[2] = 0xFFFFFFFFFFFFFFFEULL;
    refObj = 0;
    status = BSResource_OpenFileAtLocation(handle, &refObj, 0, 0);  // src: GUESS (low)
    if (!(unsigned)status) {
        BSResourceNiBinaryStream_ctor_012f0((BSResourceNiBinaryStream*)stream, &refObj, 1, 0);
        // Read each line and intern it into the table's bucket array.
        if ((*(unsigned char (**)(void*))(*(char**)stream + 8))(stream) && BSResourceNiBinaryStream_GetLine((BSResourceNiBinaryStream*)stream, lineBuf, 0x104, 0xA)) {
            do {
                name = (long long)StripTrailingWhitespace(lineBuf);
                allocator[0] = (long long)BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
                allocator[1] = (long long)table;
                index = BSTArrayBase_AddUninitialized(&table->size, allocator,
                                                      table->capacity, 8);
                allocator[0] = (long long)BSTArrayBase_IAllocatorFunctor_vftable;
                if (index != 0xFFFFFFFFu)
                    BSFixedString_ctor_b0f90(&((unsigned long long*)table->data)[index], (const char*)name);
            } while (BSResourceNiBinaryStream_GetLine((BSResourceNiBinaryStream*)stream, lineBuf, 0x104, 0xA));
        }
        // Clear the low flag bits of the object's refcount word before dropping it.
        obj = refObj;
        _m_prefetchw(&obj->refCountFlags);
        do {
            bits = obj->refCountFlags;
        } while (bits != _InterlockedCompareExchange((volatile long*)&obj->refCountFlags, bits & 0xFFFFFFF1, bits));
        (*(void (**)(char*))(obj->vtbl)->unk10)((char*)obj);
        BSResourceNiBinaryStream_dtor_014c0(stream);
        status = status;
    }
    // Drop one reference (0x1000 per count); destroy the object when the count reaches zero.
    releaseObj = refObj;
    if (releaseObj) {
        status = (unsigned int)releaseObj->refCountFlags;
        do {
            prevCount = status;
            newCount = (unsigned)status - 0x1000;
            status = (unsigned)_InterlockedCompareExchange((volatile long*)&releaseObj->refCountFlags, (unsigned)status - 0x1000, (long)(unsigned)status);
        } while ((unsigned)status != prevCount);
        if ((newCount & 0xFFFFF000) == 0)
            return (*(unsigned long long (**)(char*, int))(releaseObj->vtbl))((char*)releaseObj, 1);
    }
    return status;  // src: GUESS (low)
}
