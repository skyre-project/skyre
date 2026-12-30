// bhkTransformShape: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkTransformShape.h
#include "module_tls.h"
#include "types/hkReferencedObject.h"
#include "types/hkMemoryRouter.h"
#include "types/hkpShape.h"
#include "types/hkpTransformShape.h"
#include "types/bhkMoppBvTreeShape.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/NiObject.h"
#include "types/hkMemoryAllocator.h"
#include "types/Struct_1410b4230.h"
#include "types/bhkSphereShape.h"
#include "types/MemoryManager.h"
#include "types/NiRefObject.h"
#include "types/NiStream.h"
#include "types/BSStream.h"
#include "types/bhkTransformShape.h"
#include <intrin.h>
#include "types/bhkRefObject.h"
#include <windows.h>
#include "types/bhkShape.h"
#include <stdint.h>
#include "types/bhkSerializable.h"
#include <stddef.h>
#include "types/ScrapHeap.h"
#include "global_names.h"  // global names
#include <string.h>

namespace {
// Struct_1410b3fa0_scaleSource_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1410b3fa0_scaleSource_b {
    unsigned char _pad_0[0x10];
    char* referencedObject;  // 10  src: GUESS (low)
};
}

namespace {
// Struct_1410b35e0_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410b35e0_base {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x758];         // 10  src: SHAPE (embedded object: address only)
    unsigned char unk768[0x8];          // 768  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1410b35e0_base) == 0x770, "Struct_1410b35e0_base layout");
}

namespace {
// Struct_1410b35e0_scaled: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410b35e0_scaled {
    unsigned char _pad_0[0x40];
    unsigned char translation[0x8];  // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1410b35e0_scaled) == 0x48, "Struct_1410b35e0_scaled layout");
}

namespace {
// Struct_1410b3850_refObj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410b3850_refObj {
    unsigned char _pad_0[0x28];
    char* refData;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_1410b3850_refObj) == 0x30, "Struct_1410b3850_refObj layout");
}

namespace {
// Struct_1410b3c60_block: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410b3c60_block {
    unsigned char _pad_0[0x24];
    int rotYy;  // 24  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410b3c60_block) == 0x28, "Struct_1410b3c60_block layout");
}

namespace {
// Struct_1410b3e20_transform: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410b3e20_transform {
    unsigned char _pad_0[0x8];
    void* childShape;                        // 08  src: GUESS (medium)
    unsigned char rotXx[0x8];           // 10  src: GUESS (low)
    unsigned char rotXz[0x8];           // 18  src: GUESS (low)
    unsigned char rotYx[0x8];           // 20  src: GUESS (low)
    unsigned char rotYz[0x8];           // 28  src: GUESS (low)
    unsigned char rotZx[0x8];           // 30  src: GUESS (low)
    unsigned char rotZz[0x8];           // 38  src: GUESS (low)
    unsigned char translateX[0x8];           // 40  src: GUESS (low)
    unsigned char translateZ[0x8];           // 48  src: GUESS (low)
};
static_assert(sizeof(Struct_1410b3e20_transform) == 0x50, "Struct_1410b3e20_transform layout");
}

namespace {
// Struct_1410b3fa0_xform: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410b3fa0_xform {
    unsigned char _pad_0[0x8];
    char* childShape;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410b3fa0_xform) == 0x10, "Struct_1410b3fa0_xform layout");
}

namespace {
// Struct_1410b3fa0_scaleSource: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410b3fa0_scaleSource {
    unsigned char _pad_0[0x68];
    float scale;  // 68  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410b3fa0_scaleSource) == 0x6C, "Struct_1410b3fa0_scaleSource layout");
}

namespace {
// Struct_1410b3fa0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410b3fa0_unk00 {
    unsigned char _pad_0[0x1A8];
    unsigned char unk1A8[0x8];  // 1A8  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1410b3fa0_unk00) == 0x1B0, "Struct_1410b3fa0_unk00 layout");
}

namespace {
// Struct_1410b4160_refData: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410b4160_refData {
    unsigned char _pad_0[0x10];
    char* refTarget;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1410b4160_refData) == 0x18, "Struct_1410b4160_refData layout");
}

namespace {
// Struct_1410b35e0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410b35e0_entry {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;           // 08
    unsigned int columnXx;                 // 10  src: GUESS (low)
    unsigned int columnXy;                 // 14  src: GUESS (low)
    unsigned int columnXz;                 // 18  src: GUESS (low)
    unsigned int columnXw;                 // 1C  src: GUESS (low)
    unsigned int columnYx;                 // 20  src: GUESS (low)
    unsigned int columnYy;                 // 24  src: GUESS (low)
    unsigned int columnYz;                 // 28  src: GUESS (low)
    unsigned int columnYw;                 // 2C  src: GUESS (low)
    unsigned int columnZx;                 // 30  src: GUESS (low)
    unsigned int columnZy;                 // 34  src: GUESS (low)
    unsigned int columnZz;                 // 38  src: GUESS (low)
    unsigned int columnZw;                 // 3C  src: GUESS (low)
    unsigned int translateX;                 // 40  src: GUESS (low)
    unsigned int translateY;                 // 44  src: GUESS (low)
    unsigned int translateZ;                 // 48  src: GUESS (low)
    unsigned int translateW;                 // 4C  src: GUESS (low)
};
static_assert(sizeof(Struct_1410b35e0_entry) == 0x50, "Struct_1410b35e0_entry layout");
}

namespace {
// Struct_1410b3850_inner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410b3850_inner {
    unsigned char _pad_0[0x10];
    char* leaf;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1410b3850_inner) == 0x18, "Struct_1410b3850_inner layout");
}

namespace {
// Struct_1410b38a0_record: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410b38a0_record {
    unsigned char _pad_0[0x8];
    long long unk08;                    // 08
    unsigned int columnXx;                 // 10  src: GUESS (low)
    unsigned int columnXy;                 // 14  src: GUESS (low)
    unsigned int columnXz;                 // 18  src: GUESS (low)
    unsigned int columnXw;                 // 1C  src: GUESS (low)
    unsigned int columnYx;                 // 20  src: GUESS (low)
    unsigned int columnYy;                 // 24  src: GUESS (low)
    unsigned int columnYz;                 // 28  src: GUESS (low)
    unsigned int columnYw;                 // 2C  src: GUESS (low)
    unsigned int columnZx;                 // 30  src: GUESS (low)
    unsigned int columnZy;                 // 34  src: GUESS (low)
    unsigned int columnZz;                 // 38  src: GUESS (low)
    unsigned int columnZw;                 // 3C  src: GUESS (low)
    unsigned int translateX;                 // 40  src: GUESS (low)
    unsigned int translateY;                 // 44  src: GUESS (low)
    unsigned int translateZ;                 // 48  src: GUESS (low)
    unsigned int translateW;                 // 4C  src: GUESS (low)
};
static_assert(sizeof(Struct_1410b38a0_record) == 0x50, "Struct_1410b38a0_record layout");
}

namespace {
// Struct_1410b38a0_recordCopy: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410b38a0_recordCopy {
    unsigned char _pad_0[0x8];
    long long unk08;                    // 08
    unsigned int columnXx;                 // 10  src: GUESS (low)
    unsigned int columnXy;                 // 14  src: GUESS (low)
    unsigned int columnXz;                 // 18  src: GUESS (low)
    unsigned int columnXw;                 // 1C  src: GUESS (low)
    unsigned int columnYx;                 // 20  src: GUESS (low)
    unsigned int columnYy;                 // 24  src: GUESS (low)
    unsigned int columnYz;                 // 28  src: GUESS (low)
    unsigned int columnYw;                 // 2C  src: GUESS (low)
    unsigned int columnZx;                 // 30  src: GUESS (low)
    unsigned int columnZy;                 // 34  src: GUESS (low)
    unsigned int columnZz;                 // 38  src: GUESS (low)
    unsigned int columnZw;                 // 3C  src: GUESS (low)
    unsigned int translateX;                 // 40  src: GUESS (low)
    unsigned int translateY;                 // 44  src: GUESS (low)
    unsigned int translateZ;                 // 48  src: GUESS (low)
    unsigned int translateW;                 // 4C  src: GUESS (low)
};
static_assert(sizeof(Struct_1410b38a0_recordCopy) == 0x50, "Struct_1410b38a0_recordCopy layout");
}

namespace {
struct Struct_1410b3e20_p3;
}

namespace {
// Struct_1410b3730_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410b3730_owner {
    unsigned char _pad_0[0x8];
    void* referencedObject;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410b3730_owner) == 0x10, "Struct_1410b3730_owner layout");
}

namespace {
// Struct_1410b38a0_refData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410b38a0_refData {
    unsigned char _pad_0[0x10];
    void* objectPtr;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1410b38a0_refData) == 0x18, "Struct_1410b38a0_refData layout");
}

// hkpTransformShape in sub_1410b3e20: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)

namespace {
// Struct_1410b3e20_p2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410b3e20_p2 {
    unsigned char _pad_0[0x10];
    Struct_1410b3e20_p3* nestedShape;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1410b3e20_p2) == 0x18, "Struct_1410b3e20_p2 layout");
}

namespace {
// Struct_1410b3e20_p3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410b3e20_p3 {
    unsigned char _pad_0[0x20];
    unsigned int materialID;  // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_1410b3e20_p3) == 0x28, "Struct_1410b3e20_p3 layout");
}

namespace {
// Struct_1410b3e20_tlsVal: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410b3e20_tlsVal {
    unsigned char _pad_0[0x58];
    void* unk58;  // 58
};
static_assert(sizeof(Struct_1410b3e20_tlsVal) == 0x60, "Struct_1410b3e20_tlsVal layout");
}

namespace {
// Struct_1410b3fa0_childShape: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410b3fa0_childShape {
    Struct_1410b3fa0_unk00* unk00;  // 00
    unsigned char _pad_8[0x8];
    void* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410b3fa0_childShape) == 0x18, "Struct_1410b3fa0_childShape layout");
}
extern "C" void NiStream_ReadLinkID(char* self) noexcept;  // 140ee50f0
extern "C" long long sub_1407ea080(char* p);
extern "C" char DAT_141867590[];
extern "C" char DAT_141826ec8[];
extern "C" char DAT_141827e28[];
extern "C" char DAT_141827fe0[];
extern "C" char DAT_141828f00[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" int DAT_143337858;
extern "C" int DAT_1433378c8;
extern "C" int DAT_1433378e0;
extern "C" int DAT_143337978;
extern "C" float DAT_141b5be28;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void* NiStream_GetObjectFromLinkID(void* s);  // 140ee5390
extern "C" void bhkShape_LinkObject();  // 141082d50
extern "C" void bhkShape_RegisterStreamables();  // 141082d60
extern "C" __int64 bhkShape_SaveBinary(bhkShape* base /* src: GUESS (medium) */, NiStream* stream /* src: GUESS (medium) */);  // 141082d70
extern "C" void** bhkShape_dtor_82e30(bhkShape* self) throw(...);  // 141082e30
extern "C" char DAT_141a8dd58[];
extern "C" int DAT_143338920;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" char vtbl_141826ec8[];
extern "C" char vtbl_141a8dd58[];
extern "C" void SpinLock_Acquire(void);  // 141082bf0
extern "C" void SpinLock_Release(void);  // 141082ca0
namespace {
struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    __forceinline ~TagScope() { core1_tlsAllocTag = old; }
};

struct BhkTransformShape {
    void* vftable;
    void* pad08;
    void* pad10;
    void* field18;
    unsigned int field20;
    unsigned int pad24;

    static void* operator new(size_t sz) {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline BhkTransformShape() {
        ((bhkRefObject*)&vftable)->bhkRefObject::Construct();
        field18 = nullptr;
        vftable = vtbl_141826ec8;
        field20 = 0;
        ++(*(volatile int*)&bhkShape_iCount);
        vftable = vtbl_141a8dd58;
        ++(*(volatile int*)&g_bhkTransformShape_count);
    }
};
}
typedef uint64_t u64;
extern "C" unsigned DAT_14369a278;
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name) throw(...);  // 140cdd7e0
extern "C" void sub_1410b4230(bhkRefObject* self, char* obj);
namespace {
struct TagScope_1410b3c60 {
    char* base;
    unsigned old;
    TagScope_1410b3c60(char* b) : base(b) {
        old = ((ModuleTls*)b)->memContext;
        ((ModuleTls*)b)->memContext = 0x35;
    }
    ~TagScope_1410b3c60() { ((ModuleTls*)base)->memContext = old; }
};
}
typedef unsigned long long u64;
namespace {
// sets the thread's allocation tag for a scope and restores the previous one on exit
struct TagScope_1410b3d70 {
    unsigned int old;
    explicit TagScope_1410b3d70(unsigned int tag) : old(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    ~TagScope_1410b3d70() { core1_tlsAllocTag = old; }
};
}
extern "C" unsigned int DAT_14325a844;
namespace {
struct RefObj {
    void* vftable;
};

struct TagScope_1410b3e20 {
    unsigned old;
    __forceinline TagScope_1410b3e20(unsigned tag) : old(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    __forceinline ~TagScope_1410b3e20() { core1_tlsAllocTag = old; }
};
}
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" char* hkpTransformShape_ctor(char* self, void* shape, void* transform);  // 140b46670
extern "C" long long bhkShape_CopyMembers(bhkShape* shape /* src: GUESS (low) */, bhkShape* extraArg /* src: GUESS (low) */, char* scaleSource /* src: GUESS (low) */);  // 141082e70
extern "C" char bhkShape_CanShare(bhkShape* self, float* a2);  // 141082ee0
extern "C" void bhkShape_AdjustRefCount(char* a, char* b);  // 141082f90
extern "C" void* __readgsqword_dummy_unused;
namespace {
struct TagScope_1410b4160 {
    unsigned* slot;  // src: GUESS (medium)
    unsigned old;  // src: GUESS (medium)
    TagScope_1410b4160(unsigned* s /* src: GUESS (medium) */, unsigned v /* src: GUESS (medium) */) : slot(s), old(*s) { *s = v; }
    ~TagScope_1410b4160() { *slot = old; }
};
}
extern "C" void operator_delete_sized(void* block, unsigned int size) throw(...);  // 1415a743c
struct MemoryManager;
namespace {
struct TagScope_1410b4330 {
    int* slot;
    int old;
    TagScope_1410b4330(int* s) : slot(s), old(*s) { *s = 0x35; }
    ~TagScope_1410b4330() { *slot = old; }
};
}
namespace {
// Struct_1410b4230_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410b4230_src {
    unsigned char _pad_0[0x10];
    float rowY;  // 10  src: GUESS (low)
    unsigned char _pad_14[0xC];
    float rowZ;  // 20  src: GUESS (low)
    unsigned char _pad_24[0xC];
    float translation;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410b4230_src) == 0x34, "Struct_1410b4230_src layout");
}
namespace {
// Struct_1410b4230_refObj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410b4230_refObj {
    unsigned char _pad_0[0x50];
    unsigned char transform[0x8];  // 50  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1410b4230_refObj) == 0x58, "Struct_1410b4230_refObj layout");
}
namespace {
// Struct_1410b4230_out: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410b4230_out {
    unsigned char _pad_0[0x14];
    unsigned char rotXy[0x8];           // 14  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char rotXw[0x8];           // 1C  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char rotYy[0x8];           // 24  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char rotYw[0x8];           // 2C  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char rotZy[0x8];           // 34  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char rotZw[0x8];           // 3C  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char translateY[0x8];           // 44  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char translateW[0x4];           // 4C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1410b4230_out) == 0x50, "Struct_1410b4230_out layout");
}
extern "C" unsigned long long bhkShape_GetCinfo(bhkRefObject*, void*);  // 141082fb0
extern "C" char DAT_14325a850[];
namespace {
__forceinline void stf(char* p, __m128 v) { _mm_store_ss((float*)p, v); }
}

// sub_1410b35e0  name: bhkTransformShape::LoadBinary  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x18 of NiObject; 196 of 201 other sourced functions in this slot have the name)
void bhkTransformShape::LoadBinary(NiStream* record /* src: GUESS (low) */) {
    SKD_FN(1410b35e0);
    char scratch0[8];  // src: GUESS (low)
    char scratch1[8];  // src: GUESS (low)
    NiStream_ReadLinkID((char*)record);
    this->bhkShape::LoadBinary(record);
    Struct_1410b35e0_entry* entry = (Struct_1410b35e0_entry*)this->CreateCinfo((bool*)scratch0);  // src: GUESS (low)
    Struct_1410b35e0_base* base = (Struct_1410b35e0_base*)entry;  // src: GUESS (low)
    entry->unk08 = 0;
    // record flag at 0x20D != 1: the stored transform words are big-endian, swap them in place
    if (record->sourceIsLittleEndian != 1) {
        entry->translateX = _byteswap_ulong(entry->translateX);
        entry->translateY = _byteswap_ulong(entry->translateY);
        entry->translateZ = _byteswap_ulong(entry->translateZ);
        entry->translateW = _byteswap_ulong(entry->translateW);
        entry->columnXx = _byteswap_ulong(entry->columnXx);
        entry->columnXy = _byteswap_ulong(entry->columnXy);
        entry->columnXz = _byteswap_ulong(entry->columnXz);
        entry->columnXw = _byteswap_ulong(entry->columnXw);
        entry->columnYx = _byteswap_ulong(entry->columnYx);
        entry->columnYy = _byteswap_ulong(entry->columnYy);
        entry->columnYz = _byteswap_ulong(entry->columnYz);
        entry->columnYw = _byteswap_ulong(entry->columnYw);
        entry->columnZx = _byteswap_ulong(entry->columnZx);
        entry->columnZy = _byteswap_ulong(entry->columnZy);
        entry->columnZz = _byteswap_ulong(entry->columnZz);
        entry->columnZw = _byteswap_ulong(entry->columnZw);
    }
    unsigned sizeField = record->header.version;  // src: GUESS (low)
    char* tail = (char*)&base->unk10;  // src: GUESS (low)
    if (sizeField < 0x2F) {
        // small record: rescale the vec at +0x40 by the constant at DAT_141867590
        Struct_1410b35e0_scaled* scaled = (Struct_1410b35e0_scaled*)this->CreateCinfo((bool*)scratch1);  // src: GUESS (low)
        *(__m128*)scaled->translation = _mm_mul_ps(*(__m128*)kVec4_0p1, *(__m128*)scaled->translation);
        sizeField = record->header.version;
    }
    if (sizeField < 0x32)
        return (void)(sub_1407ea080(tail));
    return;  // src: GUESS (low)
}

// sub_1410b3730  name: bhkTransformShape::LinkObject  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x19 of NiObject; 103 of 107 other functions with a known name in this slot have it)
// sub_1410b3730: fetch shape from vcall +0x178, reuse or allocate a bhkSphereShape, link it into *(v4+8), tail-call sub_141082d50.
void bhkTransformShape::LinkObject(BSStream* key /* src: GUESS (low) */) {
    SKD_FN(1410b3730);
    struct {
        int v7;
        float v8;
    } pr;  // src: GUESS (low) (scratch pair passed to the vcall and sphere init)
    Struct_1410b3730_owner* owner = (Struct_1410b3730_owner*)this->CreateCinfo((bool*)&pr.v7);  // src: GUESS (low)
    bhkSphereShape* sphere = (bhkSphereShape*)NiStream_GetObjectFromLinkID(key);  // src: GUESS (low)
    if (!sphere) {
        pr.v7 = 0;
        pr.v8 = kFloat_1_copy10;
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        bhkSphereShape* alloc = (bhkSphereShape*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, 0);  // src: GUESS (low)
        sphere = alloc;
        if (alloc) {
            alloc->bhkRefObject::Construct();
            sphere->serializable = 0;
            *(void**)sphere = bhkShape_vftable;
            sphere->materialID = 0;
            ++bhkShape_iCount;
            *(void**)sphere = bhkSphereRepShape_vftable;
            ++bhkSphereRepShape_iCount;
            *(void**)sphere = bhkConvexShape_vftable;
            ++bhkConvexShape_iCount;
            *(void**)sphere = bhkSphereShape_vftable;
            sphere->Init_141089d10((char*)&pr.v7);
            ++bhkSphereShape_iCount;
        } else {
            sphere = 0;
        }
    }
    owner->referencedObject = sphere->referencedObject;
    ((void (*)(char*, void*))bhkShape_LinkObject)((char*)this, key);
}

// sub_1410b3850  name: bhkTransformShape::RegisterStreamables  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x1a of NiObject; 107 of 109 other sourced functions in this slot have the name)
// sub_1410b3850: null-checked 3-level member chain, vcall slot 0xd0, then tail-call sub_141082d60(this, a2).
long long bhkTransformShape::DetachChildShape(NiStream* extra /* src: GUESS (low) */) {
    SKD_FN(1410b3850);
    hkReferencedObject* refObj = this->referencedObject;  // src: GUESS (medium)
    if (refObj) {
        // hkReferencedObject layout is not in the headers, so the chain stays as byte offsets
        Struct_1410b3850_inner* inner = (Struct_1410b3850_inner*)((Struct_1410b3850_refObj*)refObj)->refData;  // src: GUESS (low)
        if (inner) {
            char* leaf = inner->leaf;  // src: GUESS (low)
            if (leaf)
                (*(void (**)(void*))(*(char**)leaf + 0xD0))(leaf);
        }
    }
    return ((long long (*)(void*, long long))bhkShape_RegisterStreamables)(this, (long long)extra);
}

// sub_1410b38a0  name: bhkTransformShape::SaveBinary  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x1b of NiObject; 188 of 190 other sourced functions in this slot have the name)
// sub_1410b38a0: fetch record via vtbl+0x178, byteswap fields (if a2[0x20C]!=1), call sub_141082d70, byteswap again
__int64 bhkTransformShape::SaveBinary_1410b38a0(NiStream* stream /* src: GUESS (high) (SaveBinary callee takes stream) */) {
    SKD_FN(1410b38a0);
    bhkShape* selfBytes = this;  // src: GUESS (low)
    NiStream* streamBytes = stream;  // src: GUESS (medium)
    hkReferencedObject* refObj = this->referencedObject;  // src: GUESS (medium)
    Struct_1410b38a0_refData* refData;  // src: GUESS (low)
    NiObject* objectPtr;  // src: GUESS (low)
    if (refObj && (refData = (Struct_1410b38a0_refData*)((Struct_1410b3850_refObj*)refObj)->refData) != 0)
        objectPtr = (NiObject*)refData->objectPtr;
    else
        objectPtr = 0;
    streamBytes->SaveLinkID(objectPtr);
    char scratch;  // src: GUESS (low)
    Struct_1410b38a0_record* record = (Struct_1410b38a0_record*)selfBytes->CreateCinfo((bool*)&scratch);  // src: GUESS (medium)
    Struct_1410b38a0_recordCopy* recordCopy = (Struct_1410b38a0_recordCopy*)record;  // src: GUESS (low)
    record->unk08 = 0;
    // Big-endian stream: swap the record's fields before writing.
    if ((unsigned char)((char*)streamBytes)[0x20C] != 1) {
        record->translateX = _byteswap_ulong(record->translateX);
        record->translateY = _byteswap_ulong(record->translateY);
        record->translateZ = _byteswap_ulong(record->translateZ);
        record->translateW = _byteswap_ulong(record->translateW);
        record->columnXx = _byteswap_ulong(record->columnXx);
        record->columnXy = _byteswap_ulong(record->columnXy);
        record->columnXz = _byteswap_ulong(record->columnXz);
        record->columnXw = _byteswap_ulong(record->columnXw);
        record->columnYx = _byteswap_ulong(record->columnYx);
        record->columnYy = _byteswap_ulong(record->columnYy);
        record->columnYz = _byteswap_ulong(record->columnYz);
        record->columnYw = _byteswap_ulong(record->columnYw);
        record->columnZx = _byteswap_ulong(record->columnZx);
        record->columnZy = _byteswap_ulong(record->columnZy);
        record->columnZz = _byteswap_ulong(record->columnZz);
        record->columnZw = _byteswap_ulong(record->columnZw);
    }
    __int64 ret = bhkShape_SaveBinary(selfBytes, streamBytes);  // src: GUESS (medium)
    recordCopy->unk08 = 0;
    // Swap back after the save call.
    if ((unsigned char)((char*)streamBytes)[0x20C] != 1) {
        recordCopy->translateX = _byteswap_ulong(recordCopy->translateX);
        recordCopy->translateY = _byteswap_ulong(recordCopy->translateY);
        recordCopy->translateZ = _byteswap_ulong(recordCopy->translateZ);
        recordCopy->translateW = _byteswap_ulong(recordCopy->translateW);
        recordCopy->columnXx = _byteswap_ulong(recordCopy->columnXx);
        recordCopy->columnXy = _byteswap_ulong(recordCopy->columnXy);
        recordCopy->columnXz = _byteswap_ulong(recordCopy->columnXz);
        recordCopy->columnXw = _byteswap_ulong(recordCopy->columnXw);
        recordCopy->columnYx = _byteswap_ulong(recordCopy->columnYx);
        recordCopy->columnYy = _byteswap_ulong(recordCopy->columnYy);
        recordCopy->columnYz = _byteswap_ulong(recordCopy->columnYz);
        recordCopy->columnYw = _byteswap_ulong(recordCopy->columnYw);
        recordCopy->columnZx = _byteswap_ulong(recordCopy->columnZx);
        recordCopy->columnZy = _byteswap_ulong(recordCopy->columnZy);
        recordCopy->columnZz = _byteswap_ulong(recordCopy->columnZz);
        ret = _byteswap_ulong(recordCopy->columnZw);
        recordCopy->columnZw = ret;
    }
    return ret;  // src: GUESS (low)
}

// sub_1410b3b20  name: bhkTransformShape::~bhkTransformShape  // src: GUESS (confidence: high) (vptr store, base dtor call, tail-jump to sub_141082e30)
// Dtor for bhkTransformShape: set vptr, call base dtor, decrement global, tail-jump to sub_141082e30.
void** bhkTransformShape::Destruct() {
    SKD_FN(1410b3b20);
    try {
        *((void**)this) = bhkTransformShape_vftable;
        this->bhkSerializable::Kill();
        --g_bhkTransformShape_count;
        return bhkShape_dtor_82e30(this);
    } catch (...) {
        throw;
    }
}

// sub_1410b3b60  name: bhkTransformShape::CreateClone  // src: LE_MAP (by vtable slot, confidence: high: slot 0x17 of NiObject; 214 of 214 other sourced functions in this slot have the name)
// sub_1410b3b60: creates a bhkTransformShape and registers/initializes it via a1->vfunc_190
void* bhkTransformShape::Create(void* initArg /* src: GUESS (low) */) {
    SKD_FN(1410b3b60);
    TagScope scope(0x35);
    BhkTransformShape* shape = new BhkTransformShape();  // src: GUESS (medium)
    SpinLock_Acquire();
    // vtbl slot 0x32 registers the new shape with the this
    this->CopyMembers((bhkShape*)shape, initArg);
    SpinLock_Release();
    return shape;  // src: GUESS (low)
}

// sub_1410b3c60  name: bhkTransformShape::CreateCinfo  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x2f of bhkSerializable; the LE vtable of the class has another number of slots; between two known ones equally many are open, and this is the function there)
// sub_1410b3c60: TLS tag-scoped lazy alloc of 0x50-byte object into a1+0x18, optional init via sub_1410b4230.
long long bhkTransformShape::GetOrCreateSerializable(bool* outWasNull /* src: GUESS (medium) */) {
    SKD_FN(1410b3c60);
    ModuleTlsBlock* tlsBase = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium) TLS slot base
    TagScope_1410b3c60 tag((char*)tlsBase);
    u64 existing = (u64)this->serializable;  // src: GUESS (high) current serializable slot
    *outWasNull = (existing == 0);
    if (!existing) {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);  // src: GUESS (medium) memory heap from manager
        Struct_1410b4230* block = (Struct_1410b4230*)heap->Allocate(0x50, 0x10);  // src: GUESS (medium) 0x50-byte allocation
        if (block) {
            block->unk00 = 0;
            block->unk08 = 0;
            block->rotXx = 0;
            block->unk18 = 0;
            block->unk20 = 0;
            block->unk28 = 0;
            block->unk30 = 0;
            block->rotZz = 0;
            *(int*)&block->rotXx = 0x3F800000;
            ((Struct_1410b3c60_block*)block)->rotYy = 0x3F800000;
            *(int*)&block->rotZz = 0x3F800000;
            block->unk40 = 0;
            block->unk48 = 0;
        } else {
            block = 0;
        }
        *(char**)&this->serializable = (char*)block;
        if ((u64)this->referencedObject)
            sub_1410b4230(this, (char*)block);
    }
    return (long long)this->serializable;
}

// sub_1410b3d70  name: bhkTransformShape::KillCinfo  // src: LE_MAP (by vtable slot, confidence: high: slot 0x2b of bhkSerializable; 4 of 4 other sourced functions in this slot have the name)
// sub_1410b3d70: TLS-tag-scoped conditional release of heap block at a1+0x18 via mgr singleton.
// body: MUDCRAB (leaves/ScopedScrapFree.cpp)
void bhkTransformShape::ReleaseSerializable(char release /* src: GUESS (medium) */) {
    SKD_FN(1410b3d70);
    // scope a per-thread tag around the release
    TagScope_1410b3d70 tag(0x35);
    if (release) {
        bhkSerializable* block = this->serializable;  // src: GUESS (medium)
        if (block) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr)->Deallocate((u64)block);
            this->serializable = nullptr;
        }
    }
}

// sub_1410b3e20  name: bhkTransformShape::Init  // src: LE_MAP (by vtable slot, confidence: high: slot 0x2e of bhkSerializable; 6 of 6 other sourced functions in this slot have the name)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1410b3e20: builds a Havok transform shape from a2's transposed 4x4 matrix and attaches it to a1
void bhkTransformShape::Init_1410b3e20(char* transform /* src: GUESS (medium) (matrix source read at +0x10..+0x4c) */) {
    SKD_FN(1410b3e20);
    TagScope_1410b3e20 scope(0x35);  // src: GUESS (medium) (allocation tag scope)

    hkMemoryRouter* tlsVal = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);  // src: GUESS (medium) (TLS allocator block)
    hkMemoryAllocator* allocObj = tlsVal->heap;  // src: GUESS (medium) (allocator object from TLS block)
    hkpTransformShape* mem = (hkpTransformShape*)allocObj->blockAlloc(0x90);  // src: GUESS (medium) (raw 0x90-byte allocation)
    mem->memSizeAndFlags = 0x90;

    // Gather the 4x4 matrix, transposed into four column registers.
    __m128 m[4];  // src: GUESS (medium) (transposed matrix rows)
    m[0] = _mm_unpacklo_ps(
        _mm_unpacklo_ps(_mm_load_ss((const float*)&((Struct_1410b3e20_transform*)transform)->rotXx[0]), _mm_load_ss((const float*)&((Struct_1410b3e20_transform*)transform)->rotXz[0])),
        _mm_unpacklo_ps(_mm_load_ss((const float*)&((Struct_1410b3e20_transform*)transform)->rotXx[4]), _mm_load_ss((const float*)&((Struct_1410b3e20_transform*)transform)->rotXz[4])));
    m[1] = _mm_unpacklo_ps(
        _mm_unpacklo_ps(_mm_load_ss((const float*)&((Struct_1410b3e20_transform*)transform)->rotYx[0]), _mm_load_ss((const float*)&((Struct_1410b3e20_transform*)transform)->rotYz[0])),
        _mm_unpacklo_ps(_mm_load_ss((const float*)&((Struct_1410b3e20_transform*)transform)->rotYx[4]), _mm_load_ss((const float*)&((Struct_1410b3e20_transform*)transform)->rotYz[4])));
    m[2] = _mm_unpacklo_ps(
        _mm_unpacklo_ps(_mm_load_ss((const float*)&((Struct_1410b3e20_transform*)transform)->rotZx[0]), _mm_load_ss((const float*)&((Struct_1410b3e20_transform*)transform)->rotZz[0])),
        _mm_unpacklo_ps(_mm_load_ss((const float*)&((Struct_1410b3e20_transform*)transform)->rotZx[4]), _mm_load_ss((const float*)&((Struct_1410b3e20_transform*)transform)->rotZz[4])));
    m[3] = _mm_unpacklo_ps(
        _mm_unpacklo_ps(_mm_load_ss((const float*)&((Struct_1410b3e20_transform*)transform)->translateX[0]), _mm_load_ss((const float*)&((Struct_1410b3e20_transform*)transform)->translateZ[0])),
        _mm_unpacklo_ps(_mm_load_ss((const float*)&((Struct_1410b3e20_transform*)transform)->translateX[4]), _mm_load_ss((const float*)&((Struct_1410b3e20_transform*)transform)->translateZ[4])));

    RefObj* shape = (RefObj*)hkpTransformShape_ctor((char*)mem, ((Struct_1410b3e20_transform*)transform)->childShape, m);  // src: GUESS (medium) (new Havok shape)
    this->SetReferencedObject((hkReferencedObject*)shape);
    hkReferencedObject_RemoveReference(shape);  // release local reference after handing it to this
    // vtbl slot 0x31 is not yet named in the header; called with (this, transform).
    this->PostInit(transform);

    // Copy a 32-bit value from the shape's nested chain into this's filter slot.
    hkReferencedObject* refHolder = this->referencedObject;  // src: GUESS (medium) (referenced Havok object)
    if (refHolder) {
        Struct_1410b3e20_p2* nestedHolder = (Struct_1410b3e20_p2*)((Struct_1410b3850_refObj*)refHolder)->refData;  // src: GUESS (low) (inner object)
        if (nestedHolder) {
            Struct_1410b3e20_p3* nestedShape = nestedHolder->nestedShape;  // src: GUESS (low) (innermost object)
            if (nestedShape) {
                this->materialID = nestedShape->materialID;
            }
        }
    }
}

// sub_1410b3fa0  name: bhkTransformShape::CopyMembers  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x32 of bhkShape; the LE vtable of the class has 50 slots, here 54; between two slots with known names the same number is open, and this is the function there)
// sub_1410b3fa0: scale v6[4] by a3->float[0x68] (or store v6->[8] = result), then tail-call sub_141082e70.
long long bhkTransformShape::CopyMembers(bhkTransformShape* extra /* src: GUESS (low) */, char* scaleSource /* src: GUESS (medium) */) {
    SKD_FN(1410b3fa0);
    char shapeData;  // src: GUESS (low)  out-param of Unk_2F, address taken
    __m128* xform = (__m128*)this->CreateCinfo((bool*)&shapeData);  // src: GUESS (medium)
    Struct_1410b3fa0_childShape* childShape = (Struct_1410b3fa0_childShape*)((Struct_1410b3fa0_xform*)xform)->childShape;  // src: GUESS (medium)
    if (childShape)
        childShape = (Struct_1410b3fa0_childShape*)childShape->next;
    float scale = ((Struct_1410b3fa0_scaleSource*)scaleSource)->scale;  // src: GUESS (medium)
    __m128 scaleVec = _mm_set_ss(scale);  // src: GUESS (medium)
    __m128 scaleBroadcast = _mm_shuffle_ps(scaleVec, scaleVec, 0);  // src: GUESS (medium)
    if (scale != 1.0f) {
        xform[4] = _mm_mul_ps(xform[4], scaleBroadcast);
        goto LABEL_7;
    }
    if (childShape && !((unsigned char (*)(void*, char*))(*(const bhkShape_vtbl**)childShape)->CanShare)(childShape, scaleSource))  // class: GUESS (confidence: medium) (read, not recorded)
        goto LABEL_7;
    return bhkShape_CopyMembers(this, extra, scaleSource);
LABEL_7:
    // Replace the cached child with the one returned by vslot 0xB8.
    ((Struct_1410b3fa0_xform*)xform)->childShape =
        ((Struct_1410b3fa0_scaleSource_b*)(((NiObject*)childShape)->CreateClone(scaleSource)))->referencedObject;
    return bhkShape_CopyMembers(this, extra, scaleSource);
}

// sub_1410b4050  name: bhkTransformShape::CanShare  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x35 of bhkShape; the LE vtable of the class has 50 slots, here 54; between two slots with known names the same number is open, and this is the function there)
// sub_1410b4050: if sub_141082ee0(a1,a2) succeeds, walk a1->[0x10]->[0x28]->[0x10] and call its vslot 0x1a8(a2).
char bhkTransformShape::ForwardQueryToChildShape(float* query /* src: GUESS (low) */) {
    SKD_FN(1410b4050);
    char hit;  // src: GUESS (medium) result of the first check
    hkpTransformShape* refObj;  // src: GUESS (medium) this->referencedObject, walked at raw offsets
    hkpShape* owner;  // src: GUESS (low) object at refObj+0x28
    bhkMoppBvTreeShape* target;  // src: GUESS (low) object at owner+0x10, receives the virtual call [retyped target -> bhkMoppBvTreeShape: GUESS (confidence: medium), read off the code]
    hit = bhkShape_CanShare(this, query);  // src: GUESS (low)
    if (hit) {
        refObj = (hkpTransformShape*)this->referencedObject;
        if (refObj) {
            // raw offsets: the child chain's classes have no shared header yet
            owner = refObj->childShape.childShape;
            if (owner) {
                target = (bhkMoppBvTreeShape*)owner->userData;
                if (target)
                    // vslot 0x1A8 = index 0x35 on the target's vtable (no header for it yet)
                    return ((char (*)(void*, float*))(*(const bhkShape_vtbl**)target)->CanShare)(target, query);
            }
        }
    }
    return hit;  // src: GUESS (low)
}

// sub_1410b4160  name: bhkTransformShape::AdjustRefCount  // src: GUESS (confidence: high) (by vtable slot: slot 0x26 of bhkRefObject; 5 of 5 other functions with a known name in this slot have it)
void bhkTransformShape::UpdateReferencedObjectRef(bool acquire /* src: GUESS (medium) */) {
    SKD_FN(1410b4160);
    if (acquire) {
        Struct_1410b3850_refObj* refObj = (Struct_1410b3850_refObj*)this->referencedObject;  // src: GUESS (medium)
        if (refObj) {
            Struct_1410b4160_refData* refData = (Struct_1410b4160_refData*)refObj->refData;  // src: GUESS (low)
            if (refData) {
                char* refTarget = refData->refTarget;  // src: GUESS (low)
                if (refTarget)
                    _InterlockedIncrement((volatile long*)&((NiRefObject*)refTarget)->_refCount);
            }
        }
    } else {
        // Tag slot guards the release path; restored when the scope ends.
        ModuleTlsBlock* tb = (ModuleTlsBlock*)*((char**)__readgsqword(0x58) + g_tls_index);  // src: GUESS (low)
        TagScope_1410b4160 g((unsigned*)&tb->memContext, 0x35);  // src: GUESS (medium)
        char* refObj = (char*)this->referencedObject;  // src: GUESS (medium)
        if (refObj) {
            char* refData = (char*)((hkpTransformShape*)refObj)->childShape.childShape;  // src: GUESS (low)
            if (refData) {
                char* refTarget = (char*)((hkpShape*)refData)->userData;  // src: GUESS (low)
                if (refTarget) {
                    if (_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)refTarget)->_refCount, -1) == 1)
                        ((NiRefObject*)refTarget)->DeleteThis();
                }
            }
        }
    }
    bhkShape_AdjustRefCount((char*)this, (char*)(uintptr_t)(unsigned char)acquire);
}

namespace {
// the out-of-line base destructor chain of bhkTransformShape
struct DtorBase1410b4460 {
    ~DtorBase1410b4460() throw(...) {
        bhkShape_dtor_82e30((bhkShape*)this);
    }
};
// the inline body of bhkTransformShape's destructor: vptr, Havok kill, instance count
struct DtorBody1410b4460 : DtorBase1410b4460 {
    ~DtorBody1410b4460() {
        *(void**)this = bhkTransformShape_vftable;
        ((bhkSerializable*)this)->bhkSerializable::Kill();
        --g_bhkTransformShape_count;
    }
};
}

// sub_1410b4460  name: bhkTransformShape::~bhkTransformShape  // src: FNV_XBOX_PDB (vtable slot 0x0 of bhkTransformShape, by order between named slots)
// bhkTransformShape scalar deleting dtor (sub_1410b4460)
// body: MUDCRAB (unmapped/support/BhkTransformShape_10b4460.cpp)
bhkTransformShape* bhkTransformShape::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) noexcept {
    SKD_FN(1410b4460);
    ((DtorBody1410b4460*)this)->~DtorBody1410b4460();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_1410b4330  name: bhkTransformShape::Create  // src: GUESS (confidence: medium) (allocates 0x28-byte object, runs bhkRefObject ctor, sets vtables, returns it or null)
// Allocates a 0x28-byte bhkTransformShape-derived object, initialises its vtables/counters, and returns it (or null); TLS tag 0x768 saved/restored around it.
// static
void** bhkTransformShape::Create_1410b4330() {
    SKD_FN(1410b4330);
    TagScope_1410b4330 g((int*)(((char**)__readgsqword(0x58))[(*(int*)&g_tls_index)] + 0x768));  // src: GUESS (low)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    bhkTransformShape* obj = (bhkTransformShape*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x28, 0, 0);  // src: GUESS (medium)
    void** result;  // src: GUESS (high)
    if (obj) {
        obj->Construct();
        obj->serializable = nullptr;  // serializable slot (0x18) cleared
        (*(void**)obj) = bhkShape_vftable;
        obj->materialID = 0;  // materialID
        ++bhkShape_iCount;
        (*(void**)obj) = bhkTransformShape_vftable;
        ++g_bhkTransformShape_count;
        result = (void**)obj;
    } else {
        result = nullptr;
    }
    return result;
}

// sub_1410b4230  name: bhkTransformShape::GetTransform  // src: GUESS (confidence: low) (copies a 4x4 matrix from referencedObject+0x50 or a default into out, transposing lanes; returns the)
// sub_1410b4230: calls sub_141082fb0, stores this->[0x10]->[0x28] at out+8, copies 4x xmm block (from [0x10]+0x50 or default) to out+0x10 lane-wise.
void* bhkTransformShape::GetTransform_1410b4230(Struct_1410b4230* out /* src: GUESS (medium) */) {
    SKD_FN(1410b4230);
    bhkRefObject* self /* src: GUESS (high) */ = (bhkRefObject*)this;
    bhkShape_GetCinfo(self, out);
    void* refField28 = self->referencedObject;  // src: GUESS (low)
    if (refField28)
        refField28 = ((hkpTransformShape*)refField28)->childShape.childShape;
    out->unk08 = refField28;  // src: GUESS (medium) stored as out+8
    Struct_1410b4230_src* src;  // src: GUESS (medium) block source: referencedObject+0x50, else default table
    hkReferencedObject* refObj = self->referencedObject;  // src: GUESS (low)
    if (refObj)
        src = (Struct_1410b4230_src*)((Struct_1410b4230_refObj*)refObj)->transform;
    else
        src = (Struct_1410b4230_src*)hkTransformIdentity;
    __m128 row0 = _mm_loadu_ps((float*)src);  // src: GUESS (medium) 4x4 matrix row
    __m128 row1 = _mm_loadu_ps(&src->rowY);  // src: GUESS (medium) 4x4 matrix row
    __m128 row2 = _mm_loadu_ps(&src->rowZ);  // src: GUESS (medium) 4x4 matrix row
    __m128 row0Alias = row0;  // src: GUESS (low) copy kept so shuffles match original lane order
    __m128 row3 = _mm_loadu_ps(&src->translation);  // src: GUESS (medium) 4x4 matrix row
    stf((char*)&out->rotXx, row0);
    stf((char*)((Struct_1410b4230_out*)out)->rotXy, _mm_shuffle_ps(row0, row0, 0x55));
    stf((char*)&out->unk18, _mm_shuffle_ps(row0Alias, row0, 0xAA));
    stf((char*)((Struct_1410b4230_out*)out)->rotXw, _mm_shuffle_ps(row0, row0, 0xFF));
    stf((char*)((Struct_1410b4230_out*)out)->rotYy, _mm_shuffle_ps(row1, row1, 0x55));
    stf((char*)&out->unk28, _mm_shuffle_ps(row1, row1, 0xAA));
    stf((char*)&out->unk20, row1);
    stf((char*)((Struct_1410b4230_out*)out)->rotYw, _mm_shuffle_ps(row1, row1, 0xFF));
    stf((char*)((Struct_1410b4230_out*)out)->rotZy, _mm_shuffle_ps(row2, row2, 0x55));
    stf((char*)&out->rotZz, _mm_shuffle_ps(row2, row2, 0xAA));
    stf((char*)&out->unk30, row2);
    stf((char*)((Struct_1410b4230_out*)out)->rotZw, _mm_shuffle_ps(row2, row2, 0xFF));
    stf((char*)&out->unk40, row3);
    stf((char*)((Struct_1410b4230_out*)out)->translateW, _mm_shuffle_ps(row3, row3, 0xFF));
    stf((char*)((Struct_1410b4230_out*)out)->translateY, _mm_shuffle_ps(row3, row3, 0x55));
    stf((char*)&out->unk48, _mm_shuffle_ps(row3, row3, 0xAA));
    return src;  // src: GUESS (low)
}
