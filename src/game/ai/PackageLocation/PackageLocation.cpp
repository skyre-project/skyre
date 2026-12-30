// PackageLocation: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/PackageLocation.h
#include "types/NiRefObject.h"
#include "ref_release.h"
#include "types/Struct_1404a3f00.h"
#include "types/Struct_1404a44f0.h"
#include "types/IAITarget.h"
#include "types/PackageLocation.h"
#include <intrin.h>
#include "types/TESObjectREFR.h"
#include "field_vcall_ref_extra_handle.h"
#include "types/TESQuest.h"
#include "types/TESObjectCELL.h"
#include "types/TESWorldSpace.h"
#include "types/Actor.h"
#include "types/BGSAIWorldLocationPointRadius.h"
#include "types/BGSLocation.h"
#include <stdint.h>
#include "types/BGSSaveGameBuffer.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/TESForm.h"
#include <windows.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "types/_enums.h"
#include "placeholder_slots.h"

namespace {
// Struct_release_a0_3: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_release_a0_3 {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_p_a0_11: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_p_a0_11 {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_1404a5300_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404a5300_unk20 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1404a5300_unk20) == 0x10, "Struct_1404a5300_unk20 layout");
}

namespace {
// Struct_1404a44f0_ptr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404a44f0_ptr {
    unsigned char _pad_0[0x40];
    unsigned char cellFlags;  // 40  src: GUESS (low) (field of TESObjectCELL)
};
static_assert(sizeof(Struct_1404a44f0_ptr) == 0x41, "Struct_1404a44f0_ptr layout");
}

// TESWorldSpace in sub_1404a44f0: the class is taken from the objects it is assigned from or passed to; src: GUESS (confidence: medium)

// Opaque_1404a3f00_a: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404a3f00_a;

namespace {
// Struct_1404a5300_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404a5300_obj {
    unsigned char _pad_0[0x20];
    Struct_1404a5300_unk20* handleRefObject;      // 20  src: GUESS (medium)
    unsigned char refCount[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1404a5300_obj) == 0x30, "Struct_1404a5300_obj layout");
}
namespace {
struct SmartPtr {
    char* p;
    SmartPtr() : p(0) {}
    ~SmartPtr() {
        if (p) {
            char* block = p + 0x20;  // refcount block lives at +0x20 of the target (src: GUESS (low))
            refs::Release((BSHandleRefObject*)block);
        }
    }
};
}
struct Struct_14044bcd0;
extern "C" unsigned DAT_14219e55c;
extern "C" unsigned* CreateRefHandle(unsigned* outHandle, TESObjectREFR* refr);  // 14017e640
extern "C" float DAT_1420a0280;
extern "C" float DAT_14331c458[];
extern "C" char* TESObjectREFR_GetLinkedRef(char* a, long long b);  // 140302050
extern "C" TESWorldSpace* TESObjectREFR_GetPackageStartLocationWorld(Actor* self);  // 140303b00
extern "C" TESObjectCELL* TESObjectREFR_GetPackageStartLocationInteriorCell(Actor* self);  // 140303b30
extern "C" char* TESObjectREFR_GetPackageStartLocationCoord(Actor* self);  // 140303b60
extern "C" unsigned* TESQuest_GetAliasedRef(TESQuest* self, unsigned* out, unsigned key);  // 1403d8590
extern "C" BGSAIWorldLocationPointRadius* BGSAIWorldLocationPointRadius_Create_48ee0(unsigned int* point, void* cell, void* worldSpace, float radius, int a5);  // 140448ee0
extern "C" void* BGSAIWorldLocationRefRadius_Allocate(char** a1, float a2);  // 140448940
extern "C" char* BGSAIWorldLocationInteriorCell_Allocate(char* a1);  // 1404494c0
extern "C" BGSAIWorldLocationPointRadius* BGSAIWorldLocationPointRadius_Create_48fb0(char* pos, TESObjectCELL* cell, TESWorldSpace* worldSpace, float a4);  // 140448fb0
extern "C" long long BGSPackageDataList_GetByUID(Struct_14044bcd0* self, char key);
namespace {
inline void addref(char* o /* src: GUESS (high) */) { _InterlockedIncrement((volatile long*)&((TESObjectREFR*)o)->_refCount); }
inline void release(char* o /* src: GUESS (high) */) {
    if (o && ((_InterlockedExchangeAdd((volatile long*)&((Struct_release_a0_3*)o)->unk28[0], -1) - 1) & 0x3FF) == 0)
        ((NiRefObject*)(o + 0x20))->DeleteThis();
}
inline float amount_of(char* a1 /* src: GUESS (high) */) {
    unsigned v = 0;  // src: GUESS (medium)
    if (((unsigned char)(a1[8] + 1) & 0xFD) != 0)
        v = (unsigned)((PackageLocation*)a1)->rad;
    return v;
}
// sub_140448940(&obj, amount), then drop the reference.
inline void* eval_ref(char* a1 /* src: GUESS (high) */, char*& obj /* src: GUESS (high) */) {
    void* r = 0;  // src: GUESS (medium)
    if (obj)
        r = BGSAIWorldLocationRefRadius_Allocate(&obj, amount_of(a1));
    release(obj);
    return r;
}
// Take a reference on `o` and evaluate it.
inline void* eval_owned(char* a1 /* src: GUESS (high) */, char* o /* src: GUESS (high) */) {
    char* obj = o;  // src: GUESS (medium)
    if (obj)
        addref(obj);
    return eval_ref(a1, obj);
}
// handle -> reference -> evaluate
inline void* eval_handle(char* a1 /* src: GUESS (high) */, unsigned* h /* src: GUESS (high) */) {
    char* obj = 0;  // src: GUESS (medium)
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(h, &obj);
    return eval_ref(a1, obj);
}
struct Loc3 {
    float v44[3];
    float pad0;
    float v46[3];
    float pad1;
    char* out;
};
}
extern "C" bool sub_140449940(float* self, long long* a2, float baseRadius);
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
namespace {

struct TagScope_1404a44f0 {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope_1404a44f0(unsigned tag) {
        slot = &core1_tlsAllocTag;
        old = *slot;
        *slot = tag;
    }
    __forceinline ~TagScope_1404a44f0() {
        *slot = old;
    }
};

struct RefGuard_1404a44f0 {
    char* p;
    __forceinline RefGuard_1404a44f0() : p(nullptr) {}
    __forceinline ~RefGuard_1404a44f0() {
        if (p) {
            volatile long* rc = (volatile long*)(p + 0x28);
            if (((_InterlockedExchangeAdd(rc, -1) - 1) & 0x3FF) == 0) {
                char* sub = p + 0x20;
                ((NiRefObject*)sub)->DeleteThis();
            }
        }
    }
};

struct NiPoint3 {
    float x, y, z;
};

struct VCallPair {
    void* a;
    void* b;
};

}
extern "C" float TESObjectREFR_GetDistanceSqFromPoint(char* a, char* b);  // 1402f40e0
namespace {

struct RefPtr {
    char* p;
    __forceinline RefPtr() : p(nullptr) {}
    __forceinline RefPtr(char* obj) : p(obj) {
        if (obj) {
            _InterlockedIncrement((volatile long*)&((Struct_p_a0_11*)obj)->unk28[0]);
        }
    }
    __forceinline ~RefPtr() {
        if (p) {
            char* rc = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rc)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};

struct Vec3 {
    float x, y, z;
};

}
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, char** out);  // 14017ebe0
extern "C" void BGSSaveGameBuffer_SaveDataEndian(BGSSaveGameBuffer* buf, const void* src, unsigned n, unsigned elementSize, unsigned flags);  // 140639f00
extern "C" void BGSLoadGameBuffer_LoadDataEndian(BGSLoadGameBuffer* s, void* dst, unsigned n);  // 140637e70
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" char DAT_1420de278[];
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1418c5588[];
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
namespace {
// Struct_1404a3630_a1: a record only this function uses, as far as it is known; src: SHAPE (used as PackageLocation by the code it comes from or goes to, field names from there)
struct Struct_1404a3630_a1 {
    unsigned char _pad_0[0x8];
    char locType;  // 08
    unsigned char _pad_9[0x7];
    unsigned int interruptData;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1404a3630_a1) == 0x18, "Struct_1404a3630_a1 layout");
}
namespace {
struct TaggedVal {
    void* pad0;
    uint8_t type;
    uint8_t pad9[3];
    uint32_t dwordC;
    union {
        uint32_t u32;
        uint8_t u8;
        void* ptr;
    } data;

    __forceinline uint32_t GetC() const {
        return (((type + 1) & 0xFD) != 0) ? dwordC : 0;
    }
    __forceinline uint32_t GetType0() const {
        return (type == 0) ? data.u32 : (*(uint32_t*)&BSUntypedPointerHandle_16_10_hNull);
    }
    __forceinline void* GetType1() const {
        return (type == 1) ? data.ptr : nullptr;
    }
    __forceinline void* GetType4() const {
        return (type == 4) ? data.ptr : nullptr;
    }
    __forceinline uint32_t GetType5() const {
        return (type == 5) ? data.u32 : 0;
    }
    __forceinline uint32_t GetType10() const {
        return (type == 10) ? data.u32 : 0xFFFFFFFFu;
    }
    __forceinline uint8_t GetType11() const {
        return (type == 11) ? data.u8 : 0xFFu;
    }
    __forceinline void* GetType6() const {
        return (type == 6) ? data.ptr : nullptr;
    }
};
}
struct BGSListForm;
struct TESActorBaseData;
struct TESFaction;
struct TESForm;
namespace {
// Struct_1404a3d60_form: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404a3d60_form {
    unsigned char _pad_0[0x30];
    unsigned char actorBaseData[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1404a3d60_form) == 0x38, "Struct_1404a3d60_form layout");
}
namespace {
// Struct_1404a3d60_filter: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404a3d60_filter {
    unsigned char _pad_0[0x8];
    signed char locType;  // 08  // src: FO4_PDB (confidence: medium) (PackageLocation::eLocType)
    unsigned char _pad_9[0x7];
    char* packDataUID;  // 10  // src: FO4_PDB (confidence: high) (PackageLocation::uiPackDataUID)
};
static_assert(sizeof(Struct_1404a3d60_filter) == 0x18, "Struct_1404a3d60_filter layout");
}
extern "C" unsigned char TESActorBaseData_GetFactionRank(TESActorBaseData* self, const TESFaction* target, bool strict);  // 1401dd650
extern "C" unsigned int BGSListForm_GetItemIndex(BGSListForm* self, const TESForm* e);  // 140320140
namespace {
struct RefGuard_1404a3d60 {
    char* p;
    __forceinline RefGuard_1404a3d60() : p(nullptr) {}
    __forceinline ~RefGuard_1404a3d60() {
        if (p) {
            volatile long* rc = (volatile long*)(p + 0x28);  // src: GUESS (medium)
            if (((_InterlockedExchangeAdd(rc, -1) - 1) & 0x3FF) == 0) {
                void* obj = p + 0x20;  // src: GUESS (medium)
                ((NiRefObject*)obj)->DeleteThis();
            }
        }
    }
};
}
namespace {
// Struct_1404a35f0_self: the fields this code uses; src: SHAPE (2 accesses, used as PackageLocation by the code it comes from or goes to, field names from there)
struct Struct_1404a35f0_self {
    unsigned char _pad_0[0x8];
    signed char locType;  // 08
    unsigned char _pad_9[0x7];
    void* data;  // 10
};
static_assert(sizeof(Struct_1404a35f0_self) == 0x18, "Struct_1404a35f0_self layout");
}
namespace {
// Struct_1404a3610_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of PackageLocation at the same offsets
struct Struct_1404a3610_a1 {
    unsigned char _pad_0[0x8];
    unsigned char locType;  // 08
    unsigned char _pad_9[0x7];
    unsigned long long data;  // 10
};
static_assert(sizeof(Struct_1404a3610_a1) == 0x18, "Struct_1404a3610_a1 layout");
}

// sub_1404a3550  name: PackageLocation::GetLocReference  // src: FO4_PDB (?GetLocReference@PackageLocation@@QEBAPEAVTESObjectREFR@@XZ, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// sub_1404a3550 -- resolve a handle (id at +0x10) when the owner flag (+8) is clear: look it up with
// sub_14017ed00(&id, &smartptr) and return the object, releasing the temporary smart pointer
// (atomic dec of the packed count at +0x28; 10-bit field hits zero -> virtual release at +0x20).
char* PackageLocation::GetLocReference() {
    SKD_FN(1404a3550);
    if ((char)this->locType == 0) {
        unsigned handle = (*(unsigned*)&this->data);  // src: GUESS (medium)
        SmartPtr smartPtr;  // src: GUESS (high)
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&handle, &smartPtr.p);
        return smartPtr.p;
    }
    return 0;
}

// sub_1404a36b0  name: PackageLocation::SetLocReference  // src: FO4_PDB (PackageLocation::SetLocReference, Diaphora partial match (Local affinity, ratio 0.851), agrees with candidate rank 1)
// sub_1404a36b0 -- init a handle record from an optional owner: clear +8; if the owner exists and its
// 10-bit user count (+0x28) is zero use the cached default id DAT_14219e55c, else ask
// sub_14017e640 (CreateRefHandle) for a fresh id.
void PackageLocation::SetLocReference(TESObjectREFR* owner /* src: GUESS (medium) */) {
    SKD_FN(1404a36b0);
    this->locType = 0;
    if (owner != nullptr && (owner->_refCount & 0x3ff) == 0) {
        *(unsigned*)&this->data = BSUntypedPointerHandle_16_10_hNull;
        return;
    }
    unsigned id;  // src: GUESS (medium) fresh handle id out-param
    CreateRefHandle(&id, owner);
    *(unsigned*)&this->data = id;
}

// sub_1404a37a0  name: PackageLocation::Copy  // src: LE_MAP (?Copy@PackageLocation@@QAEXPBV1@_N@Z, LE matcher callgraph_seq candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 2)
// sub_1404a37a0 -- tagged-union assign: dst(type @+8, aux dword @+0xc, payload @+0x10) = src. If src is null (or
// untyped 0xff and !force) do nothing; if the type tags differ reset dst payload to the new type default; then
// copy the payload by type (types 2,3,7,12 carry no payload copy) and propagate the aux dword.
void PackageLocation::Copy(PackageLocation* src /* src: GUESS (high) */, char force) {
    SKD_FN(1404a37a0);
    if (!src) return;
    if (!force && src->locType == 0xff) return;
    unsigned char srcType = src->locType;  // src: GUESS (medium)
    u64 payload64 = 0;  // src: GUESS (medium)
    u64 z2 = 0;  // src: GUESS (low)
    unsigned char dstType = this->locType;  // src: GUESS (medium)
    if (srcType != dstType) {
        this->locType = srcType;
        dstType = srcType;
        switch ((signed char)srcType) {
        case 0: *(unsigned*)this->data = 0; break;
        case 1:
            *(unsigned long long*)this->data = 0;
            this->rad = 0;
            break;
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
        case 12:
            *(unsigned long long*)this->data = 0;
            break;
        case 8:
        case 9: *(unsigned*)this->data = 0xffffffff; break;
        case 10: *(unsigned*)this->data = 0xffffffff; break;
        case 11: *(unsigned char*)this->data = 0xff; break;
        }
    }
    unsigned aux = 0;  // src: GUESS (medium)
    unsigned aux2;  // src: GUESS (low)
    switch ((signed char)dstType) {
    case 0:
        srcType = src->locType;
        if (((srcType + 1u) & 0xfd) != 0) aux = src->rad;
        if (dstType != 0xff && dstType != 1) {
            this->rad = aux;
            srcType = src->locType;
        }
        aux = BSUntypedPointerHandle_16_10_hNull;
        if (srcType == 0) aux = *(unsigned*)src->data;
        this->locType = 0;
        *(unsigned*)this->data = aux;
        return;
    case 1:
        if (src->locType == 1) payload64 = *(unsigned long long*)src->data;
        this->locType = 1;
        *(unsigned long long*)this->data = payload64;
        return;
    case 2:
    case 3:
    case 7:
    case 12:
        break;
    case 4:
        srcType = src->locType;
        if (((srcType + 1u) & 0xfd) != 0) aux = src->rad;
        if (dstType != 0xff && dstType != 1) {
            this->rad = aux;
            srcType = src->locType;
        }
        if (srcType == 4) payload64 = *(unsigned long long*)src->data;
        this->locType = 4;
        *(unsigned long long*)this->data = payload64;
        return;
    case 5:
        srcType = src->locType;
        aux2 = aux;
        if (((srcType + 1u) & 0xfd) != 0) aux2 = src->rad;
        if (dstType != 0xff && dstType != 1) {
            this->rad = aux2;
            srcType = src->locType;
        }
        if (srcType == 5) aux = *(unsigned*)src->data;
        this->locType = 5;
        *(unsigned*)this->data = aux;
        return;
    case 6:
        if (src->locType == 6) payload64 = *(unsigned long long*)src->data;
        if (dstType == 6) *(unsigned long long*)this->data = payload64;
        break;
    case 8:
    case 9:
    case 10:
        *(unsigned*)this->data = *(unsigned*)src->data;
        break;
    case 11:
        *(unsigned char*)this->data = *(unsigned char*)src->data;
        break;
    default:
        return;
    }
    if (((src->locType + 1u) & 0xfd) != 0) aux = src->rad;
    if (((dstType + 1u) & 0xfd) != 0) this->rad = aux;
}

// sub_1404a3f00  name: PackageLocation::AllocateLocation  // src: COMMONLIB (vtable slot 0x1: const IAIWorldLocation* AllocateLocation(AIWorldLocationContext* a_context) override)
// locals: src: GUESS (confidence: high) (named from their use)
// sub_1404a3f00 -- evaluate one AI world-location node (a1: kind byte at +8, amount dword at +0xc, argument at
//   +0x10) against the context context ({0: ref, 1: quest-ish owner, 2: quest}) and return the resulting location
//   object (0 when nothing resolved). Alloc tag 0x73 for the duration. Per kind:
//     0  handle (+0x10) -> reference -> sub_140448940(&ref, amount)
//     1  object pointer (+0x10) -> sub_1404494c0
//     2  context[0] (type 0x3e is first refreshed by sub_1406a2150) -> sub_140448fb0(a,b,c, max(amount, DAT_1420a0280))
//     3  context[0] vfunc +0x1e8 fills a point + radius + object; type 0x3c object or not -> sub_140448ee0
//     6  sub_140302050(context[0], +0x10) -> sub_140448940
//     8/9 look the entry up in the quest context[2] (sub_1403d8590 / sub_1403d8610) -> handle -> sub_140448940;
//        if that yields nothing (or context[2] is null) fall back to context[0] itself
//     0xb sub_14044bcd0(context[1], byte) -> object (vfunc +0x20) -> handle -> sub_140448940
//     0xc context[0] -> sub_140448940
//   The amount is only read when ((kind+1) & 0xfd) != 0.
void* PackageLocation::AllocateLocation(Struct_1404a3f00* context /* src: GUESS (medium) */) {
    SKD_FN(1404a3f00);
    unsigned oldTag = core1_tlsAllocTag;  // src: GUESS (medium)
    core1_tlsAllocTag = 0x73;
    BGSAIWorldLocationPointRadius* r = 0;  // src: GUESS (medium)
    char kind = this->locType;  // src: GUESS (high)

    switch (kind) {
    case 0: {
        unsigned h = (*(unsigned*)&this->data);  // src: GUESS (medium)
        r = (BGSAIWorldLocationPointRadius*)eval_handle((char*)this, &h);
        break;
    }
    case 1:
        if ((*(long long*)&this->data))
            r = (BGSAIWorldLocationPointRadius*)BGSAIWorldLocationInteriorCell_Allocate((*(char**)&this->data));
        break;
    case 2: {
        Actor* ref = (Actor*)context->unk00;  // src: GUESS (medium)
        Actor* typed = (Actor*)((ref->formType == 0x3E) ? ((char*)ref) : 0);  // src: GUESS (medium)
        if (typed)
            typed->RememberPackageStartLocation();
        float amt = amount_of((char*)this);  // src: GUESS (medium)
        float m = _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(amt), _mm_set_ss(fAIDistanceRadiusMinLocation)));  // src: GUESS (medium)
        TESWorldSpace* c = TESObjectREFR_GetPackageStartLocationWorld(ref);  // src: GUESS (low)
        TESObjectCELL* b = TESObjectREFR_GetPackageStartLocationInteriorCell(ref);  // src: GUESS (low)
        Opaque_1404a3f00_a* a = (Opaque_1404a3f00_a*)TESObjectREFR_GetPackageStartLocationCoord(ref);  // src: GUESS (low)
        r = BGSAIWorldLocationPointRadius_Create_48fb0((char*)a, b, c, m);
        break;
    }
    case 3: {
        Loc3 s;  // src: GUESS (medium)
        s.v46[0] = NiPoint3_ZERO[0];
        s.v46[1] = NiPoint3_ZERO[1];
        s.v46[2] = NiPoint3_ZERO[2];
        s.v44[0] = NiPoint3_ZERO[0];
        s.v44[1] = NiPoint3_ZERO[1];
        s.v44[2] = NiPoint3_ZERO[2];
        s.out = 0;
        char* obj = (char*)context->unk00;  // src: GUESS (medium)
        unsigned char ok = ((TESObjectREFR*)obj)->GetEditorLocation2((unsigned int*)s.v46, (unsigned int*)s.v44, (void**)&s.out, nullptr);
        if (ok && s.out) {
            TESObjectCELL* interiorCell = 0;  // src: GUESS (medium)
            TESWorldSpace* other = 0;  // src: GUESS (medium)
            if (s.out[0x1A] == 0x3C)
                interiorCell = (TESObjectCELL*)s.out;
            else
                other = (TESWorldSpace*)s.out;
            float amt = amount_of((char*)this);  // src: GUESS (medium)
            float m = _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(amt), _mm_set_ss(fAIDistanceRadiusMinLocation)));  // src: GUESS (medium)
            r = BGSAIWorldLocationPointRadius_Create_48ee0((unsigned*)s.v46, interiorCell, other, m, *(int*)&s.v44[2]);
        }
        break;
    }
    case 6: {
        char* obj = TESObjectREFR_GetLinkedRef((char*)context->unk00, (*(long long*)&this->data));  // src: GUESS (medium)
        if (obj)
            addref(obj);
        r = (BGSAIWorldLocationPointRadius*)eval_ref((char*)this, obj);
        break;
    }
    case 8:
    case 9: {
        TESQuest* quest = (TESQuest*)context->unk10;  // src: GUESS (medium)
        if (quest) {
            if (kind == 9) {
                BGSLocation* ent = quest->GetAliasedLoc(*(unsigned*)&this->data);  // src: GUESS (medium)
                if (ent) {
                    unsigned h = ent->worldLocMarker;  // src: GUESS (medium)
                    r = (BGSAIWorldLocationPointRadius*)eval_handle((char*)this, &h);
                }
            } else {
                unsigned tmp[1];  // src: GUESS (medium)
                unsigned* h = quest->GetAliasedRef(tmp, (*(unsigned*)&this->data));  // src: GUESS (medium)
                r = (BGSAIWorldLocationPointRadius*)eval_handle((char*)this, h);
            }
            if (r)
                break;
        }
        r = (BGSAIWorldLocationPointRadius*)eval_owned((char*)this, (char*)context->unk00);
        break;
    }
    case 11: {
        long long q = BGSPackageDataList_GetByUID((Struct_14044bcd0*)context->unk08, (*(char*)&this->data));  // src: GUESS (medium)
        char* self = q ? (char*)(q - 8) : 0;  // src: GUESS (medium)
        long long ctx[2];  // src: GUESS (medium)
        ctx[0] = context->unk00;
        ctx[1] = context->unk10;
        unsigned tmp[1];  // src: GUESS (medium)
        unsigned* h = (unsigned*)((IAITarget*)self)->GetObjectA(tmp, ctx);  // src: GUESS (medium)
        r = (BGSAIWorldLocationPointRadius*)eval_handle((char*)this, h);
        break;
    }
    case 12:
        r = (BGSAIWorldLocationPointRadius*)eval_owned((char*)this, (char*)context->unk00);
        break;
    default:
        break;
    }

    core1_tlsAllocTag = oldTag;
    return r;
}

// sub_1404a44f0  name: PackageLocation::IsRefAtLocation  // src: COMMONLIB (vtable slot 0x3: bool IsRefAtLocation(AIWorldLocationContext* a_context, TESObjectREFR* a_ref) override)
// sub_1404a44f0: evaluates package location / target condition against a target reference
unsigned int PackageLocation::IsRefAtLocation(char** params /* src: GUESS (low) */, TESObjectREFR* targetRef /* src: GUESS (medium) */) {
    SKD_FN(1404a44f0);
    TagScope_1404a44f0 tagScope(0x73);
    bool result = false;

    if (targetRef) {
        signed char type = this->locType;
        switch (type) {
        case 0:
        case 6:
        case 8:
        case 9:
        case 11:
        case 12: {
            TESObjectREFR* ref = nullptr;  // src: GUESS (confidence: medium) (read off the code: ref -> TESObjectREFR)
            RefGuard_1404a44f0 guard;
            switch (type) {
            case 0: {
                unsigned handle = (*(unsigned*)&this->data);
                BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&handle, &guard.p);
                ref = (TESObjectREFR*)guard.p;
                break;
            }
            case 6: {
                char* target = (type == 6) ? (char*)((void* (*)(char* a, void* b))TESObjectREFR_GetLinkedRef)(params[0], (*(void**)&this->data))
                                           : (char*)((void* (*)(char* a, void* b))TESObjectREFR_GetLinkedRef)(params[0], nullptr);
                if (target) {
                    _InterlockedIncrement((volatile long*)&((TESObjectREFR*)target)->_refCount);
                    ref = (TESObjectREFR*)target;
                    guard.p = target;
                }
                break;
            }
            case 8:
            case 9: {
                TESQuest* ctx = (TESQuest*)(params[2]);
                if (ctx) {
                    unsigned* hPtr = nullptr;
                    unsigned hTmp;
                    unsigned outTmp;
                    if (type == 9) {
                        BGSLocation* node = ctx->GetAliasedLoc((*(int*)&this->data));
                        if (node) {
                            hTmp = node->worldLocMarker;
                            hPtr = &hTmp;
                        }
                    } else if (type == 8) {
                        hPtr = ctx->GetAliasedRef(&outTmp, (*(unsigned*)&this->data));
                    }
                    if (hPtr) {
                        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(hPtr, &guard.p);
                        ref = (TESObjectREFR*)guard.p;
                        if (ref) {
                            goto evaluate_ref;
                        }
                    }
                }
                char* target = params[0];
                if (target) {
                    _InterlockedIncrement((volatile long*)&((TESObjectREFR*)target)->_refCount);
                    ref = (TESObjectREFR*)target;
                    guard.p = target;
                }
                break;
            }
            case 11: {
                char* r = (char*)BGSPackageDataList_GetByUID((Struct_14044bcd0*)params[1], (*(unsigned char*)&this->data));
                char* obj = r ? (r - 8) : nullptr;
                VCallPair pair;
                pair.a = params[0];
                pair.b = params[2];
                unsigned outHandle;
                unsigned* hPtr = (unsigned int*)((IAITarget*)obj)->GetObjectA((void*)&outHandle, (void*)&pair);  // class: GUESS (confidence: medium) (read, not recorded)
                BSPointerHandleManagerInterface_GetSmartPointer_7ed00(hPtr, &guard.p);
                ref = (TESObjectREFR*)guard.p;
                break;
            }
            case 12: {
                char* target = params[0];
                if (target) {
                    _InterlockedIncrement((volatile long*)&((TESObjectREFR*)target)->_refCount);
                    ref = (TESObjectREFR*)target;
                    guard.p = target;
                }
                break;
            }
            default:
                break;
            }

            if (ref) {
            evaluate_ref:
                unsigned radius = 0;
                unsigned char t = this->locType;
                if (((t + 1) & 0xFD) != 0) {
                    radius = this->rad;
                }
                result = sub_140449940((float*)ref, (long long*)targetRef, (float)(unsigned int)radius);
            }
            break;
        }
        case 1: {
            if (type == 1) {
                Struct_1404a44f0_ptr* ptr = (Struct_1404a44f0_ptr*)(*(char**)&this->data);
                if (ptr) {
                    if ((ptr->cellFlags & 1) != 0 && (char*)targetRef->parentCell == (char*)ptr) {
                        result = true;
                    } else {
                        result = false;
                    }
                }
            }
            break;
        }
        case 2:
        case 3: {
            NiPoint3 pos = {0.0f, 0.0f, 0.0f};
            unsigned radius = 0;
            char* cell = nullptr;
            TESWorldSpace* world = nullptr;  // src: GUESS (confidence: medium) (read off the code: world -> TESWorldSpace)

            if (type == 2) {
                Actor* ref = (Actor*)params[0];  // src: GUESS (confidence: medium) (read off the code: ref -> Actor)
                Actor* actor = (ref->formType == 0x3E) ? ref : nullptr;
                if (actor) {
                    actor->RememberPackageStartLocation();
                }
                float* p = (float*)TESObjectREFR_GetPackageStartLocationCoord(ref);
                pos.x = p[0];
                pos.y = p[1];
                pos.z = p[2];
                cell = (char*)TESObjectREFR_GetPackageStartLocationInteriorCell(ref);
                world = TESObjectREFR_GetPackageStartLocationWorld(ref);
            } else if (type == 3) {
                NiPoint3 pt;
                pt.x = (*(float*)&NiPoint3_ZERO);
                pt.y = g_HighProcessData_ctor_float;
                pt.z = g_HighProcessData_ctor_float_2;
                TESWorldSpace* space = nullptr;
                char* ref = params[0];
                bool ok = ((TESObjectREFR*)ref)->GetEditorLocation2((unsigned int*)&pos, (unsigned int*)&pt, (void**)&space, nullptr);
                if (!ok || !space) {
                    break;
                }
                if (space->formType == 0x3C) {
                    cell = (char*)space;
                } else {
                    world = (TESWorldSpace*)space;
                }
            } else {
                break;
            }

            if (cell || world) {
                unsigned char t = this->locType;
                if (((t + 1) & 0xFD) != 0) {
                    radius = this->rad;
                }
                result = targetRef->IsAtLocationInRadius(&pos.x, (TESObjectCELL*)cell, world, (float)(unsigned int)radius);
            }
            break;
        }
        default:
            break;
        }
    }

    return (unsigned int)(bool)(result);
}

// sub_1404a4fc0  name: PackageLocation::IsAtLocation  // src: FO4_PDB (order: between 1404a4c30 and 1404a5300; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 792, here 816)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1404a4fc0: evaluates package location/target radius condition by type (cases 0, 1, 2, 3, 6, 12)
bool PackageLocation::IsAtLocation(TESObjectREFR* targetRef /* src: GUESS (medium) */, int radius /* src: GUESS (low) */) {
    SKD_FN(1404a4fc0);
    bool res = false;
    TESObjectCELL* refCell = targetRef->parentCell;  // src: GUESS (low)
    signed char type = this->locType;

    switch (type) {
    case 0: {
        unsigned int h = (BSUntypedPointerHandle_16_10_hNull);
        if (type == 0) {
            h = (*(unsigned int*)&this->data);
        }
        RefPtr ref;
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&h, &ref.p);
        char* found = ref.p;  // src: GUESS (medium)
        if (found) {
            float dist = targetRef->GetDistanceSqFromReference((TESObjectREFR*)found, false, false);  // src: GUESS (low)
            if ((float)(unsigned int)(radius * radius) >= dist) {
                res = true;
            }
        }
        break;
    }
    case 1: {
        if (type == 1) {
            void* locationCell = (*(void**)&this->data);
            if (locationCell && refCell == locationCell) {
                res = true;
            }
        }
        break;
    }
    case 2: {
        TESObjectCELL* interiorCell = TESObjectREFR_GetPackageStartLocationInteriorCell((Actor*)targetRef);
        TESWorldSpace* worldSpace = TESObjectREFR_GetPackageStartLocationWorld((Actor*)targetRef);
        if (!interiorCell || (refCell && (*(unsigned char*)&refCell->cellFlags & 1) != 0)) {
            worldSpace = nullptr;
        } else {
            interiorCell = nullptr;
        }
        float clampedRadius = _mm_cvtss_f32(_mm_max_ss(_mm_cvtsi32_ss(_mm_setzero_ps(), radius), _mm_set_ss(fAIDistanceRadiusMinLocation)));  // src: GUESS (low)
        if ((interiorCell && interiorCell == refCell /* src: GUESS (low) */) || (worldSpace && worldSpace == targetRef->GetWorldSpace())) {
            Opaque_1404a3f00_a* pos = (Opaque_1404a3f00_a*)TESObjectREFR_GetPackageStartLocationCoord((Actor*)targetRef);
            if (TESObjectREFR_GetDistanceSqFromPoint((char*)targetRef, (char*)pos) <= clampedRadius * clampedRadius /* src: GUESS (low) */) {
                res = true;
            }
        }
        break;
    }
    case 3: {
        Vec3 boundsMin;  // src: GUESS (low)
        Vec3 boundsMax;  // src: GUESS (low)
        float x = (*(float*)&NiPoint3_ZERO);
        boundsMin.x = x;
        float y = g_HighProcessData_ctor_float;
        boundsMin.y = y;
        float z = g_HighProcessData_ctor_float_2;
        boundsMin.z = z;
        boundsMax.x = x;
        boundsMax.y = y;
        boundsMax.z = z;
        void* matchedCell = nullptr;
        TESWorldSpace* hitRef = nullptr;  // src: GUESS (low)
        if (targetRef->GetEditorLocation2((unsigned int*)&boundsMin, (unsigned int*)&boundsMax, (void**)&hitRef, nullptr) && hitRef) {
            TESWorldSpace* matchedWorld = nullptr;
            if (hitRef->formType == 0x3C && refCell && (*(unsigned char*)&refCell->cellFlags & 1) != 0) {
                matchedCell = hitRef;
            } else {
                matchedWorld = hitRef;
            }
            float clampedRadius = _mm_cvtss_f32(_mm_max_ss(_mm_cvtsi32_ss(_mm_setzero_ps(), radius), _mm_set_ss(fAIDistanceRadiusMinLocation)));  // src: GUESS (low)
            if ((matchedCell && matchedCell == refCell /* src: GUESS (low) */) || (matchedWorld && matchedWorld == targetRef->GetWorldSpace())) {
                if (TESObjectREFR_GetDistanceSqFromPoint((char*)targetRef, (char*)&boundsMin /* src: GUESS (low) */) <= clampedRadius * clampedRadius /* src: GUESS (low) */) {
                    res = true;
                }
            }
        }
        break;
    }
    case 6: {
        Struct_1404a44f0* linkedRecord = (Struct_1404a44f0*)((type == 6) ? (*(void**)&this->data) : nullptr);
        RefPtr ref(((char* (*)(char* a, void* b))TESObjectREFR_GetLinkedRef)((char*)targetRef, linkedRecord));
        char* found = ref.p;  // src: GUESS (medium)
        if (found) {
            float dist = targetRef->GetDistanceSqFromReference((TESObjectREFR*)found, false, false);  // src: GUESS (low)
            if ((float)(unsigned int)(radius * radius) >= dist) {
                res = true;
            }
        }
        break;
    }
    case 12:
        res = true;
        break;
    default:
        break;
    }
    return res;
}

// sub_1404a5300  name: PackageLocation::SaveGame  // src: LE_MAP (?SaveGame@PackageLocation@@QAEXPAVBGSSaveFormBuffer@@@Z, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
void PackageLocation::SaveGame(BGSSaveGameBuffer* apSaveGameBuffer /* name src: FO4_PDB */) {
    SKD_FN(1404a5300);
    unsigned copySize;  // src: GUESS (low)
    apSaveGameBuffer->SaveDataEndian(&this->locType, 1);
    apSaveGameBuffer->SaveDataEndian(&this->rad, 4);
    switch ((signed char)this->locType) {
    case 0: {
        unsigned formId = *(unsigned*)this->data;  // src: GUESS (medium)
        Struct_1404a5300_obj* resolved = 0;  // src: GUESS (low)
        BSPointerHandleManagerInterface_GetSmartPointer(&formId, (char**)&resolved);
        Struct_1404a5300_obj* obj = resolved;  // src: GUESS (medium)
        apSaveGameBuffer->WriteTag3((unsigned long long)resolved);
        if (obj) {
            // refcount decrement; release when it reaches zero
            long old = _InterlockedExchangeAdd((volatile long*)&obj->refCount, -1);
            unsigned r = old - 1;  // src: GUESS (medium)
            if ((r & 0x3ff) == 0)
                ((NiRefObject*)&obj->handleRefObject)->DeleteThis();
        }
        break;
    }
    case 1:
    case 2:
    case 3:
    case 4:
        apSaveGameBuffer->WriteTag3(*(unsigned long long*)this->data);
        break;
    case 5:
    case 8:
    case 9:
    case 0xA:
        copySize = 4;
        goto LABEL_9;
    case 0xB:
        copySize = 1;
    LABEL_9:
        BGSSaveGameBuffer_SaveDataEndian(apSaveGameBuffer, this->data, copySize, copySize, 0);
        break;
    default:
        break;
    }
}

// sub_1404a5460  name: PackageLocation::LoadGame  // src: FO4_PDB (PackageLocation::LoadGame, obj order: same position between paired neighbours, sim 0.68)
// sub_1404a5460: reads field bytes via sub_140637e70, dispatches on a1[8] to form-ref / value readers.
void PackageLocation::LoadGame(BGSLoadGameBuffer* buf /* src: GUESS (medium) */) {
    SKD_FN(1404a5460);
    buf->LoadDataEndian(&this->locType, 1);
    buf->LoadDataEndian(&this->rad, 4);
    switch ((signed char)this->locType) {
    case 0: {
        unsigned formId = 0;  // src: GUESS (medium)
        buf->ReadTag3((int*)&formId);
        TESForm* form = TESForm_GetFormByNumericID(formId);  // src: GUESS (medium)
        TESObjectREFR* ref = (TESObjectREFR*)RTDynamicCast_a97da(form, 0, TESForm_TypeDescriptor, TESObjectREFR_TypeDescriptor, 0);  // src: GUESS (low)
        // Null ref or one with flagged refcount bits gets a fresh handle; otherwise reuse the cached one.
        if (!ref || (ref->_refCount & 0x3FF) != 0) {
            unsigned refHandle;  // src: GUESS (low)
            CreateRefHandle(&refHandle, ref);
            *(unsigned*)&this->data = refHandle;
        } else {
            *(unsigned*)&this->data = BSUntypedPointerHandle_16_10_hNull;
        }
        break;
    }
    case 1:
    case 2:
    case 3:
    case 4: {
        unsigned formId = 0;  // src: GUESS (medium)
        buf->ReadTag3((int*)&formId);
        *(void**)&this->data = TESForm_GetFormByNumericID(formId);
        break;
    }
    case 5:
    case 8:
    case 9:
    case 0xA: {
        unsigned readSize = 4;  // src: GUESS (medium)
        buf->LoadDataEndian(&this->data, readSize);
        break;
    }
    case 0xB: {
        unsigned readSize = 1;  // src: GUESS (medium)
        buf->LoadDataEndian(&this->data, readSize);
        break;
    }
    default:
        return;
    }
}

// sub_1404a5600  name: PackageLocation::~PackageLocation  // src: COMMONLIB (vtable slot 0x0: ~PackageLocation() override)
PackageLocation* PackageLocation::DeletingDtor(unsigned int freeMem /* src: GUESS (high) */) {
    SKD_FN(1404a5600);
    this->locType = 0xFF;
    this->rad = 0;
    *(unsigned long long*)this->data = 0;  // zeroes the 8-byte data block at 0x10
    *(void**)this = IAIWorldLocationHandle_vftable;
    if ((freeMem & 1) != 0)
        operator_delete_sized(this, 0x18);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}

// sub_1404a3480  name: PackageLocation::GetLocType  // src: FO4_PDB (order: between 1404a2ce0 and 1404a3490; same size, bytes nearly identical, no other candidate close, 1 direct neighbour paired; FO4 size 5, here 5)
int PackageLocation::GetLocType() {
    SKD_FN(1404a3480);
    return (signed char)this->locType;
}

// sub_1404a3490  name: PackageLocation::SetLocType  // src: LE_MAP (?SetLocType@PackageLocation@@QAEXW4PACK_LOC_TYPE@@@Z, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: Diaphora SE-FO4 run 2, Diaphora SE-FO4 run 1)
// sub_1404a3490: set variant type tag (+0x8) and default-initialize payload (+0xC/+0x10)
void PackageLocation::SetLocType(int type) {
    SKD_FN(1404a3490);
    if (type != (int)*(char*)&this->locType) {
        *(char*)&this->locType = type;
        switch (*(char*)&this->locType) {
        case 0:
            *(uint32_t*)&this->data = 0;
            break;
        case 1:
            (*(uint64_t*)&this->data) = 0;
            this->rad = 0;
            break;
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
        case 12:
            (*(uint64_t*)&this->data) = 0;
            break;
        case 8:
        case 9:
            *(uint32_t*)&this->data = 0xFFFFFFFFu;
            break;
        case 10:
            *(volatile uint32_t*)&this->data = 0xFFFFFFFFu;
            break;
        case 11:
            *(uint8_t*)&this->data = 0xFFu;
            break;
        default:
            break;
        }
    }
}

// sub_1404a3630  name: PackageLocation::GetLocInterruptData  // src: FO4_PDB (?GetLocInterruptData@PackageLocation@@QEBA?AW4PACK_INTERRUPT_LOCATION@@XZ, matched within its source file (tools: small pool), confidence: medium: score 10.2, gap 3.3)
// locals: src: GUESS (confidence: high) (named from their use)
// sub_1404a3630: returns *(uint32_t*)(self + 0x10) if *(uint8_t*)(self + 0x8) == 10, else 0xFFFFFFFF.
uint32_t PackageLocation::GetLocInterruptData() {
    SKD_FN(1404a3630);
    const Struct_1404a3630_a1* location = (const Struct_1404a3630_a1*)this;
    if ((const char)location->locType == 10)
        return location->interruptData;
    return 0xFFFFFFFFu;
}

// sub_1404a39f0  name: PackageLocation::Compare  // src: LE_MAP (?Compare@PackageLocation@@QAE_NPAV1@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: high) (named from their use)
// sub_1404a39f0: tagged-value inequality comparison (operator!=)
bool PackageLocation::Compare(void* a2__p) {
    SKD_FN(1404a39f0);
    const TaggedVal* leftTagged = (const TaggedVal*)this;
    const TaggedVal* rightTagged = (const TaggedVal*)a2__p;
    if (!rightTagged)
        return true;
    uint8_t leftType = leftTagged->type;
    uint8_t rightType = rightTagged->type;
    if (leftType != rightType)
        return true;
    if (leftTagged->GetC() != rightTagged->GetC())
        return true;
    uint32_t v0_2 = rightTagged->GetType0();
    uint32_t v0_1 = leftTagged->GetType0();
    if (v0_1 != v0_2)
        return true;
    if (leftTagged->GetType1() != rightTagged->GetType1())
        return true;
    if (leftTagged->GetType4() != rightTagged->GetType4())
        return true;
    if (leftTagged->GetType5() != rightTagged->GetType5())
        return true;
    if ((uint8_t)(leftType - 8) <= 1u && leftTagged->data.u32 != rightTagged->data.u32)
        return true;
    if (leftTagged->GetType10() != rightTagged->GetType10())
        return true;
    if (leftTagged->GetType11() != rightTagged->GetType11())
        return true;
    if (leftTagged->GetType6() != rightTagged->GetType6())
        return true;
    return false;
}

// sub_1404a3d60  name: PackageLocation::GetIsValidLocation  // src: FO4_PDB (?GetIsValidLocation@PackageLocation@@QEBA_NPEAVTESForm@@@Z, matched within its source file (tools: small pool), confidence: medium: score 14.5, gap 12.5)
// sub_1404a3d60: matches target form/reference against a filter descriptor
bool PackageLocation::GetIsValidLocation(TESForm* form /* src: GUESS (high) */) {
    SKD_FN(1404a3d60);
    Struct_1404a3d60_filter* filter /* src: GUESS (medium) */ = (Struct_1404a3d60_filter*)this;
    bool matched = false;  // src: GUESS (medium)
    signed char filterKind = filter->locType;  // src: GUESS (medium)
    switch (filterKind) {
    case 0: {
        // Reference filter: resolve the stored handle and compare against this form.
        if (form->formType != FormType::kReference)
            return false;
        unsigned handle = BSUntypedPointerHandle_16_10_hNull;  // src: GUESS (low)
        if (filterKind == 0)
            handle = *(unsigned*)&filter->packDataUID;
        RefGuard_1404a3d60 ref;  // src: GUESS (medium)
        ((bool (*)(void* handle, void* out))BSPointerHandleManagerInterface_GetSmartPointer_7ed00)(&handle, &ref.p);
        matched = (((char*)form) == ref.p);
        return matched;  // src: GUESS (low)
    }
    case 1: {
        // Cell filter: the form must be exactly the stored cell.
        if (form->formType != FormType::kCell)
            return false;
        char* cellTarget = (filterKind == 1) ? filter->packDataUID : nullptr;  // src: GUESS (medium)
        if (((char*)form) != cellTarget)
            return false;
        return true;
    }
    case 4: {
        // Form filter: direct match, or type-specific check on the stored form.
        if (filterKind != 4)
            return false;
        TESForm* filterForm = (TESForm*)filter->packDataUID;  // src: GUESS (medium)
        if (!filterForm)
            return false;
        if (((char*)filterForm) == (char*)form)
            return true;
        unsigned char filterType = filterForm->formType;  // src: GUESS (medium)
        if (filterType == 0x5B)
            return (int)BGSListForm_GetItemIndex((BGSListForm*)filterForm, form) >= 0;
        if (filterType != 0x0B || form->formType != FormType::kNPC)
            return false;
        return (signed char)TESActorBaseData_GetFactionRank((TESActorBaseData*)((Struct_1404a3d60_form*)form)->actorBaseData, (const TESFaction*)filterForm, false) > -1;
    }
    case 5:
        return form->formType == FormType::kLocationRefType;
    case 6:
    case 12:
        return true;
    default:
        return false;
    }
}

// sub_1404a35f0  name: PackageLocation::GetCell  // src: GUESS (confidence: medium) (returns field at +0x10 only when type byte at +0x8 equals 1; a cell-typed location accessor used by )
// sub_1404a35f0: returns *(void**)(self + 0x10) if *(char*)(self + 0x8) == 1, else nullptr
TESObjectCELL* PackageLocation::GetCell() {
    SKD_FN(1404a35f0);
    Struct_1404a35f0_self* self = (Struct_1404a35f0_self*)this;
    if (self->locType == 1)
        return (TESObjectCELL*)((void* const)self->data);
    return nullptr;
}

// sub_1404a3610  name: PackageLocation::GetLocObject  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; PackageLocation::GetLocObject: gives the form of the location if its type is 4, a base object; the packages search the object in their location with it)
// locals: src: GUESS (confidence: high) (named from their use)
// Returns the pointer at +0x10 if the type tag at +0x8 is 4, otherwise nullptr.
void* PackageLocation::GetLocObject() {
    SKD_FN(1404a3610);
    const Struct_1404a3610_a1* location = (const Struct_1404a3610_a1*)this;
    if ((const uint8_t)location->locType == 4)
        return (void* const)location->data;
    return nullptr;
}

// sub_1404a3670  name: PackageLocation::GetLocObjectType  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; PackageLocation::GetLocObjectType: gives the kind of object of the location if its type is 5, else 0)
// sub_1404a3670: returns dword at +0x10 if byte at +0x8 is 5, else 0.
uint32_t PackageLocation::GetLocObjectType() {
    SKD_FN(1404a3670);
    const char* self = (const char*)this;
    if (*reinterpret_cast<const uint8_t*>(self + 0x8) == 5)
        return *reinterpret_cast<const uint32_t*>(self + 0x10);
    return 0;
}

// sub_1404a3530  name: PackageLocation::SetRadius  // src: FO4_PDB (PackageLocation::SetRadius; confidence: high; stands at the same place in 3 paired functions; size 0.67)
// locals: src: GUESS (confidence: high) (named from their use)
unsigned char PackageLocation::SetRadius(char* b) {
    SKD_FN(1404a3530);
    char* a = (char*)this;
    unsigned char typeTag = *(unsigned char*)(a + 0x8);
    if (((unsigned char)((unsigned char)((unsigned int)(typeTag)) + 1) & 0xfdu) == 0) {
        return (unsigned char)((unsigned char)((unsigned int)(typeTag)) + 1);
    }
    *(unsigned int*)(a + 0xc) = (unsigned int)(unsigned long long)(b);
    return (unsigned char)((unsigned char)((unsigned int)(typeTag)) + 1);
}
