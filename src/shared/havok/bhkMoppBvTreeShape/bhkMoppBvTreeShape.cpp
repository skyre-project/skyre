// bhkMoppBvTreeShape: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkMoppBvTreeShape.h
#include "module_tls.h"
#include "types/NiRefObject.h"
#include "stored_function.h"
#include "types/hkReferencedObject.h"
#include "types/hkMemoryRouter.h"
#include "types/hkpShape.h"
#include "types/hkpMoppBvTreeShape.h"
#include "types/Struct_141068740.h"
#include "types/NiBinaryStream.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkpTriSampledHeightFieldCollection.h"
#include "types/Struct_14108a330.h"
#include "types/hkpMoppCode.h"
#include "types/MemoryManager.h"
#include "types/NiStream.h"
#include "types/BSStream.h"
#include "types/bhkBvTreeShape.h"
#include "types/bhkMoppBvTreeShape.h"
#include <intrin.h>
#include "types/bhkSerializable.h"
#include "types/bhkRefObject.h"
#include <stdint.h>
#include <stddef.h>
#include "types/ScrapHeap.h"
#include <windows.h>
#include <string.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/bhkShape.h"
#include "global_names.h"  // global names

namespace {
// Struct_1410b2d60_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410b2d60_owner {
    unsigned char _pad_0[0x20];
    unsigned char shapeContainer[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1410b2d60_owner) == 0x28, "Struct_1410b2d60_owner layout");
}

namespace {
// Struct_1410b2670_body: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410b2670_body {
    unsigned char _pad_0[0x44];
    unsigned char weldingType;  // 44  src: GUESS (low)
};
static_assert(sizeof(Struct_1410b2670_body) == 0x45, "Struct_1410b2670_body layout");
}

namespace {
// Struct_1410b2af0_other: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410b2af0_other {
    unsigned char _pad_0[0x68];
    float scale;  // 68  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410b2af0_other) == 0x6C, "Struct_1410b2af0_other layout");
}

namespace {
// Struct_1410b2b60_refObj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410b2b60_refObj {
    unsigned char _pad_0[0x70];
    void* moppCode;  // 70  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410b2b60_refObj) == 0x78, "Struct_1410b2b60_refObj layout");
}

namespace {
// Struct_1410b2f90_s: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410b2f90_s {
    unsigned char _pad_0[0x8];
    int position;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char readProc[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1410b2f90_s) == 0x18, "Struct_1410b2f90_s layout");
}

// Opaque_1410b2610_outValue: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1410b2610_outValue;

// Opaque_1410b2af0_refObject: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1410b2af0_refObject;

// Opaque_1410b2b60_sub28: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1410b2b60_sub28;

// Opaque_1410b2b60_sub70: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1410b2b60_sub70;

namespace {
// Struct_1410b2610_target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410b2610_target {
    unsigned char _pad_0[0x10];
    void* moppCode;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410b2610_target) == 0x18, "Struct_1410b2610_target layout");
}

namespace {
// Struct_1410b2670_flagOwner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410b2670_flagOwner {
    unsigned char _pad_0[0xF0];
    unsigned char unkF0;  // F0
    unsigned char _pad_F1[0x7];
};
static_assert(sizeof(Struct_1410b2670_flagOwner) == 0xF8, "Struct_1410b2670_flagOwner layout");
}

namespace {
// Struct_1410b2d60_tls: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410b2d60_tls {
    unsigned char _pad_0[0x58];
    void* unk58;  // 58
};
static_assert(sizeof(Struct_1410b2d60_tls) == 0x60, "Struct_1410b2d60_tls layout");
}

namespace {
// Struct_1410b26f0_block: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410b26f0_block {
    unsigned char _pad_0[0x10];
    void* moppCode;                        // 10  src: GUESS (medium)
    unsigned int scale;                 // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1410b26f0_block) == 0x20, "Struct_1410b26f0_block layout");
}

namespace {
// Struct_1410b2af0_subobject: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410b2af0_subobject {
    unsigned char _pad_0[0x10];
    void* refObject;                        // 10  src: GUESS (low)
    float scale;                        // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1410b2af0_subobject) == 0x20, "Struct_1410b2af0_subobject layout");
}

namespace {
// Struct_1410b2b60_p2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410b2b60_p2 {
    unsigned char _pad_0[0x28];
    void* sourceMoppCode;  // 28  src: GUESS (low)
    unsigned char _pad_30[0x40];
    void* moppCode;  // 70  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410b2b60_p2) == 0x78, "Struct_1410b2b60_p2 layout");
}

namespace {
// Struct_1410b2d60_scaledShape: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410b2d60_scaledShape {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned short memSize;               // 08  src: GUESS (medium)
    unsigned char _pad_A[0x66];
    void* moppCode;  // 70  src: GUESS (low)
};
static_assert(sizeof(Struct_1410b2d60_scaledShape) == 0x78, "Struct_1410b2d60_scaledShape layout");
}

namespace {
// Struct_1410b2d60_rec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410b2d60_rec {
    unsigned char _pad_0[0x8];
    void* ownerNode;                        // 08  src: GUESS (low)
    void* moppCode;                        // 10  src: GUESS (low)
    float scale;                        // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1410b2d60_rec) == 0x20, "Struct_1410b2d60_rec layout");
}

namespace {
// Struct_1410b2f90_dst: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410b2f90_dst {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned int unk18;                 // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1410b2f90_dst) == 0x20, "Struct_1410b2f90_dst layout");
}
extern "C" long long hkpMoppCode_Load(NiStream* self, void** out);  // 141094b10
struct hkpTriSampledHeightFieldBvTreeShape;
extern "C" void bhkBvTreeShape_LinkObject(bhkBvTreeShape* shape /* src: GUESS (medium) */, BSStream* other /* src: GUESS (low) */);  // 141089f80
extern "C" long long hkpMeshWeldingUtility_computeWeldingInfo(hkpTriSampledHeightFieldCollection* self, hkpTriSampledHeightFieldBvTreeShape* form, int flags, unsigned char flagA, unsigned char flagB);  // 140b37940
extern "C" __int64 sub_1410a9c00(bhkMoppBvTreeShape* shape);
extern "C" void sub_1410949f0(void* self, void* src);
extern "C" void* bhkBvTreeShape_dtor_8a0a0(bhkBvTreeShape* self, long long a2);  // 14108a0a0
extern "C" char DAT_141a8d9c0[];
extern "C" int DAT_143338908;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char vtbl_141826ec8[];
extern "C" char vtbl_141865eb0[];
extern "C" char vtbl_141a8d9c0[];
extern "C" int DAT_143337858;
extern "C" int DAT_143337990;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" bhkRefObject* bhkRefObject_ctor(void** self);  // 141082510
extern "C" void SpinLock_Acquire(void);  // 141082bf0
extern "C" void SpinLock_Release(void);  // 141082ca0
namespace {
struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    __forceinline ~TagScope() { core1_tlsAllocTag = old; }
};

struct MoppShape {
    void* vftable;
    uint64_t pad1;
    uint64_t pad2;
    uint64_t field18;
    uint32_t field20;
    uint32_t pad24;

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline MoppShape() {
        bhkRefObject_ctor(&vftable);
        field18 = 0;
        vftable = vtbl_141826ec8;
        field20 = 0;
        ++bhkShape_iCount;
        vftable = vtbl_141865eb0;
        ++bhkBvTreeShape_iCount;
        vftable = vtbl_141a8d9c0;
        ++g_bhkMoppBvTreeShape_count;
    }
};
}
extern "C" void hkReferencedObject_AddReference(char* obj);  // 140aa26b0
extern "C" long long bhkBvTreeShape_CopyMembers(bhkBvTreeShape* shape /* src: GUESS (medium) */, bhkMoppBvTreeShape* childIndex /* src: GUESS (low) */, char* child /* src: GUESS (low) */);  // 14108a0e0
typedef uint64_t u64;
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
extern "C" long long bhkBvTreeShape_CopyCinfo(bhkRefObject* shape /* src: GUESS (medium) */, void* info /* src: GUESS (medium) */);  // 14108a330
namespace {
struct TagScope_1410b2b60 {
    unsigned old;
    __forceinline TagScope_1410b2b60(unsigned tag) : old(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    __forceinline ~TagScope_1410b2b60() { core1_tlsAllocTag = old; }
};
}
namespace {
struct TagScope_1410b2cb0 {
    unsigned old;
    __forceinline TagScope_1410b2cb0(unsigned tag) : old(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    __forceinline ~TagScope_1410b2cb0() { core1_tlsAllocTag = old; }
};
}
struct RefObj;
extern "C" unsigned int DAT_14369a278;
extern "C" unsigned long DAT_14325a844;
extern "C" char DAT_141820be0[];
extern "C" char DAT_141a8d948[];
extern "C" void hkpMoppCompilerInput_ctor(void* p);  // 1410ec5f0
extern "C" void* hkpMoppUtility_buildCode(void* container, char* input, void* reindexedTerminals);  // 1410ec6c0
extern "C" void hkpMoppBvTreeShape_ctor_41320(void* self, void* a, void* b);  // 140b41320
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj) throw(...);  // 140aa2770
namespace {
struct TagScope_1410b2d60 {
    char* base;  // src: GUESS (low)
    unsigned old;  // src: GUESS (low)
    TagScope_1410b2d60() {
        base = *(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8);
        old = ((ModuleTls*)base)->memContext;
        ((ModuleTls*)base)->memContext = 0x39;
    }
    ~TagScope_1410b2d60() { ((ModuleTls*)base)->memContext = old; }
};
}
namespace {
struct RefObj_1410b31c0;
}
extern "C" void bhkSerializable_PostInit(void*** a);  // 141082bd0
namespace {
struct TagScope_1410b31c0 {
    unsigned old;
    __forceinline TagScope_1410b31c0(unsigned tag) : old(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    __forceinline ~TagScope_1410b31c0() { core1_tlsAllocTag = old; }
};
}
extern "C" void operator_delete_sized(void* block, unsigned int size) throw(...);  // 1415a743c
namespace {
// Struct_1410b30e0_inner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410b30e0_inner {
    unsigned char _pad_0[0x20];
    unsigned char shapeContainer[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1410b30e0_inner) == 0x28, "Struct_1410b30e0_inner layout");
}
namespace {
// Struct_1410b30e0_ctx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410b30e0_ctx {
    unsigned char _pad_0[0x10];
    void* referencedObject;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410b30e0_ctx) == 0x18, "Struct_1410b30e0_ctx layout");
}
extern "C" float DAT_141b5be28;
// 1410ec6c0
namespace {
struct TagScope_1410b30e0 {
    unsigned old;
    __forceinline TagScope_1410b30e0(unsigned tag) : old(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    __forceinline ~TagScope_1410b30e0() { core1_tlsAllocTag = old; }
};

struct StackParam {
    uint32_t field0;
    uint32_t pad4;
    void* field8;
    void* field10;
    float field18;
    uint32_t pad1C;
};
}
namespace {
// Struct_1402b4e20_obj_3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402b4e20_obj_3 {
    unsigned char _pad_0[0x4860];
    char* refSlots;  // 4860  src: GUESS (medium)
    unsigned char _pad_4868[0x108];
    unsigned char moppCode[0x8];  // 4970  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1402b4e20_obj_3) == 0x4978, "Struct_1402b4e20_obj_3 layout");
}
namespace {
// Struct_1402b4e20_obj_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402b4e20_obj_2 {
    unsigned char _pad_0[0x4880];
    char* unk4880;  // 4880
    unsigned char _pad_4888[0x128];
    char* unk49B0;  // 49B0
};
static_assert(sizeof(Struct_1402b4e20_obj_2) == 0x49B8, "Struct_1402b4e20_obj_2 layout");
}
// Opaque_1402b4e20_ref: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402b4e20_ref;
// Opaque_1402b4e20_ref4880: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402b4e20_ref4880;
// Opaque_1402b4e20_ref49b0: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402b4e20_ref49b0;
// Opaque_1402b4e20_ref49b0Again: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402b4e20_ref49b0Again;
namespace {
}
struct Mopp;
extern "C" void hkpMoppCode_dtor_b6050(void* s);  // 1402b6050
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" long long NiPointerRelease_b5fc0(void* slot /* src: GUESS (low) */);  // 1402b5fc0
// 1402b5fc0
namespace {
// Drops one reference on a refcounted object; calls its vtable slot 1 when the count hits zero.
__forceinline void release_ref(char* obj /* src: GUESS (high) */) {
    if (_InterlockedExchangeAdd((volatile long*)(obj + 8), -1) == 1) {
        void** vt = *(void***)obj;
        ((void (*)(void*))((const NiRefObject_vtbl*)vt)->DeleteThis)(obj);  // class: GUESS (confidence: medium) (read, not recorded)
    }
}
}
extern "C" char DAT_141826ec8[];
extern "C" char DAT_141865eb0[];
struct MemoryManager;
// 140cde250
namespace {
struct TagScope_1410b2780 {
    int* slot;
    int old;
    __forceinline TagScope_1410b2780() {
        char* tls = *(char**)((char*)__readgsqword(0x58) + (unsigned)(*(int*)&g_tls_index) * 8);
        slot = (int*)(tls + 0x768);
        old = *slot;
        *slot = 0x39;
    }
    __forceinline ~TagScope_1410b2780() {
        *slot = old;
    }
};
}
namespace {
struct TagScope_1410b32d0 {
    unsigned* slot;  // src: GUESS (high)
    unsigned savedTag;  // src: GUESS (high)
    TagScope_1410b32d0(unsigned* slotIn /* src: GUESS (high) */, unsigned newTag /* src: GUESS (high) */) : slot(slotIn) {
        savedTag = *slotIn;
        *slotIn = newTag;
    }
    ~TagScope_1410b32d0() { *slot = savedTag; }
};
}

// sub_1410b2610  name: bhkMoppBvTreeShape::LoadBinary  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x18 of NiObject; 195 of 200 other functions with a known name in this slot have it)
// sub_1410b2610: calls sub_141089f30, dispatches vslot 0x178 on a1, stores sub_141094b10's out-value into the returned object's +0x10.
// body: MUDCRAB (unmapped/support/Obj10b2610.cpp)
long long bhkMoppBvTreeShape::LoadBinary(BSStream* input /* src: GUESS (low) */) {
    SKD_FN(1410b2610);
    bool vtblOut;  // src: GUESS (low) out-param of the vslot call, value unused here
    this->bhkBvTreeShape::LoadBinary(input);
    // vslot 0x178 (Unk_2F in the header, not yet named)
    Struct_1410b2610_target* target = (Struct_1410b2610_target*)this->CreateCinfo(&vtblOut);  // src: GUESS (medium) object returned by vslot 0x178
    Opaque_1410b2610_outValue* outValue = nullptr;  // src: GUESS (medium) out-value of sub_141094b10, stored into target+0x10
    long long callResult = hkpMoppCode_Load(input, (void**)&outValue);  // src: GUESS (medium) return value passed through
    target->moppCode = outValue;
    return callResult;  // src: GUESS (low)
}

// sub_1410b2670  name: bhkMoppBvTreeShape::LinkObject  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x19 of NiObject; 103 of 107 other functions with a known name in this slot have it)
// sub_1410b2670: forwards to sub_141089f80, then if a1->[0x10]->[0x58] has type 0x10/kind 6, calls sub_140b37940, clears flag at +0xf0 of ->[0x28], and tail-calls sub_1410a9c00.
void bhkMoppBvTreeShape::LinkObject(BSStream* param2 /* src: GUESS (low) */) {
    SKD_FN(1410b2670);
    bhkBvTreeShape_LinkObject(this, param2);
    hkReferencedObject* refObj = this->referencedObject;  // src: GUESS (medium) shape's referenced object
    if (refObj) {
        hkpTriSampledHeightFieldCollection* body = (hkpTriSampledHeightFieldCollection*)*(char**)&((hkpMoppBvTreeShape*)refObj)->child.childShape;  // src: GUESS (low) body/owner at +0x58
        if (body) {
            if ((int)body->type == 0x10 && (((Struct_1410b2670_body*)body)->weldingType) == 6) {
                hkpMeshWeldingUtility_computeWeldingInfo(body, (hkpTriSampledHeightFieldBvTreeShape*)refObj, 0, true, false);
                Struct_141068740* parent = (Struct_141068740*)body->userData;  // src: GUESS (low) parent of body
                Struct_1410b2670_flagOwner* flagOwner = (Struct_1410b2670_flagOwner*)parent->unk28;  // src: GUESS (low) holds flag at +0xf0
                if (flagOwner)
                    flagOwner->unkF0 = 0;
                sub_1410a9c00((bhkMoppBvTreeShape*)parent);
            }
        }
    }
}

// sub_1410b26f0  name: bhkMoppBvTreeShape::SaveBinary  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x1b of NiObject; 188 of 190 other sourced functions in this slot have the name)
// sub_1410b26f0: vcall +0x178 out-flag, conditional bswap32 of [ret+0x18] around sub_14108a040/sub_1410949f0, vcall +0x158, conditional re-bswap.
// body: MUDCRAB (unmapped/support/Obj10b26f0.cpp)
void bhkMoppBvTreeShape::LoadWithEndianSwap(NiStream* ctx /* src: GUESS (low) */) {
    SKD_FN(1410b26f0);
    unsigned char flag /* src: GUESS (medium) */;
    // Slot 0x2F returns a block whose +0x18 word is byte-swapped on non-native-endian streams.
    Struct_1410b26f0_block* block /* src: GUESS (low) */ = (Struct_1410b26f0_block*)this->CreateCinfo((bool*)&flag);
    if (ctx->saveLittleEndian != 1) {
        unsigned* word /* src: GUESS (medium) */ = &block->scale;
        *word = _byteswap_ulong(*word);
    }
    // sub_14108a040 is bhkBvTreeShape::SaveBinary and sub_1410949f0 is SerializeRecordWithPayload (per known names).
    this->bhkBvTreeShape::SaveBinary(ctx);
    sub_1410949f0(ctx, block->moppCode);
    ((long long (*)(void*, unsigned))(*(const bhkMoppBvTreeShape_vtbl**)this)->KillCinfo)(this, flag);
    // Undo the swap only when the callee reported no out-flag.
    if (!flag && ctx->saveLittleEndian != 1) {
        block->scale = _byteswap_ulong(block->scale);
    }
}

// sub_1410b29a0  name: bhkMoppBvTreeShape::~bhkMoppBvTreeShape  // src: GUESS (confidence: high) (installs bhkMoppBvTreeShape vtable, calls base dtor, decrements counter, then tail-calls a free rout)
// bhkMoppBvTreeShape deleting-chain thunk: set vtable, base dtor, --counter, tail-call sub_14108a0a0.
void* bhkMoppBvTreeShape::DeletingDtor_1410b29a0(long long flags /* src: GUESS (medium) */) {
    SKD_FN(1410b29a0);
    try {
        // Install bhkMoppBvTreeShape vtable before the base dtor runs.
        *((void**)this) = bhkMoppBvTreeShape_vftable;
        this->bhkSerializable::Kill();
        --g_bhkMoppBvTreeShape_count;
    } catch (...) {
        throw;
    }
    // Tail call into the base dtor (bhkBvTreeShape::~bhkBvTreeShape); its return value is ours.
    return bhkBvTreeShape_dtor_8a0a0(this, flags);
}

// sub_1410b29e0  name: bhkMoppBvTreeShape::CreateClone  // src: LE_MAP (by vtable slot, confidence: high: slot 0x17 of NiObject; 212 of 212 other functions with a known name in this slot have it)
// sub_1410b29e0: allocates a bhkMoppBvTreeShape and links it via vfunc +0x190
void* bhkMoppBvTreeShape::CreateAndAttach(void* extra /* src: GUESS (low) */) {
    SKD_FN(1410b29e0);
    TagScope scope(0x39);  // src: GUESS (low) (RAII guard around the allocation/link; name only)
    MoppShape* obj = new MoppShape();  // src: GUESS (medium) (the new this returned to the caller)
    SpinLock_Acquire();
    this->CopyMembers((bhkShape*)obj, extra);
    SpinLock_Release();
    return obj;
}

// sub_1410b2af0  name: bhkMoppBvTreeShape::CopyMembers  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x32 of bhkShape; the LE vtable of the class has 50 slots, here 54; between two slots with known names the same number is open, and this is the function there)
// sub_1410b2af0: scale float at result+0x18 by a3->0x68, notify optional subobject, tail-call sub_14108a0e0.
long long bhkMoppBvTreeShape::CopyMembers(bhkMoppBvTreeShape* destShape /* src: GUESS (low) */, char* other /* src: GUESS (medium) */) {
    SKD_FN(1410b2af0);
    char scratch;  // src: GUESS (low) out-param for the vtable call
    // Slot 0x2F returns a subobject; the caller scales its cached float by other->0x68.
    Struct_1410b2af0_subobject* subobject = (Struct_1410b2af0_subobject*)this->CreateCinfo((bool*)&scratch);  // src: GUESS (medium)
    Opaque_1410b2af0_refObject* refObject = (Opaque_1410b2af0_refObject*)subobject->refObject;  // src: GUESS (medium) hkRefPtr at +0x10
    subobject->scale = ((Struct_1410b2af0_other*)other)->scale * subobject->scale;
    if (refObject)
        hkReferencedObject_AddReference((char*)refObject);
    return bhkBvTreeShape_CopyMembers(this, destShape, other);
}

// sub_1410b2b60  name: bhkMoppBvTreeShape::CreateCinfo  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x2f of bhkSerializable; the LE vtable of the class has another number of slots; between two known ones equally many are open, and this is the function there)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1410b2b60: lazily allocates and initializes the 0x20-byte info block at a1+0x18
bhkSerializable* bhkMoppBvTreeShape::GetOrCreateMoppInfo(bool* isNewInfo /* src: GUESS (medium) */) {
    SKD_FN(1410b2b60);
    TagScope_1410b2b60 scope(0x39);  // src: GUESS (medium)
    bhkSerializable* existing = this->serializable;  // src: GUESS (medium)
    *isNewInfo = (existing == nullptr);
    if (!existing) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);  // src: GUESS (medium)
        Struct_14108a330* block = (Struct_14108a330*)heap->Allocate(0x20, 0x10);  // src: GUESS (medium)
        (*(unsigned int*)block) = 0;
        block->unk08 = 0;
        *(void**)&block->unk10 = 0;
        block->unk18 = 1.0f;
        *(void**)&this->serializable = block;
        if (this->referencedObject != nullptr) {
            bhkBvTreeShape_CopyCinfo(this, block);
            hkReferencedObject* refObj = this->referencedObject;  // src: GUESS (low)
            *(void**)&block->unk10 = refObj ? ((Struct_1410b2b60_refObj*)refObj)->moppCode : nullptr;
            Struct_1410b2b60_p2* sourceRef = (Struct_1410b2b60_p2*)this->referencedObject;  // src: GUESS (low)
            if (sourceRef) {
                Opaque_1410b2b60_sub28* sub28 = (Opaque_1410b2b60_sub28*)sourceRef->sourceMoppCode;  // src: GUESS (low)
                if (sub28) {
                    Opaque_1410b2b60_sub70* sub70 = (Opaque_1410b2b60_sub70*)sourceRef->moppCode;  // src: GUESS (low)
                    if (sub70) {
                        float* numeratorBase = sourceRef ? (float*)sub28 : nullptr;  // src: GUESS (low)
                        float* denomBase = sourceRef ? (float*)sub70 : nullptr;  // src: GUESS (low)
                        block->unk18 = numeratorBase[4] / denomBase[4];
                    }
                }
            }
        }
    }
    return this->serializable;
}

namespace {
// sets the thread's allocation tag for a scope
struct AllocTagScope1410b2cb0 {
    unsigned int previous;
    AllocTagScope1410b2cb0(unsigned int tag) { previous = core1_tlsAllocTag; core1_tlsAllocTag = tag; }
    ~AllocTagScope1410b2cb0() { core1_tlsAllocTag = previous; }
};
}

// sub_1410b2cb0  name: bhkMoppBvTreeShape::KillCinfo  // src: LE_MAP (by vtable slot, confidence: high: slot 0x2b of bhkSerializable; 4 of 4 other sourced functions in this slot have the name)
// sub_1410b2cb0: frees the scrap-heap block at a1+0x18 when a2 is non-zero
// body: MUDCRAB (leaves/ScopedScrapFree.cpp)
void bhkMoppBvTreeShape::KillCinfo(bool freeBlock /* src: GUESS (high) */) {
    SKD_FN(1410b2cb0);
    AllocTagScope1410b2cb0 tag(0x39);
    if (freeBlock && this->serializable) {
        void* object = this->serializable;
        if (*(int*)&MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit((volatile int*)&MemoryManager_Instance_uiinitFence);
        MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, 0)->Deallocate((unsigned long long)object);
        this->serializable = 0;
    }
}

// sub_1410b2d60  name: bhkMoppBvTreeShape::Init  // src: LE_MAP (by vtable slot, confidence: high: slot 0x2e of bhkSerializable; 6 of 6 other sourced functions in this slot have the name)
// sub_1410b2d60: builds hkpMoppCode + hkScaledMoppBvTreeShape for a shape wrapper (a1 = owner vtable, a2 = input record); returns 0x768.
long long bhkMoppBvTreeShape::Init(void* input /* src: GUESS (medium) */) {
    SKD_FN(1410b2d60);
    TagScope_1410b2d60 tag;  // src: GUESS (low)
    Struct_1410b2d60_rec* rec = (Struct_1410b2d60_rec*)input;  // src: GUESS (medium)
    RefObj* ownedRef = 0;  // src: GUESS (medium) [retyped ownedRef -> RefObj: GUESS (confidence: medium), read off the code]
    hkpMoppCode* moppCode = (hkpMoppCode*)rec->moppCode;  // src: GUESS (medium)
    if (!moppCode) {
        char buf[48];  // src: GUESS (low)
        hkpMoppCompilerInput_ctor(buf);
        Struct_1410b2d60_owner* owner = (Struct_1410b2d60_owner*)rec->ownerNode;  // src: GUESS (medium)
        char* ctx = owner ? (char*)&owner->shapeContainer : 0;  // src: GUESS (low)
        ownedRef = (RefObj*)hkpMoppUtility_buildCode(ctx, buf, 0);
        moppCode = (hkpMoppCode*)rec->moppCode;
        if (!moppCode) moppCode = (hkpMoppCode*)ownedRef;
    }
    float scale = rec->scale;  // src: GUESS (medium)
    float invScale = 1.0f / scale;  // src: GUESS (medium)
    __m128 scaleVec = _mm_set_ss(scale);  // src: GUESS (low)
    __m128 invScaleVec = _mm_set_ss(invScale);  // src: GUESS (low)
    __m128 mulVec = _mm_mul_ps(_mm_loadu_ps((float*)&moppCode->info),  // src: GUESS (low)
                               _mm_unpacklo_ps(_mm_unpacklo_ps(scaleVec, scaleVec), _mm_unpacklo_ps(scaleVec, invScaleVec)));

    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);  // src: GUESS (medium)
    hkMemoryAllocator* alloc = tls->heap;  // src: GUESS (medium)
    hkpMoppCode* codeBuf = (hkpMoppCode*)alloc->blockAlloc(0x40u);  // src: GUESS (medium)
    codeBuf->memSizeAndFlags = 0x40;
    unsigned char byte30 = moppCode->buildType;  // src: GUESS (low)
    unsigned dword28 = moppCode->data.size;  // src: GUESS (low)
    unsigned long long qword20 = (unsigned long long)moppCode->data.data;  // src: GUESS (low)
    *(unsigned*)&codeBuf->memSizeAndFlags = 0x1ffff;
    *(void**)codeBuf = hkpMoppCode_vftable;
    _mm_storeu_ps((float*)&codeBuf->info, mulVec);
    *(unsigned long long*)&codeBuf->data.data = qword20;
    codeBuf->data.size = dword28;
    *(unsigned int*)&codeBuf->data.capacityAndFlags = dword28 | 0x80000000u;
    codeBuf->buildType = byte30;

    hkMemoryRouter* tls2 = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);  // src: GUESS (medium)
    hkMemoryAllocator* alloc2 = tls2->heap;  // src: GUESS (medium)
    Struct_1410b2d60_scaledShape* scaledShape = (Struct_1410b2d60_scaledShape*)alloc2->blockAlloc(0x80u);  // src: GUESS (medium)
    scaledShape->memSize = 0x80;
    hkpMoppBvTreeShape_ctor_41320(scaledShape, rec->ownerNode, codeBuf);
    scaledShape->vtbl = hkScaledMoppBvTreeShape_vftable;
    scaledShape->moppCode = moppCode;
    if (moppCode) moppCode->AddReference();

    hkpShape* ownerNode = (hkpShape*)rec->ownerNode;  // src: GUESS (medium)
    if (ownerNode && (int)ownerNode->type == 0x10 && ((Struct_1410b2670_body*)ownerNode)->weldingType == 6) {
        hkpMeshWeldingUtility_computeWeldingInfo((hkpTriSampledHeightFieldCollection*)ownerNode, (hkpTriSampledHeightFieldBvTreeShape*)scaledShape, 0, true, false);
        Struct_141068740* rigidBody = (Struct_141068740*)ownerNode->userData;  // src: GUESS (low)
        Struct_1410b2670_flagOwner* subObj = (Struct_1410b2670_flagOwner*)rigidBody->unk28;  // src: GUESS (low)
        if (subObj) subObj->unkF0 = 0;
        sub_1410a9c00((bhkMoppBvTreeShape*)rigidBody);
    }
    hkReferencedObject_RemoveReference((RefObj*)codeBuf);
    if (ownedRef) hkReferencedObject_RemoveReference(ownedRef);
    this->SetReferencedObject((hkReferencedObject*)scaledShape);
    hkReferencedObject_RemoveReference((RefObj*)scaledShape);
    this->PostInit((char*)input);
    return 0x768;
}

// sub_1410b2f90  name: bhkMoppBvTreeShape::LoadCInfo  // src: LE_MAP (by vtable slot, confidence: high: slot 0x2d of bhkSerializable; 2 of 2 other sourced functions in this slot have the name)
int bhkMoppBvTreeShape::LoadCInfo_1410b2f90(NiStream* stream /* src: GUESS (high) */) {
    SKD_FN(1410b2f90);
    int sizeA, sizeB, sizeC, sizeD;  // src: GUESS (low) byte counts passed by reference to the stream reads
    unsigned int value1, value2;  // src: GUESS (low) values read from the stream
    char outFlag;  // src: GUESS (low) out-parameter of Unk_2F
    int startPos;  // src: GUESS (medium) stream position before the reads
    Struct_1410b2f90_dst* dst;  // src: GUESS (low) buffer returned by Unk_2F
    int bytesRead;  // src: GUESS (medium) stream position delta

    this->QCinfoSize();
    dst = (Struct_1410b2f90_dst*)this->CreateCinfo((bool*)&outFlag);
    startPos = ((NiBinaryStream*)(*(char**)&stream->iStr))->tell();
    sizeA = 4;
    {
        Struct_1410b2f90_s* s = (Struct_1410b2f90_s*)*(char**)&stream->iStr;  // src: GUESS (medium) stream object (iStr)
        int n = (*(FunctionPointer<int(void*, void*, int, int*, int)>*)s->readProc)(s, dst, 4, &sizeA, 1);  // src: GUESS (medium) bytes read by the call
        sizeB = 4;
        s->position += n;
    }
    {
        Struct_1410b2f90_s* s = (Struct_1410b2f90_s*)*(char**)&stream->iStr;  // src: GUESS (medium) stream object (iStr)
        int n = (*(FunctionPointer<int(void*, unsigned int*, int, int*, int)>*)s->readProc)(s, &value1, 4, &sizeB, 1);  // src: GUESS (medium) bytes read by the call
        sizeC = 4;
        s->position += n;
        dst->unk08 = value1;
    }
    {
        Struct_1410b2f90_s* s = (Struct_1410b2f90_s*)*(char**)&stream->iStr;  // src: GUESS (medium) stream object (iStr)
        int n = (*(FunctionPointer<int(void*, unsigned int*, int, int*, int)>*)s->readProc)(s, &value2, 4, &sizeC, 1);  // src: GUESS (medium) bytes read by the call
        sizeD = 4;
        s->position += n;
        dst->unk10 = value2;
    }
    {
        Struct_1410b2f90_s* s = (Struct_1410b2f90_s*)*(char**)&stream->iStr;  // src: GUESS (medium) stream object (iStr)
        int n = (*(FunctionPointer<int(void*, char*, int, int*, int)>*)s->readProc)(s, (char*)&dst->unk18, 4, &sizeD, 1);  // src: GUESS (medium) bytes read by the call
        s->position += n;
    }
    bytesRead = (int)((NiBinaryStream*)(*(char**)&stream->iStr))->tell() - startPos;
    // Byte-swap the trailing field when the stream is flagged as big-endian.
    if (stream->sourceIsLittleEndian != 1)
        dst->unk18 = _byteswap_ulong(dst->unk18);
    return bytesRead;  // src: GUESS (low)
}

// sub_1410b31c0  name: bhkMoppBvTreeShape::PostInit  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x31 of bhkSerializable; the LE vtable of the class has another number of slots; between two known ones equally many are open, and this is the function there)
// sub_1410b31c0: releases refcounted object at a2+0x10 and forwards to sub_141082bd0
void bhkMoppBvTreeShape::PostInit(bhkMoppBvTreeShape* self /* src: GUESS (medium) */) {
    SKD_FN(1410b31c0);
    TagScope_1410b31c0 scope(0x39);
    hkReferencedObject* obj = self->referencedObject;  // src: GUESS (high) referencedObject at +0x10 is released
    if (obj)
        hkReferencedObject_RemoveReference((RefObj*)obj);
    ((void (*)(void***, bhkMoppBvTreeShape*))bhkSerializable_PostInit)((void***)this, self);
}

namespace {
// the destructor of the class and its base, inlined into the deleting destructor
struct DtorBase1410b34b0 {
    ~DtorBase1410b34b0() {
        ((bhkMoppBvTreeShape*)this)->Destruct();
    }
};
struct DtorBody1410b34b0 : DtorBase1410b34b0 {
    ~DtorBody1410b34b0() {
        *(void**)this = vtbl_141a8d9c0;
        ((bhkSerializable*)this)->bhkSerializable::Kill();
        --g_bhkMoppBvTreeShape_count;
    }
};
}

// sub_1410b34b0  name: bhkMoppBvTreeShape::~bhkMoppBvTreeShape  // src: FNV_XBOX_PDB (vtable slot 0x0 of bhkMoppBvTreeShape, by order between named slots)
// bhkMoppBvTreeShape scalar deleting destructor: vtable reset, base/member cleanup, optional free(0x28).
// body: MUDCRAB (unmapped/support/BhkMoppBvTreeShape_10b34b0.cpp)
bhkMoppBvTreeShape* bhkMoppBvTreeShape::DeletingDtor_1410b34b0(unsigned int deleteFlags /* src: GUESS (medium) */) noexcept {
    SKD_FN(1410b34b0);
    ((DtorBody1410b34b0*)this)->~DtorBody1410b34b0();
    if (deleteFlags & 1)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_1410b30e0  name: bhkMoppBvTreeShape::Init  // src: LE_MAP (?Init@bhkMoppBvTreeShape@@QAEXPAVbhkShapeCollection@@_N@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.6, 2.7 above the next one)
// sub_1410b30e0: builds a shape-info descriptor on the stack and calls vfunc +0x170
void bhkMoppBvTreeShape::Init_1410b30e0(void* ctx__p, bool flag /* src: GUESS (low) */) {
    SKD_FN(1410b30e0);
    Struct_1410b30e0_ctx* ctx /* src: GUESS (low) */ = (Struct_1410b30e0_ctx*)ctx__p;
    TagScope_1410b30e0 scope(0x39);  // src: GUESS (medium) tag scope for the duration of the call
    StackParam desc;  // src: GUESS (medium) descriptor passed to vfunc +0x170
    desc.field0 = 0;
    desc.field10 = nullptr;
    desc.field18 = kFloat_1_copy10;
    desc.field8 = ctx->referencedObject;

    char info[0x30];  // src: GUESS (medium) this-info buffer
    ((void* (*)(void* a1))hkpMoppCompilerInput_ctor)(info);
    info[0x1E] = flag;

    Struct_1410b30e0_inner* inner = (Struct_1410b30e0_inner*)ctx->referencedObject;  // src: GUESS (low)
    void* subObj = inner ? (char*)&inner->shapeContainer : nullptr;  // src: GUESS (low)
    desc.field10 = hkpMoppUtility_buildCode(subObj, info, nullptr);

    // vtbl slot 0x2E (+0x170) is Unk_2E in the header, so it stays a raw cast
    this->Init((char*)&desc);
}

// sub_1402b4e20  name: bhkMoppBvTreeShape::~bhkMoppBvTreeShape  // src: GUESS (confidence: medium) (releases several refcounted members, tears down an 8-byte slot array, and passes the +0x4970 subobje)
// sub_1402b4e20: releases ref-slots at +0x4860/+0x49b0/+0x4880, runs sub_140aa2770/sub_1402b6050 on +0x4970 under TLS tag 0x6c/0x39, then sub_1415a7e5c array teardown.
void bhkMoppBvTreeShape::Destruct_1402b4e20() {
    SKD_FN(1402b4e20);
    bhkMoppBvTreeShape* self /* src: GUESS (medium) */ = this;
    Struct_1402b4e20_obj_2* obj = (Struct_1402b4e20_obj_2*)self;  // src: GUESS (medium)
    try {
        // Per-thread slot used as a tag while the teardown runs.
        ModuleTlsBlock* tls = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[(unsigned)(*(int*)&g_tls_index)];  // src: GUESS (medium)
        int* tag = (int*)&tls->memContext;  // src: GUESS (medium)
        int saved = *tag;  // src: GUESS (medium)
        *tag = 0x6c;
        char** slot = (char**)&((Struct_1402b4e20_obj_3*)obj)->refSlots;  // src: GUESS (medium)
        int remaining = 4;  // src: GUESS (high)
        do {
            Opaque_1402b4e20_ref* ref = (Opaque_1402b4e20_ref*)*slot;  // src: GUESS (medium)
            if (ref) {
                *slot = 0;
                release_ref((char*)ref);
            }
            ++slot;
        } while (--remaining);
        char** ref49b0Slot = (char**)&obj->unk49B0;  // src: GUESS (medium)
        Opaque_1402b4e20_ref49b0* ref49b0 = (Opaque_1402b4e20_ref49b0*)*ref49b0Slot;  // src: GUESS (medium)
        if (ref49b0) {
            *ref49b0Slot = 0;
            release_ref((char*)ref49b0);
        }
        *tag = 0x39;
        hkReferencedObject_RemoveReference((RefObj*)((Struct_1402b4e20_obj_3*)obj)->moppCode);
        *tag = saved;
        Opaque_1402b4e20_ref49b0Again* ref49b0Again = (Opaque_1402b4e20_ref49b0Again*)obj->unk49B0;  // src: GUESS (medium)
        if (ref49b0Again)
            release_ref((char*)ref49b0Again);
        hkpMoppCode_dtor_b6050(((Struct_1402b4e20_obj_3*)obj)->moppCode);
        Opaque_1402b4e20_ref4880* ref4880 = (Opaque_1402b4e20_ref4880*)obj->unk4880;  // src: GUESS (medium)
        if (ref4880)
            release_ref((char*)ref4880);
        // Tears down the 4-element array of 8-byte slots.
        CRT_EHVectorDestructorIterator(&((Struct_1402b4e20_obj_3*)obj)->refSlots, 8, 4, (void (*)(void*))NiPointerRelease_b5fc0);
    } catch (...) {
        throw;
    }
}

// sub_1410b2780  name: bhkMoppBvTreeShape::Create  // src: GUESS (confidence: medium) (allocates 0x28 bytes, runs bhkRefObject ctor, sets bhkMoppBvTreeShape vtables, returns obj or null)
// sub_1410b2780: scoped TLS tag 0x39 around allocate+construct of bhkMoppBvTreeShape (returns obj or null)
// static
bhkMoppBvTreeShape* bhkMoppBvTreeShape::Create() {
    SKD_FN(1410b2780);
    TagScope_1410b2780 tag;
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    // raw allocation of 0x28 bytes from the memory manager, before construction
    bhkRefObject* rawMem = (bhkRefObject*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x28ull, 0u, false);  // src: GUESS (medium)
    bhkMoppBvTreeShape* obj = (bhkMoppBvTreeShape*)rawMem;  // src: GUESS (medium)
    if (rawMem) {
        rawMem->Construct();
        obj->serializable = nullptr;
        (*(void**)obj) = bhkShape_vftable;
        obj->materialID = 0;
        ++bhkShape_iCount;
        (*(void**)obj) = bhkBvTreeShape_vftable;
        ++bhkBvTreeShape_iCount;
        (*(void**)obj) = bhkMoppBvTreeShape_vftable;
        ++g_bhkMoppBvTreeShape_count;
    } else {
        obj = nullptr;
    }
    return obj;  // src: GUESS (low)
}

namespace {
// sets the thread's allocation tag for a scope
struct AllocTagScope1410b32d0 {
    unsigned int previous;
    AllocTagScope1410b32d0(unsigned int tag) { previous = core1_tlsAllocTag; core1_tlsAllocTag = tag; }
    ~AllocTagScope1410b32d0() { core1_tlsAllocTag = previous; }
};
// the new-expression of the function: memory from the MemoryManager singleton, then the constructor
struct NewObject1410b32d0 {
    unsigned char unk00[0x28];
    static void* operator new(unsigned long long size) {
        if (*(int*)&MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit((volatile int*)&MemoryManager_Instance_uiinitFence);
        return ((void* (*)(MemoryManager*, unsigned long long, unsigned int, bool))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, size, 0, false);
    }
    static void operator delete(void* p, unsigned long long size) { operator_delete_sized(p, (unsigned int)size); }
    NewObject1410b32d0() {
        ((bhkShape*)this)->Construct();
        ((bhkMoppBvTreeShape*)this)->serializable = 0;
        *(void**)this = bhkShape_vftable;
        ((bhkMoppBvTreeShape*)this)->materialID = 0;
        ++bhkShape_iCount;
        *(void**)this = bhkBvTreeShape_vftable;
        ++bhkBvTreeShape_iCount;
        *(void**)this = bhkMoppBvTreeShape_vftable;
        ++g_bhkMoppBvTreeShape_count;
    }
};
}

// sub_1410b32d0  name: bhkMoppBvTreeShape::Create  // src: GUESS (confidence: medium) (allocates 0x28 bytes, runs bhkShape base ctor, sets vtables, returns new shape or null)
// sub_1410b32d0: allocate a 0x28-byte bhkMoppBvTreeShape, run the bhkShape base ctors, return it (or null).
// static
// body: MUDCRAB (leaves/EhContextCreateDerived5.cpp)
bhkMoppBvTreeShape* bhkMoppBvTreeShape::Create_1410b32d0() {
    SKD_FN(1410b32d0);
    AllocTagScope1410b32d0 tag(0x39);
    return (bhkMoppBvTreeShape*)new NewObject1410b32d0;
}
