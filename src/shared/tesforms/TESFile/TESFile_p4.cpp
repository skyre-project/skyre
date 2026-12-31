// TESFile: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESFile.h
// Part 4: methods whose helper headers / declarations cannot share a translation unit with TESFile.cpp.
#include "engine_slots.h"
#include "types/TESFile.h"
#include "polymorphic_object.h"
#include <string.h>
#include "types/NiTMapBase.h"
#include "mem_tag_handle_ref_spin_guard.h"
#include <windows.h>
#include <intrin.h>
#include <stddef.h>
#include "types/TESForm.h"
#include "types/MemoryManager.h"
#include "types/BSFile.h"
#include <stdint.h>
#include "types/Struct_1401cac40.h"
#include <stdlib.h>
#include <errno.h>
#include <new>
#include <math.h>
#include "skd_ints.h"
#include "types/Struct_1401c9d00.h"
#include "types/TESObjectCELL.h"
#include "types/Struct_1401cc930.h"
#include "types/ScrapHeap.h"
#include "types/Struct_14027d2e0.h"
#include "global_names.h"  // global names
#include "types/NiFile.h"
#include "types/TESDataHandler.h"
#include "types/_nested.h"

namespace {
// Struct_1401cf2e0_body: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1401cf2e0_body {
    unsigned char _pad_0[0x4];
    unsigned short chunkSize;  // 04  src: GUESS (medium)
};
}

namespace {
// Struct_TESFile_masters_next: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_TESFile_masters_next {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
}

namespace {
// Struct_1401c9d00_tbl: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_1401c9d00_tbl {
    unsigned char _pad_0[0x8];
    unsigned int bucketCount;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* buckets;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401c9d00_tbl) == 0x18, "Struct_1401c9d00_tbl layout");
}

namespace {
// Struct_1401cdb50_dst: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401cdb50_dst {
    unsigned char _pad_0[0x10];
    unsigned long long versionControl;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401cdb50_dst) == 0x18, "Struct_1401cdb50_dst layout");
}

namespace {
// Struct_1401cf680_vftable: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401cf680_vftable {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1401cf680_vftable) == 0x18, "Struct_1401cf680_vftable layout");
}

namespace {
// Struct_1401cf680_vftable_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401cf680_vftable_2 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
    unsigned char unk18[0x10];          // 18  src: SHAPE (embedded object: address only)
    unsigned char unk28[0x8];           // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1401cf680_vftable_2) == 0x30, "Struct_1401cf680_vftable_2 layout");
}

namespace {
// Struct_1401ce980_hashTable: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401ce980_hashTable {
    unsigned char _pad_0[0x8];
    unsigned int bucketCount;  // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    void* buckets;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1401ce980_hashTable) == 0x18, "Struct_1401ce980_hashTable layout");
}

namespace {
// Struct_1401ce980_table: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401ce980_table {
    unsigned char _pad_0[0x8];
    unsigned int tableBucketCount;  // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    char* buckets;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401ce980_table) == 0x18, "Struct_1401ce980_table layout");
}
// Opaque_1401d12f0_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401d12f0_arg;
// Opaque_1401d1240_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401d1240_arg;

// Opaque_1401ce010_a3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401ce010_a3;

// Opaque_1401ce010_a4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401ce010_a4;

// Opaque_1402f3550_out__p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402f3550_out__p;

// Opaque_1401cf2e0_src: an object the code only passes on; src: SHAPE (class not known)
struct TESFile;
struct Opaque_1401cf2e0_src;
extern "C" bool TESFile_OpenTES_ca490(TESFile* self, const char* dir, const char* name, unsigned mode, bool forceWrite);  // 1401ca490
extern "C" unsigned TESFile_LoadTESInfo(TESFile* self, TESFile* parentFile);  // 1401caf90
extern "C" void BSSimpleList_char_dtor(void*) noexcept;  // 1401d07f0
extern "C" void BSSimpleList_ULARGE_INTEGER_dtor(void*) noexcept;  // 1401d0870
extern "C" void TESFile_RemoveFromOwnedIDMap(char*) noexcept;  // 1401d0240
extern "C" void BSTHashMap_Clear_d1450(void** self);  // 1401d1450
extern "C" void sub_1401d08f0(void*) noexcept;
extern "C" void FreeBlockAndNull(void*) noexcept;  // 14010d6a0
extern "C" void BSTArrayHeapAllocator_Deallocate(void*) noexcept;  // 140ce0ed0
extern "C" void BSTArrayBase_dtor_e0ca0(void*) noexcept;  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor(void*) noexcept;  // 140ce0f30
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
namespace {
struct Node {
    void* item;  // src: GUESS (medium)
    Node* next;  // src: GUESS (medium)
};
struct HNode {
    HNode* next;  // src: GUESS (medium)
    u32 key;  // src: GUESS (medium)
    u32 pad;
    char* value;  // src: GUESS (medium)
};
static __forceinline void Free(void* p) noexcept {
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(p, 0);
}
}
extern "C" unsigned BSResource_DeleteFile(const char* path);  // 140ec0250
extern "C" __declspec(dllimport) errno_t strcpy_s(char* d, size_t n, const char* s);
extern "C" __declspec(dllimport) errno_t strcat_s(char* d, size_t n, const char* s);
extern "C" unsigned DAT_14369a278;
extern "C" char DAT_142077fe8;
extern "C" unsigned DAT_142078220[];
extern "C" unsigned DAT_142078238;
extern "C" unsigned DAT_142078250;
namespace {
typedef bool (*GrupTestFn)(void* self, void* hdr, bool a, int b);
typedef unsigned (*TypeFn)(void* self);
typedef bool (*SeekFn)(void* self, void* file);
}
extern "C" void TESFile_CloseGroup(TESFile* self);  // 1401ccc80
extern "C" unsigned int DAT_141a41400;
extern "C" unsigned int DAT_141a41408;
namespace {

struct ChunkHeader {
    unsigned int magic;
    unsigned int size;
    unsigned int unk08;
    unsigned int unk0C;
    unsigned int unk10;
    unsigned int unk14;
};

struct ChunkRecord {
    ChunkHeader hdr;
    unsigned int offset;
};

struct ListNode {
    ChunkRecord* item;
    ListNode* next;

    static void* operator new(size_t sz) {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*) noexcept {}

    __forceinline ListNode(ChunkRecord* it) : item(it), next(nullptr) {}
};

struct TagScope_1401ccf10 {
    unsigned old;
    __forceinline TagScope_1401ccf10(unsigned tag) : old(tls_memContext) {
        tls_memContext = tag;
    }
    __forceinline ~TagScope_1401ccf10() {
        tls_memContext = old;
    }
};

}
extern "C" void TESFile_SeekRaw(TESFile* self, int offset, unsigned whence);  // 1401cfcf0
extern "C" unsigned long long TESFile_ReadFormHeader(char* p);  // 1401cf0f0
extern "C" unsigned TESForm_GetFormTypeFromFormString(unsigned sig);  // 1401e5c10
extern "C" void TESFile_StartAndEndGroupsForForm(TESFile* self, TESForm* a2, void* a3, void* a4);  // 1401ccf10
namespace {
struct TagScope_1401ce980 {
    int* slot;
    int old;
    TagScope_1401ce980(int* s, int nv) : slot(s), old(*s) { *s = nv; }
    ~TagScope_1401ce980() { *slot = old; }
};
}
namespace {
struct Hdr {
    unsigned sig;
    unsigned short size;
};
}
extern "C" void* BSSimpleList_Clear_d1240(void* list, void* fn, Opaque_1401d1240_arg* arg);
extern "C" void* BSSimpleList_Clear_d12f0(void* list, void* fn, Opaque_1401d12f0_arg* arg);
namespace {
struct TagScope_1401cf4c0 {
    unsigned old;  // src: GUESS (high) (saved previous alloc tag, restored in dtor)
    TagScope_1401cf4c0(unsigned v /* src: GUESS (high) */) {
        old = tls_memContext;
        tls_memContext = v;
    }
    ~TagScope_1401cf4c0() { tls_memContext = old; }
};
}
extern "C" char vtbl_1417f7510[];
extern "C" char vtbl_1417f7550[];
extern "C" char* DAT_14219ded8;
extern "C" TESFile* TESFile_ctor_cf970(void* self, char* src, unsigned int flags);  // 1401cf970
extern "C" bool NiTMapBase_DFALL_unsigned_int_TESFile_key_eq(char* a, char* b, char* c);  // 1401d0e90
extern "C" unsigned int NiTMapBase_hash_function_d0f40(char* a, char* b);  // 1401d0f40
extern "C" void* NiTPointerMap_unsigned_int_TESFile_NewItem();  // 1401d0f50
extern "C" void NiTMapBase_SetValue_d1500(char* a, char* b, char* c, char* d);  // 1401d1500
extern "C" long long crt_NiMalloc(long long id);  // 140eac790
namespace {

struct TagScope_1401cf680 {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope_1401cf680(unsigned tag) : slot(&tls_memContext) {
        old = *slot;
        *slot = tag;
    }
    __forceinline ~TagScope_1401cf680() {
        *slot = old;
    }
};

struct MapItem {
    MapItem* next;
    unsigned int key;
    unsigned int pad;
    char* val;
};

struct FileMap {
    void** vftable;
    unsigned int hashSize;
    unsigned int pad0C;
    MapItem** buckets;
    unsigned int count;
    unsigned int pad1C;

    static void* operator new(size_t sz) {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline FileMap() {
        vftable = (void**)vtbl_1417f7510;
        hashSize = 0x25;
        count = 0;
        MapItem** b = (MapItem**)crt_NiMalloc(0x128);
        buckets = b;
        memset(b, 0, 8ull * hashSize);
        vftable = (void**)vtbl_1417f7550;
    }
};

struct ClonedFile {
    char data[0x4C8];

    static void* operator new(size_t sz) {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline ClonedFile(char* src, unsigned int flags) {
        TESFile_ctor_cf970(this, src, flags);
    }
};

}
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef unsigned long long u64;
extern "C" void __movsq(unsigned long long* dst, const unsigned long long* src, unsigned long long count);
#pragma intrinsic(__movsq)
extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);
extern "C" void* crt_memset(void* dst, int c, u64 n);  // 1415a97f8
extern "C" bool IsPreloadedMaster(const char* name);  // 1401d0ea0
extern "C" void crt_memcpy_s_0c240(void* dst, unsigned long long dstSize, const void* src, unsigned long long n);  // 14010c240
extern "C" bool TESObjectCELL_IsFormCellChild(unsigned* hdr);  // 1402c4c60
extern "C" char sub_1401cd5d0(TESFile* self);
extern "C" int DAT_1420787c0;
extern "C" bool TESFile_NextGroup(TESFile* self);  // 1401ccee0
namespace {
// Struct_1402f3550_rawData: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402f3550_rawData {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
};
static_assert(sizeof(Struct_1402f3550_rawData) == 0x18, "Struct_1402f3550_rawData layout");
}
namespace {
// Struct_1402f3550_rawOut: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402f3550_rawOut {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
};
static_assert(sizeof(Struct_1402f3550_rawOut) == 0x28, "Struct_1402f3550_rawOut layout");
}
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
namespace {

struct OutputData {
    void* form;
    float posX;
    float posY;
    float posZ;
    float scale;
    float rotX;
    float rotY;
    float rotZ;
};

struct XlodData {
    union {
        uint64_t lo64;
        struct {
            float x;
            float y;
        };
    };
    float z;
};

struct DataChunk {
    float posX;
    float posY;
    float posZ;
    float rotX;
    float rotY;
    float rotZ;
};

__forceinline void bswap_float(float* v) {
    uint32_t* u = reinterpret_cast<uint32_t*>(v);
    *u = _byteswap_ulong(*u);
}

}
namespace {
struct Ent {
    unsigned int key;
    unsigned int val;
    unsigned int pad;
};
struct List {
    Ent* data;
    unsigned char pad[8];
    unsigned int count;
};
}
namespace {
// Struct_1401cc930_record: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401cc930_record {
    unsigned char _pad_0[0x10];
    unsigned long long unk10;  // 10
};
static_assert(sizeof(Struct_1401cc930_record) == 0x18, "Struct_1401cc930_record layout");
}
namespace {
struct TagScope_1401cc930 {
    unsigned old;
    TagScope_1401cc930() : old(tls_memContext) { tls_memContext = 0x64; }
    ~TagScope_1401cc930() { tls_memContext = old; }
};
}
// Opaque_1401cdf90_param3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401cdf90_param3;
// Opaque_1401cdf90_param4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401cdf90_param4;
extern "C" void sub_1401e7110(void* p);
extern "C" void* DAT_1421a3c68;
extern "C" unsigned DAT_1421a3c70;
// Opaque_1401ceb90_block: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401ceb90_block;
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
namespace {
// Struct_1401cf0f0_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401cf0f0_p {
    unsigned char _pad_0[0x29];
    char isInMemory;  // 29  src: GUESS (low) (field of TESFile)
    unsigned char _pad_2A[0x25A];
    unsigned int currentForm;  // 284  src: GUESS (medium)
    unsigned char _pad_288[0x4];
    unsigned char formFlags[0x7];          // 28C  src: GUESS (low)
    unsigned char masterIndex;               // 293  src: GUESS (medium)
    unsigned char versionControl[0x8];          // 294  src: GUESS (medium)
    unsigned char _pad_29C[0x4D];
    char isBigEndian;  // 2E9  src: GUESS (low) (field of TESFile)
    unsigned char _pad_2EA[0x6];
};
static_assert(sizeof(Struct_1401cf0f0_p) == 0x2F0, "Struct_1401cf0f0_p layout");
}
extern "C" unsigned int DAT_142078a30;
extern "C" char TESForm_IsDefaultForm_e6600(unsigned int);  // 1401e6600
namespace {
inline unsigned int bswap32_(unsigned int v) {
    return (v >> 0x18) | ((v & 0xff0000u) >> 8) | ((v & 0xff00u) << 8) | (v << 0x18);
}
inline unsigned short bswap16_(unsigned short v) {
    return (v >> 8) | (v << 8);
}
}
// Opaque_1401cfde0_param4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401cfde0_param4;
namespace {
__forceinline void swap1(unsigned int* p) {
    *p = _byteswap_ulong(*p);
}
}
extern "C" void TESObjectWEAP_SwapRecordData(void* p);  // 14028e5f0
extern "C" void OBJ_WEAP_Endian(void* p);  // 14028e6a0
namespace {
// Struct_14028dba0_out: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14028dba0_out {
    long long rangedData;                    // 00  src: GUESS (low)
    unsigned int unk08;                 // 08
    unsigned int unk0C;                 // 0C
    unsigned int unk10;                 // 10
    unsigned int unk14;                 // 14
    unsigned int unk18;                 // 18
    unsigned int unk1C;                 // 1C
    unsigned int unk20;                 // 20
    unsigned int unk24;                 // 24
    unsigned int unk28;                 // 28
    unsigned int unk2C;                 // 2C
    unsigned short unk30;               // 30
    unsigned char unk32;                // 32
    unsigned char unk33;                // 33
    unsigned char unk34;                // 34
    unsigned char unk35;                // 35
    unsigned char unk36;                // 36
    unsigned char unk37;                // 37
};
static_assert(sizeof(Struct_14028dba0_out) == 0x38, "Struct_14028dba0_out layout");
}
extern "C" float DAT_141b5bfac;
extern "C" float DAT_141b5c04c;
extern "C" float DAT_14207b160;
extern "C" float DAT_14207b164;
extern "C" float DAT_14207b168;
extern "C" float DAT_14207b16c;
extern "C" uint8_t DAT_14207b170;
extern "C" float DAT_1431a56a0;
extern "C" float DAT_1431a56a4;
extern "C" void OBJ_WEAP_SetupBowData(long long* self, float* a2);  // 140288df0
namespace {

struct TagScope_14028dba0 {
    unsigned old;
    __forceinline TagScope_14028dba0(unsigned tag) : old(tls_memContext) {
        tls_memContext = tag;
    }
    __forceinline ~TagScope_14028dba0() {
        tls_memContext = old;
    }
};

struct SubData {
    float f00;
    float f04;
    float f08;
    float f0c;
    float f10;
    float f14;
    uint8_t f18;
    uint8_t pad19[3];
};

#pragma pack(push, 1)
struct RawBlock {
    uint8_t f00;
    uint8_t pad01[3];
    uint32_t f04;
    uint32_t f08;
    uint8_t f0c;
    uint8_t f0d;
    uint8_t pad0e[2];
    uint32_t f10;
    uint32_t pad14;
    uint64_t f18;
    uint8_t f20;
    uint8_t f21;
    uint8_t f22;
    uint8_t f23;
    uint32_t f24;
    uint32_t f28;
    uint32_t f2c;
    uint32_t f30;
    uint32_t f34;
    uint32_t f38;
    uint32_t f3c;
    uint32_t f40;
    uint32_t f44;
    uint32_t f48;
    uint32_t f4c;
    uint32_t f50;
    uint32_t f54;
    uint32_t f58;
    uint32_t f5c;
    uint32_t f60;
    uint32_t f64;
    uint32_t f68;
    uint32_t pad6c;
};
#pragma pack(pop)

__forceinline void SwapBlock(RawBlock& b) {
    b.f04 = _byteswap_ulong(b.f04);
    b.f08 = _byteswap_ulong(b.f08);
    b.f10 = _byteswap_ulong(b.f10);
    b.f24 = _byteswap_ulong(b.f24);
    b.f28 = _byteswap_ulong(b.f28);
    b.f2c = _byteswap_ulong(b.f2c);
    b.f30 = _byteswap_ulong(b.f30);
    b.f34 = _byteswap_ulong(b.f34);
    b.f38 = _byteswap_ulong(b.f38);
    b.f3c = _byteswap_ulong(b.f3c);
    b.f40 = _byteswap_ulong(b.f40);
    b.f44 = _byteswap_ulong(b.f44);
    b.f4c = _byteswap_ulong(b.f4c);
    b.f50 = _byteswap_ulong(b.f50);
    b.f54 = _byteswap_ulong(b.f54);
    b.f58 = _byteswap_ulong(b.f58);
    b.f5c = _byteswap_ulong(b.f5c);
    b.f60 = _byteswap_ulong(b.f60);
    b.f64 = _byteswap_ulong(b.f64);
    b.f68 = _byteswap_ulong(b.f68);
}

}
namespace {
// The data of a bow or crossbow, allocated only when it differs from the default values.
struct WeaponRangedData {
    float sightFOV;  // 00  src: COMMONLIB (TESObjectWEAP::RangedData::sightFOV)
    float unk04;  // 04
    float firingRumbleLeftMotorStrength;  // 08  src: COMMONLIB (TESObjectWEAP::RangedData::firingRumbleLeftMotorStrength)
    float firingRumbleRightMotorStrength;  // 0C  src: COMMONLIB (TESObjectWEAP::RangedData::firingRumbleRightMotorStrength)
    float firingRumbleDuration;  // 10  src: COMMONLIB (TESObjectWEAP::RangedData::firingRumbleDuration)
    float unk14;  // 14  (rumblePattern, an enum, in CommonLib; compared as a float here)
    unsigned char numProjectiles;  // 18  src: COMMONLIB (TESObjectWEAP::RangedData::numProjectiles)
};
static_assert(sizeof(WeaponRangedData) == 0x1C, "WeaponRangedData layout");

// The DNAM record of a weapon as it is stored in the file; the names are those of the TESObjectWEAP__Data members they go to.
struct WeaponRecordData {
    unsigned char animationType;  // 00  src: COMMONLIB (TESObjectWEAP::Data::animationType)
    float speed;  // 04  src: COMMONLIB (TESObjectWEAP::Data::speed)
    float reach;  // 08  src: COMMONLIB (TESObjectWEAP::Data::reach)
    unsigned char flags;  // 0C  src: COMMONLIB (TESObjectWEAP::Data::flags)
    unsigned int unk10[3];  // 10
    float sightFOV;  // 1C  src: COMMONLIB (TESObjectWEAP::RangedData::sightFOV)
    unsigned char unk20;  // 20
    unsigned int unk24[3];  // 24
    unsigned char baseVATSToHitChance;  // 30  src: COMMONLIB (TESObjectWEAP::Data::baseVATSToHitChance)
    unsigned char attackAnimation;  // 31  src: COMMONLIB (TESObjectWEAP::Data::attackAnimation)
    unsigned char numProjectiles;  // 32  src: COMMONLIB (TESObjectWEAP::RangedData::numProjectiles)
    unsigned char embeddedWeaponAV;  // 33  src: COMMONLIB (TESObjectWEAP::Data::embeddedWeaponAV)
    float minRange;  // 34  src: COMMONLIB (TESObjectWEAP::Data::minRange)
    float maxRange;  // 38  src: COMMONLIB (TESObjectWEAP::Data::maxRange)
    unsigned int hitBehavior;  // 3C  src: COMMONLIB (TESObjectWEAP::Data::hitBehavior)
    unsigned short flags2;  // 40  src: COMMONLIB (TESObjectWEAP::Data::flags2)
    float animationAttackMult;  // 44  src: COMMONLIB (TESObjectWEAP::Data::animationAttackMult)
    float unk48;  // 48
    unsigned int unk4C;  // 4C
    float firingRumbleLeftMotorStrength;  // 50  src: COMMONLIB (TESObjectWEAP::RangedData::firingRumbleLeftMotorStrength)
    float firingRumbleRightMotorStrength;  // 54  src: COMMONLIB (TESObjectWEAP::RangedData::firingRumbleRightMotorStrength)
    float firingRumbleDuration;  // 58  src: COMMONLIB (TESObjectWEAP::RangedData::firingRumbleDuration)
    float damageToWeaponMult;  // 5C  src: GUESS (medium) (goes to TESObjectWEAP__Data::damageToWeaponMult)
    float unk60;  // 60
    unsigned int unk64[3];  // 64
    unsigned int skill;  // 70  src: COMMONLIB (TESObjectWEAP::Data::skill)
    unsigned int unk74[3];  // 74
    unsigned int resistance;  // 80  src: COMMONLIB (TESObjectWEAP::Data::resistance)
    unsigned int unk84[3];  // 84
};
static_assert(sizeof(WeaponRecordData) == 0x90, "WeaponRecordData layout");
}
namespace {
struct TagScope_14028dff0 {
    unsigned old;
    __forceinline TagScope_14028dff0(unsigned tag) : old(tls_memContext) {
        tls_memContext = tag;
    }
    __forceinline ~TagScope_14028dff0() {
        tls_memContext = old;
    }
};

}
namespace {
__forceinline void swap_rec(char* rec /* src: GUESS (high) */) {
    *(unsigned short*)(rec + 0x2) = _rotr16(*(unsigned short*)(rec + 0x2), 8);
    *(unsigned short*)(rec + 0x4) = _rotr16(*(unsigned short*)(rec + 0x4), 8);
    *(unsigned short*)(rec + 0x6) = _rotr16(*(unsigned short*)(rec + 0x6), 8);
    *(unsigned short*)(rec + 0x8) = _rotr16(*(unsigned short*)(rec + 0x8), 8);
    *(unsigned long*)(rec + 0xC) = _byteswap_ulong(*(unsigned long*)(rec + 0xC));
    *(unsigned short*)(rec + 0x10) = _rotr16(*(unsigned short*)(rec + 0x10), 8);
    *(unsigned short*)(rec + 0x12) = _rotr16(*(unsigned short*)(rec + 0x12), 8);
}
}
extern "C" void ByteSwapDwordPair(void* p);  // 1404a3350
// Stream write helper: header/size-word framing via stream vtable, then sub_1401cfe50 payload write; errno=10 on short write.
namespace {
// Struct_1401ce180_v10: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401ce180_v10 {
    unsigned char _pad_0[0x8];
    unsigned int position;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0xC];
    unsigned long long writeFunction;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401ce180_v10) == 0x20, "Struct_1401ce180_v10 layout");
}
namespace {
// Struct_1401ce180_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401ce180_a1 {
    int lastError;  // 00  // src: FO4_PDB (confidence: medium) (TESFile::m_lastError)
    unsigned char _pad_4[0x34];
    void* file;  // 38  src: GUESS (low) (field of TESFile)
    unsigned char _pad_40[0x290];
    int saveChunkOffset;  // 2D0  src: GUESS (low) (field of TESFile)
    unsigned char _pad_2D4[0x4];
};
static_assert(sizeof(Struct_1401ce180_a1) == 0x2D8, "Struct_1401ce180_a1 layout");
}
typedef unsigned (*StreamWriteFn)(void*, void*, unsigned, int*, int);
extern "C" int TESFile_EasyWrite(TESFile* self, void* buf, unsigned int count);  // 1401cfe50
extern "C" void sub_140ec1910(void** slot);
extern "C" void BGSLensFlareSpriteData_LoadFrom(char* a, void** slot);  // 140263100
extern "C" void FreeScrapHeapBlock(void** slot);  // 140ec1970
// 140ec1970
namespace {
struct SlotGuard {
    void** p;
    __forceinline ~SlotGuard() { FreeScrapHeapBlock(p); }
};
}
extern "C" void PACK_TARG_FILE_Endian(void* p);  // 1404a57e0
extern "C" void ByteSwapWordPair(void* p);  // 1404a5800

// sub_1401c9b20  name: TESFile::TESFile  // src: FO4_PDB (??0TESFile@@QEAA@PEBD0IW4OpenMode@NiFile@@PEAV0@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.6, 4.7 above the next one)
// sub_1401c9b20 -- TESFile constructor (this, dir, name, bufSize, mode, parent): zero/initialise the
// 0x4C8-byte plugin reader (compile index 0xFF, default HEDR version 1.71, next-object-id 0x800, buffer
// size = bufSize or 0x10000), open the file (sub_1401ca490), and if it has any size read the TES4 header
// + master list (LoadTESInfo, sub_1401caf90), then Close (sub_1401cac40, failed = header load status).
// Returns this; status code lands in *(u32*)this.
TESFile* TESFile::Construct(const char* dir /* src: GUESS (medium) */, const char* name /* src: GUESS (medium) */, unsigned bufSize /* src: GUESS (medium) */, unsigned mode /* src: GUESS (medium) */, TESFile* parent /* src: GUESS (medium) */) {
    SKD_FN(1401c9b20);
    // Zero the reader state; volatile keeps the stores in place.
    this->grouplist = nullptr;
    this->grouplistNext = 0;
    this->masters.item = nullptr;
    this->masters.next = nullptr;
    this->mastersData.item = nullptr;
    this->mastersData.next = nullptr;
    this->createdBy.data = nullptr;
    *(volatile unsigned int*)&this->createdBy.size = 0;
    this->summary.data = nullptr;
    *(volatile unsigned int*)&this->summary.size = 0;
    this->reservedDecompressionBuffer = nullptr;
    this->reservedDecompressionBufferSize = 0;
    this->interiorCellOffsetData = nullptr;
    this->decompressedFormBuffer = nullptr;
    this->decompressedFormBufferSize = 0;
    *(volatile unsigned long long*)&this->firstCellOffset = 0;
    this->currCell = nullptr;
    this->threadSafeParent = nullptr;
    this->threadSafeFileMap = nullptr;
    this->lastError = 0;
    *(volatile unsigned long long*)&this->filesize = 0;
    *(volatile unsigned long long*)&this->formoffset = 0;
    this->recordFlags = 0;
    this->masterPtrs = nullptr;
    this->lockedFile = nullptr;
    this->file = nullptr;
    *(volatile unsigned short*)&this->ownsMemoryBuffer = 1;
    this->memoryBuffer = 0;
    *(volatile unsigned long long*)&this->memoryBufferSize = 0;
    this->masterCount = 0;
    *(volatile unsigned char*)&this->compileIndex = 0xFF;
    this->currRefOffset = 0;
    *(volatile unsigned long long*)&this->saveFormOffset = 0;
    this->buffer = nullptr;
    // Buffer size: caller's value, or 64 KiB when none given.
    int bufferSize = 0x10000;  // src: GUESS (medium)
    if (bufSize) bufferSize = bufSize;
    *(volatile int*)&this->bufferAllocSize = bufferSize;
    *(volatile unsigned long long*)&this->currentform.form = 0;
    *(volatile unsigned long long*)&this->currentform.flags = 0;
    *(volatile unsigned long long*)&this->currentform.versionControl = 0;
    memset(&this->fileData, 0, 0x140);
    this->deletedFormTime.unk00 = 0;
    *(volatile unsigned long long*)&this->currentchunkID = 0;
    *(volatile unsigned long long*)&this->version = 0;
    this->nextFormID = 0x800;
    // Default HEDR version 1.71 as a float bit pattern.
    *(volatile unsigned*)&this->version = 0x3FDAE148;
    if (TESFile_OpenTES_ca490(this, dir, name, mode, false)) {
        bool failed = false;  // src: GUESS (medium) -- set when the header/master load reports an error
        if (this->fileData.unk1C || this->fileData.unk20)
            failed = this->LoadTESInfo(parent) != 0;
        this->CloseTES(failed);
    }
    return this;
}

// sub_1401c9d00  name: TESFile::~TESFile  // src: FO4_PDB (??1TESFile@@QEAA@XZ, matched within its source file (tools: small pool), confidence: medium: score 20.0, gap 14.8)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1401c9d00 -- destructor body of a 0x4c8-byte hierarchical record (tree node with a child hash
// table), compiled noexcept (nop after every call).  Under alloc-tag scope 100 (TLS slot pointer kept):
//  frees the owned buffer +0x18 (when owner flag +0x28), resets +0x18/+0x20, sub_1401cac40(self,true);
//  frees every item of the inline singly-linked list at +0x440 then destroys its nodes (0x10 bytes,
//  node dtor sub_1401d07f0); deletes every 8-byte item of the list at +0x450 then its nodes (dtor
//  sub_1401d0870); frees +0x260 and +0x468; sub_1401d0240(self);
//  under a nested tag-100 scope destroys every child record of the hash table at +0x10 (buckets +0x10,
//  count +8, next-bucket via table vfunc 1(key)) recursively + sized delete 0x4c8, clears the table
//  (sub_1401d1450) and deletes it (vfunc 0(1));
//  if not a child (+8 == null) deletes the 0x18-byte BSTArray at +0x4c0; frees +0x4b0;
//  then runs the member dtors (+0x490/+0x480 BSString, +0x450/+0x440 lists, +0x2d8 tail).
void TESFile::Destruct_1401c9d00() noexcept {
    SKD_FN(1401c9d00);
    unsigned* slot = &tls_memContext;  // src: GUESS (medium)
    unsigned saved = *slot;  // src: GUESS (medium)
    *slot = 100;
    if (void* b = ((void*)this->memoryBuffer)) {  // src: GUESS (medium)
        if ((this->ownsMemoryBuffer)) Free(b);
    }
    (*(void**)&this->memoryBufferSize) = 0;
    (*(void**)&this->memoryBuffer) = 0;
    this->CloseTES(true);
    Node* masterList = (Node*)&this->masters;  // src: GUESS (medium)
    for (Node* n = masterList; n; n = n->next)  // src: GUESS (medium)
        if (n->item) Free(n->item);
    while (Node* n = masterList->next) {  // src: GUESS (medium)
        Node* nx = n->next;  // src: GUESS (medium)
        n->next = 0;
        if (Node* d = masterList->next) {  // src: GUESS (medium)
            BSSimpleList_char_dtor(d);
            operator_delete_sized(d, 0x10);
        }
        masterList->next = nx;
    }
    masterList->item = 0;
    Node* masterDataList = (Node*)&this->mastersData;  // src: GUESS (medium)
    for (Node* n = masterDataList; n; n = n->next)
        if (n->item) operator_delete_sized(n->item, 8);
    while (Node* n = masterDataList->next) {
        Node* nx = n->next;
        n->next = 0;
        if (Node* d = masterDataList->next) {
            BSSimpleList_ULARGE_INTEGER_dtor(d);
            operator_delete_sized(d, 0x10);
        }
        masterDataList->next = nx;
    }
    masterDataList->item = 0;
    Free(this->buffer);
    Free(this->masterPtrs);
    this->masterPtrs = nullptr;
    TESFile_RemoveFromOwnedIDMap((char*)this);
    unsigned saved2 = *slot;  // src: GUESS (medium)
    *slot = 100;
    if (Struct_1401c9d00_tbl* h = (Struct_1401c9d00_tbl*)((char*)this->threadSafeFileMap)) {  // src: GUESS (medium) (child hash table)
        HNode* it = 0;  // src: GUESS (medium)
        u32 n = h->bucketCount;  // src: GUESS (medium) (bucket count)
        if (n) {
            HNode** bk = (HNode**)h->buckets;  // src: GUESS (medium) (bucket array)
            for (u32 i = 0; i < n; ++i)  // src: GUESS (high)
                if ((it = bk[i]) != 0) break;
        }
        while (it) {
            NiTMapBase* tbl = this->threadSafeFileMap;  // src: GUESS (medium)
            TESFile* child = (TESFile*)(it->value);  // src: GUESS (medium)
            HNode* nx = it->next;  // src: GUESS (medium)
            if (!nx) {
                u32 b = ((u32(*)(char*, u32))(*(const NiTMapBase_vtbl**)tbl)->KeyToHashIndex)((char*)tbl, it->key) + 1;  // src: GUESS (medium); class: RECORDED (receiver seen in the original game)
                u32 cnt = ((Struct_1401c9d00_tbl*)tbl)->bucketCount;  // src: GUESS (medium)
                for (; b < cnt; ++b)
                    if ((nx = ((HNode**)((Struct_1401c9d00_tbl*)tbl)->buckets)[b]) != 0) break;
                if (b >= cnt) nx = 0;
            }
            if (child) {
                child->Destruct_1401c9d00();
                operator_delete_sized(child, 0x4c8);
            }
            it = nx;
        }
        BSTHashMap_Clear_d1450((void**)this->threadSafeFileMap);
        if (char* t = ((char*)this->threadSafeFileMap)) ((PolymorphicObject*)t)->DeletingDtor(1);  // src: GUESS (medium)
        this->threadSafeFileMap = 0;
    }
    *slot = saved2;
    if (!this->threadSafeParent) {
        if (Struct_1401c9d00* a = (Struct_1401c9d00*)((char*)this->interiorCellOffsetData)) {  // src: GUESS (medium)
            if (a->entries) {
                BSTArrayHeapAllocator_Deallocate(a);
                a->count = 0;
            }
            BSTArrayBase_dtor_e0ca0(&a->count);
            BSTArrayHeapAllocator_dtor(a);
            operator_delete_sized(a, 0x18);
        }
    }
    this->interiorCellOffsetData = 0;
    Free(this->reservedDecompressionBuffer);
    *slot = saved;
    FreeBlockAndNull(&this->summary);
    FreeBlockAndNull(&this->createdBy);
    BSSimpleList_ULARGE_INTEGER_dtor(&this->mastersData);
    BSSimpleList_char_dtor(&this->masters);
    sub_1401d08f0(&this->grouplist);
}

// sub_1401caeb0  name: TESFile::Delete  // src: GUESS (confidence: medium) (closes the file via CloseTES, builds its full path from path and fileName, then returns whether a fi)
// sub_1401caeb0: sets TLS tag 8, builds path from self+0x15C and self+0x58, returns sub_140ec0250(path)==0.
bool TESFile::Delete() {
    SKD_FN(1401caeb0);
    try {
        // per-thread flag slot at TLS offset 0x768, tagged 8 while the path is built
        unsigned* threadFlags = (unsigned*)(*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8) + 0x768);  // src: GUESS (medium)
        unsigned oldFlags = *threadFlags;  // src: GUESS (medium)
        *threadFlags = 8;
        char pathBuf[272];  // src: GUESS (high) (path built from this->path and this->fileName)
        this->CloseTES(0);
        strcpy_s(pathBuf, 0x104, this->path);
        strcat_s(pathBuf, 0x104, this->fileName);
        bool ok = BSResource_DeleteFile(pathBuf) == 0;  // src: GUESS (medium)
        *threadFlags = oldFlags;
        return ok;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_1401caf60  name: TESFile::IsOpen  // src: GUESS (confidence: medium) (returns in-memory buffer state when bLoadEsmInMemory is set, else checks file handle at +0x38)
// sub_1401caf60: when bLoadEsmInMemory (DAT_142077fe8) and self[0x29]: [self+0x18] != 0, else [self+0x38] != 0.
bool TESFile::IsOpen() {
    SKD_FN(1401caf60);
    if (bLoadEsmInMemory_Archive && this->isInMemory)
        return this->memoryBuffer != 0;
    return this->file != nullptr;
}

// sub_1401ccd50  name: TESFile::FindForm  // src: FO4_PDB (TESFile::FindForm, Diaphora partial match (Local affinity, ratio 0.729), agrees with candidate rank 1)
// sub_1401ccd50 -- locate a record inside an open master by walking the record/GRUP stream: starting from the
// file's current position it skips GRUP headers the target's GRUP-label test (vtbl+0x180) says cannot contain the
// target, and stops (returns 1) with the file positioned on the record whose signature and formID equal the
// target's. Returns 1 immediately if the target's own quick-seek hook (vtbl+0x60) succeeds.
char TESFile::FindForm(TESForm* target /* src: GUESS (medium) */) {
    SKD_FN(1401ccd50);
    char found = 0;  // src: GUESS (medium)
    if (target && this->hasGroups && ((bLoadEsmInMemory_Archive && this->memoryBuffer && this->isInMemory) || (this->file != nullptr && ((char*)this->file)[0x44]))) {
        if (target->FindInFileFast(this))
            return 1;
        this->TESRewind(true);
        unsigned* hdr = (unsigned*)&this->currentform;  // src: GUESS (medium)
        while (*hdr == g_TESFile_index)
            this->SeekNextForm(true, false);
        unsigned ty = ((unsigned int (*)(void*))(*(const TESForm_vtbl**)target)->GetSavedFormType)(target);  // src: GUESS (low)
        unsigned formId = target->formID;  // src: GUESS (medium)
        char more = 1;  // src: GUESS (low)
        unsigned sig = g_TESForm_data[6 * ty];  // src: GUESS (medium)
        unsigned cur = *hdr;  // src: GUESS (medium)
        if (cur) {
            while (1) {
                if (!more)
                    return found;
                if (cur == g_TESObjectCELL_CreateGroupData_int) {
                    if (!target->BelongsInGroup((void*)hdr, true, false)) {
                        if (*hdr == g_TESObjectCELL_CreateGroupData_int) {
                            *(int*)&this->currentform.length -= 0x18;
                            *hdr = 0;
                            this->GetNextForm(false);
                        }
                        goto next;
                    }
                } else if (cur == sig && this->currentform.formID == formId) {
                    more = 0;
                    found = 1;
                    goto next;
                }
                this->SeekNextForm(true, false);
            next:
                cur = *hdr;
                if (!cur)
                    return found;
            }
        }
    }
    return found;
}

// sub_1401ccf10  name: TESFile::StartAndEndGroupsForForm  // src: FO4_PDB (order: between 1401ccd50 and 1401cd2b0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 511, here 670)
// sub_1401ccf10: updates and pushes savegame chunk header records on the stack list at +0x2D8
void TESFile::StartAndEndGroupsForForm(TESForm* reader /* src: GUESS (low) */) {
    SKD_FN(1401ccf10);
    if (!reader) {
        return;
    }
    if ((unsigned char)(char)reader->formType == 1) {
        return;
    }

    ChunkRecord* lastPop = nullptr;  // src: GUESS (medium)
    ListNode* head = (ListNode*)&this->grouplist;  // src: GUESS (medium)
    ListNode* curr = head;  // src: GUESS (medium)
    if (head != nullptr) {
        do {
            ChunkRecord* item = curr->item;
            if (item) {
                bool(__fastcall * fn)(char*, ChunkRecord*, bool, bool) =
                    *(bool(__fastcall**)(char*, ChunkRecord*, bool, bool))(*(char**)reader + 0x180);  // src: GUESS (medium)
                if (!fn((char*)reader, item, true, true)) {
                    lastPop = item;
                }
            }
            curr = curr->next;
        } while (curr);

        if (lastPop) {
            ChunkRecord* top = head->item;
            if (top) {
                ChunkRecord* rec = top;  // src: GUESS (medium)
                do {
                    if (rec) {
                        char* stream = (char*)this->file;  // src: GUESS (medium)
                        if (stream) {
                            (*(void(__fastcall**)(char*, unsigned int, unsigned int))(*(char**)stream + 0x30))(
                                stream, 0, kInt32_2);
                            BSFile* stream2 = this->file;  // src: GUESS (medium)
                            unsigned int pos = (stream2->auxTrueFilePos);  // src: GUESS (low)
                            if (pos == 0xFFFFFFFF) {
                                pos = stream2->trueFilePos;
                            }
                            unsigned int startOff = rec->offset;  // src: GUESS (medium)
                            rec->hdr.size = pos - startOff;
                            BSFile* stream3 = this->file;  // src: GUESS (medium)
                            stream3->seek_6(startOff, kInt32_0);
                            this->EasyWrite((Struct_1401cac40*)rec, 0x18);
                        }
                        TESFile_CloseGroup(this);
                    }
                    if (top == lastPop) {
                        break;
                    }
                    top = head->item;
                    rec = top;
                } while (top);
            }
        }
    }

    for (;;) {
        ChunkRecord* top = head->item;
        if (top) {
            bool(__fastcall * fn)(char*, ChunkRecord*, bool, bool) =
                *(bool(__fastcall**)(char*, ChunkRecord*, bool, bool))(*(char**)reader + 0x180);  // src: GUESS (medium)
            if (fn((char*)reader, top, false, true)) {
                break;
            }
        }

        ChunkHeader localHdr;  // src: GUESS (medium)
        reader->CreateGroupData((FORM*)&localHdr, (FORM_GROUP*)top);
        if (localHdr.magic != (g_TESObjectCELL_CreateGroupData_int)) {
            break;
        }

        {
            TagScope_1401ccf10 scope(0x64);  // src: GUESS (medium)
            if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2) {
                MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
            }
            ChunkRecord* newRec = (ChunkRecord*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x1C, 0, false);  // src: GUESS (medium)
            if (newRec) {
                if (head->item) {
                    ListNode* node = new ListNode(head->item);  // src: GUESS (medium)
                    node->next = head->next;
                    head->next = node;
                }
                head->item = newRec;
            }
            newRec->hdr = localHdr;
        }

        char* stream = (char*)this->file;  // src: GUESS (medium)
        if (stream) {
            ChunkRecord* curRec = head->item;  // src: GUESS (medium)
            (*(void(__fastcall**)(char*, unsigned int, unsigned int))(*(char**)stream + 0x30))(
                stream, 0, kInt32_2);
            BSFile* stream2 = this->file;  // src: GUESS (medium)
            unsigned int pos = (stream2->auxTrueFilePos);  // src: GUESS (low)
            if (pos == 0xFFFFFFFF) {
                pos = stream2->trueFilePos;
            }
            curRec->offset = pos;
            this->EasyWrite((Struct_1401cac40*)curRec, 0x18);
            ++this->formCount;
        }
    }
}

// sub_1401cd390  name: TESFile::TESRewindChunk  // src: FO4_PDB (TESFile::TESRewindChunk, Diaphora partial match (Local affinity, ratio 0.772), agrees with candidate rank 1)
// sub_1401cd390 -- TESFile: re-seek the stream to the current record's data start (header size 0x18 past the
// current record offset +0x2A8) unless the current header is a GRUP whose flags mark it as skippable,
// clear the cached 8-byte pair at +0x2AC and the cursor at +0x29C, then refresh the header via sub_1401cf2e0.
bool TESFile::TESRewindChunk() {
    SKD_FN(1401cd390);
    // fileOffset is read as a signed int here; keep the original access width and sign
    int off = this->fileOffset;  // src: GUESS (medium)
    // clears the 8-byte pair starting at formoffset
    *(unsigned long long*)&this->formoffset = 0;
    // GRUP check on the current form's type, then the flag bits of the same form
    if (this->currentform.form == g_TESObjectCELL_CreateGroupData_int || (this->currentform.flags & 0x40000) == 0)
        TESFile_SeekRaw(this, off + 0x18, kInt32_0);
    // clears the 8-byte pair starting at currentchunkID
    *(unsigned long long*)&this->currentchunkID = 0;
    return this->ReadChunkHeader();
}

// sub_1401cd780  name: TESFile::ClearChunkStateIfNoForm  // src: GUESS (confidence: medium) (checks currentform, calls ReadFormHeader, clears chunk state)
// sub_1401cd780: if field+0x284 is zero and sub_1401cf0f0 succeeds, clear qword+0x29c and call sub_1401cf2e0 unless skipChunkHeader is set.
void TESFile::ClearChunkStateIfNoForm(char skipChunkHeader /* src: GUESS (low) */) {
    SKD_FN(1401cd780);
    if ((int)this->currentform.form == 0 && (unsigned char)this->ReadFormHeader()) {
        *(unsigned long long*)&this->currentchunkID = 0;
        if (!skipChunkHeader)
            this->ReadChunkHeader();
    }
}

// sub_1401cdb10  name: TESFile::GetFormAtOffset  // src: FO4_PDB (TESFile::GetFormAtOffset, Diaphora partial match (Local affinity, ratio 0.739), agrees with candidate rank 1)
// sub_1401cdb10: calls cfcf0 with global whence; if cf0f0 succeeds, tail-calls e5c10 with field +0x284, else returns 0.
unsigned long long TESFile::GetFormAtOffset(ptrdiff_t offset /* src: GUESS (medium) */) {
    SKD_FN(1401cdb10);
    TESFile_SeekRaw(this, offset, (kInt32_0));
    // Header validation at the new position gates whether the record type is read.
    if ((unsigned char)this->ReadFormHeader())
        return TESForm_GetFormTypeFromFormString(this->currentform.form);
    return 0;
}

// sub_1401cdb50  name: TESFile::CopyCurrentFormToBuffer  // src: FO4_PDB (TESFile::CopyCurrentFormToBuffer, grow rv6 G3 (name deferred to rv8: file was claimed by another lane))
// sub_1401cdb50: validates/fills a 0x18+ byte record at a2 from object a1 (size-checked against a3), returns record size or 0.
unsigned TESFile::CopyCurrentFormToBuffer(char* dst /* src: GUESS (medium) */, unsigned maxSize /* src: GUESS (medium) */) {
    SKD_FN(1401cdb50);
    if (dst == 0 || maxSize == 0)
        return 0;
    if ((int)this->currentform.form == 0) {
        // no form loaded yet: try to read one from the file
        if ((unsigned char)this->ReadFormHeader() == 0)
            return 0;
    }
    unsigned recordSize = this->currentform.length + 0x18;  // src: GUESS (medium)
    if (recordSize > maxSize)
        return 0;
    // copy the 16-byte FORM header, then the 8 bytes that follow it
    _mm_storeu_si128((__m128i*)dst, _mm_loadu_si128((const __m128i*)&this->currentform));
    // 0x294 is currentform + 0x10, the last 8 bytes of the 0x18-byte header
    ((Struct_1401cdb50_dst*)dst)->versionControl = *(unsigned long long*)&this->currentform.versionControl;
    TESFile_SeekRaw(this, this->fileOffset + 0x18, kInt32_0);
    if (this->ReadRaw(dst + 0x18, this->currentform.length) != this->currentform.length)
        return 0;
    return recordSize;  // src: GUESS (low)
}

// sub_1401cdf40  name: TESFile::SetFilename  // src: FO4_PDB (order: between 1401cdd10 and 1401cf0f0; same size, bytes alike, no other candidate close; FO4 size 65, here 65)
// sub_1401cdf40: copy string into self+0x58 with 0x104 cap; returns 1 on success, 0 if null or too long
char TESFile::SetFilename(const char* name /* src: GUESS (medium) */) {
    SKD_FN(1401cdf40);
    if (!name)
        return 0;
    // strlen-style scan: len starts at -1 so the first pre-increment yields 0
    u64 len = 0xFFFFFFFFFFFFFFFFull;  // src: GUESS (medium)
    do
        ++len;
    while (name[len]);
    if (len >= 0x104)
        return 0;
    strcpy_s(this->fileName, 0x104, name);
    return 1;
}

// sub_1401ce010  name: TESFile::StartForm  // src: FO4_PDB (order: between 1401cdf40 and 1401ce0d0; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 234, here 183)
// sub_1401ce010: init a1's 0x2b4..0x2d0 block from a2 record, virtual dispatch, tail-call sub_1401cfe50
int TESFile::StartForm(TESForm* record /* src: GUESS (high) (record block read at 0x10, 0x14, 0x1a) */, Opaque_1401ce010_a3* startGroup /* src: GUESS (medium) */, Opaque_1401ce010_a4* endGroup /* src: GUESS (medium) */) {
    SKD_FN(1401ce010);
    TESFile* const self = this;  // src: GUESS (high) (this cast to TESFile, saveform block at 0x2b4)
    TESFile_StartAndEndGroupsForForm(self, record, startGroup, endGroup);
    BSFile* file = self->file;
    self->saveform.flags = record->formFlags & 0x10032be0;
    self->saveform.form = g_TESForm_data[6 * (unsigned char)(char)record->formType];
    unsigned formID = record->formID;  // src: GUESS (medium) (record field copied into saveform.formID)
    self->saveform.versionControl = 0;
    self->saveform.length = 0;
    self->saveform.formID = formID;
    *(unsigned*)&this->saveform.formVersion = 0x2c;
    file->seek_6(0, (kInt32_2));
    BSFile* curFile = self->file;  // src: GUESS (medium) (re-read after the virtual call)
    unsigned offset = curFile->auxTrueFilePos;  // src: GUESS (low) (file offset, 0xFFFFFFFF means fallback)
    if (offset == 0xFFFFFFFFu)
        offset = curFile->trueFilePos;
    self->saveFormOffset = offset;
    *(unsigned int*)&this->saveChunkOffset = 0;
    return this->EasyWrite((Struct_1401cac40*)&this->saveform, 0x18);
}

// sub_1401ce0d0  name: TESFile::LoadForm  // src: FO4_PDB (order: between 1401cdd10 and 1401cf0f0; bytes alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 152, here 156)
// sub_1401ce0d0 -- TESForm header load from the TESFile's current record header: resolves the FormType byte
// (+0x1A) from the record signature, merges the record flags (+0x28C) into formFlags (+0x10) keeping the
// preserved bits 0x604000 (and bit 3 when the record flags 0x20 bit is also set), assigns the formID
// (+0x290) through vtbl slot 0x1C0 (SetFormID(id, true)) and appends the source file via sub_1401e5b30.
unsigned long long TESFile::LoadForm(TESForm* form /* src: GUESS (medium) */) {
    SKD_FN(1401ce0d0);
    // offsets 0x284 / 0x28C / 0x290 fall in gaps of TESFile, so they stay raw byte offsets
    uint32_t sig = this->currentform.form;  // src: GUESS (high) record signature from current header
    uint8_t formType;  // src: GUESS (medium) FormType enum value
    if (sig) {
        formType = TESForm_GetFormTypeFromFormString(sig);
    } else if (((bool (*)(char* self))TESFile_ReadFormHeader)((char*)this)) {
        *(unsigned long long*)&this->currentchunkID = 0;
        this->ReadChunkHeader();
        formType = TESForm_GetFormTypeFromFormString(this->currentform.form);
    } else {
        formType = 0;
    }
    form->formType = formType;
    // keep the preserved bits of the existing formFlags; bit 3 survives only with record flag 0x20
    uint32_t flags = form->formFlags & 0x604000;  // src: GUESS (medium) merged flag word
    if ((form->formFlags & 8) && (*(char*)&this->currentform.flags & 0x20))
        flags |= 8;
    form->formFlags = flags | this->currentform.flags;
    // vtbl slot 0x1C0 / 8 == 0x38 == SetFormID(id, true)
    form->SetFormID(this->currentform.formID, true);
    return (unsigned long long)form->SetFile(this);
}

// sub_1401ce2d0  name: TESFile::CloseForm  // src: FO4_PDB (?CloseForm@TESFile@@QEAAIXZ, best candidate within its source file (tools: small pool), confidence: medium: score 8.9, 3.6 above the next one)
// sub_1401ce2d0: bump counter, copy +0x2d0 to +0x2b8, vcall slot 6 on +0x38, tail-call sub_1401cfe50.
int TESFile::CloseForm() {
    SKD_FN(1401ce2d0);
    unsigned chunkOffsetLo = *(unsigned int*)&this->saveChunkOffset;  // src: GUESS (low) low dword of saveChunkOffset, read as 32-bit
    ++this->formCount;
    this->saveform.length = chunkOffsetLo;
    BSFile* obj = this->file;  // src: GUESS (medium) BSFile vtable receiver
    obj->seek_6(this->saveFormOffset, (kInt32_0));
    return this->EasyWrite((Struct_1401cac40*)&this->saveform, 0x18);
}

// sub_1401ce330  name: TESFile::ReadRecordHeader  // src: GUESS (confidence: medium) (seeks via file vcall to cached offset, then reads 0x18 bytes Skyrim record header size)
// Resolves a1's sub-object slot index via vcall +0x30, caches it at a1+0x2a8, then calls sub_1401cfe50 (bool result).
bool TESFile::ReadRecordHeader(Struct_1401cac40* buf /* src: GUESS (high) */, unsigned flags /* src: GUESS (low) */) {
    SKD_FN(1401ce330);
    if (!buf)
        return false;  // src: GUESS (low)
    BSFile* obj = this->file;
    // seek via the file's vtable slot 0x30 (index 6)
    obj->seek_6(flags, (kInt32_0));
    BSFile* fileBase = this->file;  // src: GUESS (low)
    int offset = fileBase->auxTrueFilePos;  // src: GUESS (medium)
    // primary offset unset (-1): fall back to the secondary offset
    if (offset == -1)
        offset = fileBase->trueFilePos;
    this->fileOffset = offset;
    return offset != -1 && !this->EasyWrite(buf, 0x18);
}

// sub_1401ce900  name: TESFile::SetFile  // src: FO4_PDB (?SetFile@TESFile@@QEAAXPEAVBSFile@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.9, 5.8 above the next one)
void TESFile::SetFile(BSFile* file /* src: GUESS (high) */) {
    SKD_FN(1401ce900);
    this->file = file;
    if (file) {
        int offset = file->auxTrueFilePos;  // src: GUESS (medium)
        if (offset == -1)
            offset = file->trueFilePos;  // -1 means no cached offset; fall back to alternate field
        this->fileOffset = offset;
        this->filesize = (uint32_t)(int)file->GetSize();
    }
}

// sub_1401ce980  name: TESFile::DestroyThreadSafeFileMap  // src: GUESS (confidence: medium) (tears down the hashtable at threadSafeFileMap, frees node payloads, deletes container, nulls the slo)
// Tears down the hashtable at this+0x10: frees each node value, runs the container's deleting dtor, clears the slot.
void TESFile::DestroyThreadSafeFileMap() {
    SKD_FN(1401ce980);
    TagScope_1401ce980 tag((int*)&tls_memContext, 0x64);  // src: GUESS (low) RAII guard that restores the TLS tag on exit
    Struct_1401ce980_hashTable* hashTable = (Struct_1401ce980_hashTable*)this->threadSafeFileMap;  // src: GUESS (medium) hashtable at +0x10
    if (hashTable) {
        unsigned bucketIdx = 0;  // src: GUESS (medium) bucket scan index
        unsigned bucketCount = hashTable->bucketCount;  // src: GUESS (medium) bucket count
        void** node = nullptr;  // src: GUESS (medium) current chain node
        if (bucketCount) {
            void*** buckets = (void***)hashTable->buckets;  // src: GUESS (medium) bucket array
            while (1) {
                node = (void**)(*buckets)[bucketIdx];
                if (node) break;
                bucketIdx++;
                if (bucketIdx >= bucketCount) goto LABEL_16;
            }
            do {
                Struct_1401ce980_table* table = (Struct_1401ce980_table*)this->threadSafeFileMap;  // src: GUESS (medium) same table as hashTable
                TESFile* value = (TESFile*)(node[2]);  // src: GUESS (medium) node payload
                if (*node) {
                    node = (void**)*node;
                } else {
                    unsigned nextIdx = (*(unsigned (**)(void*, unsigned))(*(char**)table + 8))(this->threadSafeFileMap, *((unsigned*)node + 2)) + 1;  // src: GUESS (low) hash-index lookup via vtbl slot 1
                    unsigned tableBucketCount = table->tableBucketCount;  // src: GUESS (medium) bucket count
                    if (nextIdx >= tableBucketCount) {
                        node = nullptr;
                    } else {
                        while (1) {
                            node = *(void***)(table->buckets + 8 * nextIdx);
                            if (node) break;
                            nextIdx++;
                            if (nextIdx >= tableBucketCount) {
                                node = nullptr;
                                break;
                            }
                        }
                    }
                }
                if (value) {
                    value->Destruct_1401c9d00();
                    operator_delete_sized(value, 0x4c8u);
                }
            } while (node);
        }
    LABEL_16:
        BSTHashMap_Clear_d1450((void**)this->threadSafeFileMap);
        void** container = (void**)this->threadSafeFileMap;  // src: GUESS (medium) container to delete
        if (container)
            ((PolymorphicObject*)container)->DeletingDtor(1);  // deleting dtor, vtbl slot 0
        this->threadSafeFileMap = nullptr;
    }
}

// sub_1401cee10  name: TESFile::GetDecompressedBuffer  // src: LE_MAP (?GetDecompressedBuffer@TESFile@@IAEPADXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1401cee10 (SkyrimSE.exe 1.7.104.0): lazy getter: v = p->+0x4a0; if (!v) { f(p); v = p->+0x4a0; } return v
void* TESFile::GetDecompressedBuffer() {
    SKD_FN(1401cee10);
    char* buffer = this->decompressedFormBuffer;  // src: GUESS (medium)
    if (buffer == 0) {
        // Buffer not decompressed yet: run the loader, then re-read the field.
        this->DecompressCurrentForm();
        buffer = this->decompressedFormBuffer;
    }
    return buffer;
}

// sub_1401cf2e0  name: TESFile::ReadChunkHeader  // src: FO4_PDB (TESFile::ReadChunkHeader, Diaphora partial match (Same rare constant, ratio 0.359) below 0.7, agrees with candidate rank 1, and the LE name triangle closes (SE -> LE -> FO4 by Bethesda name))
// sub_1401cf2e0 -- TESFile::ReadChunkHeader. Reads the 6-byte subrecord header (4cc sig +
// u16 size) into +0x29C/+0x2A0, from the inflated record body (+0x4A0, decompressed on demand via
// sub_1401cee60) when the current record is compressed (flag 0x40000, not a GRUP), otherwise from
// the preloaded image or the BSFile. Byte-swaps for big-endian files (+0x2E9). A 'XXXX' sig carries
// the real size in a following u32 (read with ReadData, then NextSubrecord skips its header).
// Returns 0 (and clears the sig/size pair) on EOF/short read.
bool TESFile::ReadChunkHeader() {
    SKD_FN(1401cf2e0);
    Hdr h;  // src: GUESS (medium)
    unsigned sig;  // src: GUESS (medium)
    unsigned n;  // src: GUESS (medium)

    if (this->currentform.form == g_TESObjectCELL_CreateGroupData_int || (this->currentform.flags & 0x40000) == 0) {
        if ((bLoadEsmInMemory_Archive) && this->isInMemory) {
            char* image = (char*)this->memoryBuffer;  // src: GUESS (medium)
            if (!image) goto fail;
            unsigned pos = this->memoryReadOffset;  // src: GUESS (medium)
            unsigned size = this->memoryBufferSize;  // src: GUESS (medium)
            if (pos >= size) goto fail;
            n = 6;
            if (pos + 6 > size)
                n = size - pos;
            const Opaque_1401cf2e0_src* src = (Opaque_1401cf2e0_src*)(image + pos);  // src: GUESS (medium)
            if (n) {
                if (src) {
                    memcpy(&h, src, n);
                    this->memoryReadOffset = pos + n;
                    goto have;
                }
                memset(&h, 0, n);
                *_errno() = 0x16;
                _invalid_parameter_noinfo();
                pos = this->memoryReadOffset;
            }
            this->memoryReadOffset = pos + n;
        } else {
            BSFile* file = this->file;  // src: GUESS (medium)
            if (!file) goto fail;
            n = file->BSFile::ReadF(&h, 6);
        }
    have:
        if (n != 6) goto fail;
        sig = h.sig;
    } else {
        unsigned off = this->formoffset;  // src: GUESS (medium)
        char* body = this->decompressedFormBuffer;  // src: GUESS (medium)
        if (!body) {
            this->DecompressCurrentForm();
            body = this->decompressedFormBuffer;
            if (!body) goto fail;
        }
        if (off >= this->decompressedFormBufferSize) goto fail;
        h.sig = *(unsigned*)(body + off);
        h.size = ((Struct_1401cf2e0_body*)((char*)body + off))->chunkSize;
        sig = h.sig;
    }

    if (this->isBigEndian) {
        h.sig = _byteswap_ulong(h.sig);
        sig = h.sig;
        h.size = _rotr16(h.size, 8);
    }
    this->actualChunkSize = h.size;
    this->currentchunkID = sig;
    if (sig == 0x58585858) {
        unsigned tempint /* name src: FO4_PDB */ = 0;  // name was: real (GUESS medium)
        this->ReadData(&tempint, 4);
        if (this->isBigEndian)
            tempint = _byteswap_ulong(tempint);
        this->NextChunk();
        this->actualChunkSize = tempint;
    }
    return true;

fail:
    *(unsigned long long*)&this->currentchunkID = 0;
    return false;
}

// sub_1401cf4c0  name: TESFile::ClearMasterLists  // src: LE_MAP (?ClearMasterLists@TESFile@@IAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1401cf4c0 -- TESFile: free the master-name list (+0x440 head item, +0x448 next; items are
// MemoryManager blocks) and the master-size list (+0x450/+0x458; items are 8-byte blocks), then
// zero the master count (+0x460). Runs under TLS alloc-tag 0x64.
void TESFile::ClearMasterLists() {
    SKD_FN(1401cf4c0);
    TagScope_1401cf4c0 tag(0x64);  // src: GUESS (medium) (RAII guard for the alloc tag)

    void* item = this->masters.item;  // src: GUESS (medium) (current master-name block)
    while (item) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(item, 0);
        void** node = (void**)this->masters.next;  // src: GUESS (medium) (list node being unlinked)
        if (node) {
            *(void**)&this->masters.next = ((Struct_TESFile_masters_next*)node)->unk08;
            *(void**)&this->masters.item = node[0];
            ((Struct_TESFile_masters_next*)node)->unk08 = 0;
            BSSimpleList_Clear_d1240(node, 0, 0);
            operator_delete_sized(node, 0x10);
            item = this->masters.item;
        } else {
            this->masters.item = nullptr;
            item = 0;
        }
    }

    item = this->mastersData.item;
    while (item) {
        operator_delete_sized(item, 8);
        void** node = (void**)this->mastersData.next;  // src: GUESS (medium) (list node being unlinked)
        if (node) {
            *(void**)&this->mastersData.next = ((Struct_TESFile_masters_next*)node)->unk08;
            this->mastersData.item = node[0];
            ((Struct_TESFile_masters_next*)node)->unk08 = 0;
            BSSimpleList_Clear_d12f0(node, 0, 0);
            operator_delete_sized(node, 0x10);
            item = this->mastersData.item;
        } else {
            this->mastersData.item = 0;
            item = 0;
        }
    }
    this->masterCount = 0;
}

// sub_1401cf680  name: TESFile::GetThreadSafeFileForThread  // src: FO4_PDB (TESFile::GetThreadSafeFileForThread, confidence: medium; stands at the same place in 1 paired function; 6 neighbours of the same source file paired; size 1.19; callees same 4, other 2)
// sub_1401cf680: look up or duplicate a TESFile instance for a thread/key in the file's NiTPointerMap
char* TESFile::GetThreadSafeCopy(unsigned int key /* src: GUESS (medium) */, unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1401cf680);
    FileMap* map = (FileMap*)this->threadSafeFileMap;  // src: GUESS (medium)
    if (map) {
        unsigned int idx = ((unsigned int (*)(FileMap*, unsigned int))(*(NiTMapBase_vtbl**)map)->KeyToHashIndex)(map, key);  // src: GUESS (medium)
        MapItem* item = map->buckets[idx];  // src: GUESS (medium)
        while (item) {
            if (((bool (*)(FileMap*, unsigned int, unsigned int))(*(NiTMapBase_vtbl**)map)->IsKeysEqual)(map, key, item->key)) {
                if (item->val)
                    return item->val;
                break;
            }
            item = item->next;
        }
    }

    TagScope_1401cf680 scope(0x64);  // src: GUESS (low)

    TESFile* clone = (TESFile*)new ClonedFile((char*)this, flags);  // src: GUESS (medium)
    if (*(uint8_t*)&this->recordFlags & 1)
        clone->recordFlags |= 1u;
    else
        clone->recordFlags &= ~1u;

    uint8_t idxByte = this->compileIndex;  // src: GUESS (medium)
    clone->nextFormID &= 0xFFFFFFu;
    clone->nextFormID |= (uint32_t)idxByte << 24;
    clone->compileIndex = idxByte;
    clone->smallFileCompileIndex = this->smallFileCompileIndex;

    clone->GenIndexTable((Struct_1401cbaf0*)&((TESDataHandler*)g_pTESDataHandler)->files.item);

    // walk threadSafeParent chain to the top-most file
    char* root = (char*)this;  // src: GUESS (medium)
    for (TESFile* p = this->threadSafeParent; p; p = p->threadSafeParent)
        root = (char*)p;
    *(char**)&clone->threadSafeParent = root;

    TESFile_OpenTES_ca490((TESFile*)clone, &clone->path[0], &clone->fileName[0], 0, false);

    FileMap* targetMap = (FileMap*)this->threadSafeFileMap;  // src: GUESS (medium)
    if (!targetMap) {
        targetMap = new FileMap();
        *(FileMap**)&this->threadSafeFileMap = targetMap;
    }

    unsigned int bucketIdx = ((unsigned int (*)(FileMap*, unsigned int))(*(NiTMapBase_vtbl**)targetMap)->KeyToHashIndex)(targetMap, key);  // src: GUESS (medium)
    size_t offset = (size_t)bucketIdx * 8;  // src: GUESS (medium)
    MapItem* cur = *(MapItem**)((char*)targetMap->buckets + offset);  // src: GUESS (medium)
    while (cur) {
        if (((bool (*)(FileMap*, unsigned int, unsigned int))(*(NiTMapBase_vtbl**)targetMap)->IsKeysEqual)(targetMap, key, cur->key)) {
            cur->val = (char*)clone;
            clone->interiorCellOffsetData = this->interiorCellOffsetData;
            return (char*)clone;
        }
        cur = cur->next;
    }

    MapItem* newItem = ((MapItem * (*)(FileMap*))(*(NiTMapBase_vtbl**)targetMap)->NewItem)(targetMap);  // src: GUESS (medium)
    ((void (*)(FileMap*, MapItem*, unsigned int, char*))(*(NiTMapBase_vtbl**)targetMap)->SetValue)(targetMap, newItem, key, (char*)clone);
    newItem->next = *(MapItem**)((char*)targetMap->buckets + offset);
    *(MapItem**)((char*)targetMap->buckets + offset) = newItem;
    targetMap->count++;

    clone->interiorCellOffsetData = this->interiorCellOffsetData;
    return (char*)clone;
}

// sub_1401cf970  name: TESFile::TESFile(const TESFile& src)  // src: GUESS (confidence: medium) (zero-inits fields, copies header block, then opens the copy)
// sub_1401cf970 -- TESFile copy-style constructor: zero-initialises the file object `self` (fields at the
// retail offsets), takes the 0x140-byte header block (+0x2ec) and, when the "ESM-master" global is set and
// sub_1401d0ea0(src+0x58) says so, the load-order data (+0x18/+0x20/+0x28/+0x2a4) from `src`; then opens
// the copy via sub_1401ca490(self, src+0x15c, src+0x58, 0, 0) and, on success, finalises it with
// sub_1401caf90 / sub_1401cac40. Returns `self`.
TESFile* TESFile::Construct_1401cf970(TESFile* src /* src: GUESS (medium) */, int allocSize /* src: GUESS (medium) */) {
    SKD_FN(1401cf970);
    this->grouplist = 0;
    this->grouplistNext = 0;
    this->masters.item = 0;
    this->masters.next = 0;
    this->mastersData.item = 0;
    this->mastersData.next = 0;
    this->createdBy.data = 0;
    *(u32*)&this->createdBy.size = 0;
    this->summary.data = 0;
    *(u32*)&this->summary.size = 0;
    this->reservedDecompressionBuffer = 0;
    this->reservedDecompressionBufferSize = 0;
    this->interiorCellOffsetData = 0;
    this->decompressedFormBuffer = 0;
    this->decompressedFormBufferSize = 0;
    *(u64*)&this->firstCellOffset = 0;
    this->currCell = 0;
    this->threadSafeParent = 0;
    this->threadSafeFileMap = 0;
    this->lastError = 0;
    *(u64*)&this->filesize = 0;
    *(u64*)&this->formoffset = 0;
    this->recordFlags = 0;
    this->masterPtrs = 0;
    this->lockedFile = 0;
    this->file = 0;
    this->masterCount = 0;
    this->compileIndex = 0xff;
    this->currRefOffset = 0;
    *(u64*)&this->saveFormOffset = 0;
    this->buffer = 0;
    if (allocSize)
        this->bufferAllocSize = allocSize;
    else
        this->bufferAllocSize = 0x10000;
    *(u64*)&this->currentform.form = 0;
    *(u64*)&this->currentform.flags = 0;
    *(u64*)&this->currentform.versionControl = 0;
    crt_memset(&this->fileData, 0, 0x140);
    this->deletedFormTime.unk00 = 0;
    *(u64*)&this->currentchunkID = 0;
    *(u64*)&this->version = 0;
    this->nextFormID = 0x800;
    this->version = 1.71f;
    if (bLoadEsmInMemory_Archive && IsPreloadedMaster(&src->fileName[0])) {
        this->memoryBuffer = src->memoryBuffer;
        u32 loadOrderId = src->memoryBufferSize;  // src: GUESS (low)
        this->memoryBufferSize = loadOrderId;
        *(u16*)&this->ownsMemoryBuffer = 0x100;
        this->filesize = loadOrderId;
    } else {
        this->memoryBuffer = 0;
        this->memoryBufferSize = 0;
        *(u16*)&this->ownsMemoryBuffer = 1;
    }
    this->memoryReadOffset = 0;
    // inlined memcpy_s(dst, 0x140, src + 0x2ec, 0x140)
    const char* hdr = (char*)&src->fileData;  // src: GUESS (medium) source header block
    if (!(&this->fileData)) {
        *_errno() = 0x16;
        _invalid_parameter_noinfo();
    } else if (!hdr) {
        crt_memset(&this->fileData, 0, 0x140);
        *_errno() = 0x16;
        _invalid_parameter_noinfo();
    } else {
        __movsq((u64*)&this->fileData, (const u64*)hdr, 0x28);
    }
    this->bufferAllocSize = this->fileData.unk20;
    if (TESFile_OpenTES_ca490(this, &src->path[0], &src->fileName[0], 0, false)) {
        bool needsFinalize = false;  // src: GUESS (low)
        if (this->fileData.unk1C || this->fileData.unk20)
            needsFinalize = this->LoadTESInfo(src) != 0;
        this->CloseTES(needsFinalize);
    }
    return this;
}

// sub_1401cfc50  name: TESFile::ReadRaw  // src: GUESS (confidence: medium) (copies from preloaded image or delegates to BSFile read)
// sub_1401cfc50 -- TESFile raw read: copy up to n bytes of the plugin into dst, either from the
// preloaded whole-file image (+0x18, size +0x20, cursor +0x24; used when bLoadEsmInMemory and the
// file was preloaded, flag +0x29) or by delegating to the BSFile read (+0x38). Returns bytes read.
unsigned TESFile::ReadRaw(void* dst /* src: GUESS (high) */, unsigned n /* src: GUESS (medium) */) {
    SKD_FN(1401cfc50);
    if (!(bLoadEsmInMemory_Archive) || !this->isInMemory) {
        BSFile* file = this->file;
        if (file)
            return file->BSFile::ReadF(dst, n);
        return 0;
    }
    char* image = (char*)this->memoryBuffer;  // src: GUESS (medium) (preloaded whole-file image)
    if (!image)
        return 0;
    unsigned pos = this->memoryReadOffset;  // src: GUESS (medium) (read cursor)
    unsigned size = this->memoryBufferSize;  // src: GUESS (medium) (preloaded image size)
    if (pos >= size)
        return 0;
    unsigned end = pos + n;  // src: GUESS (low)
    unsigned room = size - pos;  // src: GUESS (medium)
    if (end > size)
        n = room;  // clamp to remaining bytes
    crt_memcpy_s_0c240(dst, n, image + pos, n);
    this->memoryReadOffset += n;
    return n;
}

// sub_14017a390  name: TESFile::ReadSwappedHeader  // src: GUESS (confidence: low) (reads 20 bytes via ReadData, byte-swaps four dwords when flag 0x2E9 set)
unsigned char TESFile::ReadSwappedHeader_14017a390(unsigned int* swapBuf /* src: GUESS (medium) */) {
    SKD_FN(14017a390);
    unsigned char result;  // src: GUESS (medium)
    if (*((char*)&this->isBigEndian) && this->actualChunkSize < 0x14u) {
        *swapBuf = _byteswap_ulong(*swapBuf);
        swapBuf[1] = _byteswap_ulong(swapBuf[1]);
        swapBuf[2] = _byteswap_ulong(swapBuf[2]);
        swapBuf[3] = _byteswap_ulong(swapBuf[3]);
    }
    result = this->ReadData(swapBuf, 0x14);
    if (*((char*)&this->isBigEndian)) {
        *swapBuf = _byteswap_ulong(*swapBuf);
        swapBuf[1] = _byteswap_ulong(swapBuf[1]);
        swapBuf[2] = _byteswap_ulong(swapBuf[2]);
        swapBuf[3] = _byteswap_ulong(swapBuf[3]);
    }
    return result;
}

// sub_140190b10  name: MapMarkerData::SetVisible  // src: LE_MAP (matched by hand, confidence: medium: body, callers; MapMarkerData::SetVisible: sets bit 0 (visible) of the marker's flags; AddToMap calls it)
void TESFile::SetFlagBit0(char flag /* src: GUESS (high) */) {
    SKD_FN(140190b10);
    unsigned char flags = *(unsigned char*)&this->threadSafeFileMap;  // src: GUESS (medium)
    *(unsigned char*)&this->threadSafeFileMap = flag ? (flags | 1) : (flags & 0xFE);
}

// sub_1401cb640  name: TESFile::GetTempOffsetForCell  // src: FO4_PDB (matched by hand, confidence: medium: object order, body, callers; TESFile::GetTempOffsetForCell: looks an interior cell up in the table of offsets and gives the place of its temporary data, 0 if it is not there; the loading of a cell starts there)
unsigned int TESFile::GetTempOffsetForCell(TESObjectCELL* cell /* src: GUESS (medium) */) {
    SKD_FN(1401cb640);
    Struct_1401c9d00* list = this->interiorCellOffsetData;  // src: GUESS (medium) table pointer at +0x4C0
    unsigned int count = list->count;  // src: GUESS (medium)
    unsigned int result = 0;  // src: GUESS (high) returned value, 0 when not found
    unsigned int index = 0;  // src: GUESS (high) loop counter
    do {
        if (index >= count)
            break;
        Ent* entry = &((Ent*)list->entries)[index];  // src: GUESS (medium)
        if (entry->key == cell->formID)
            result = entry->val;
        ++index;
    } while (!result);
    return result;
}

// sub_1401cc930  name: TESFile::PushRecordAndNotify  // src: GUESS (confidence: low) (pushes 0x18-byte record onto self+0x2d8 list, notifies self+0x38 object via vtbl+0x30, bumps counter)
// sub_1401cc930: push a 0x18-byte record onto the list at a1+0x2d8, then notify via vtbl+0x30 and sub_1401cfe50.
void TESFile::PushRecordAndNotify(void* record__p) {
    SKD_FN(1401cc930);
    const Struct_1401cc930_record* record /* src: GUESS (high) */ = (const Struct_1401cc930_record*)record__p;
    if (record) {
        {
            TagScope_1401cc930 tag;  // src: GUESS (medium) saves and restores the TLS slot around the allocations
            if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
            Struct_1401cac40* node = (Struct_1401cac40*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x1c, 0, 0);  // src: GUESS (medium) new list node
            if (node) {
                if (this->grouplist) {
                    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
                        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
                    Struct_1401cc930* extra = (Struct_1401cc930*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10, 0, 0);  // src: GUESS (medium) secondary link node
                    if (extra) {
                        extra->unk00 = this->grouplist;
                        extra->next = 0;
                    } else {
                        extra = nullptr;
                    }
                    *(void**)&extra->next = (void*)this->grouplistNext;
                    *(void**)&this->grouplistNext = extra;
                }
                this->grouplist = node;
            }
            _mm_storeu_si128((__m128i*)node, _mm_loadu_si128((const __m128i*)record));
            node->unk10 = record->unk10;
            tls_memContext = tag.old;
        }
        BSFile* notifier = this->file;  // src: GUESS (medium) object notified after the push
        if (notifier) {
            Struct_1401cac40* head = this->grouplist;  // src: GUESS (medium) newly pushed record
            notifier->seek_6(0, (kInt32_2));
            BSFile* owner = this->file;  // src: GUESS (medium) same object as notifier
            int value = owner->auxTrueFilePos;  // src: GUESS (low) priority or id value
            if (value == -1)
                value = owner->trueFilePos;
            head->fileOffset = value;
            this->EasyWrite(head, 0x18);
            ++*(int*)&this->formCount;
        }
    }
}

// sub_1401ccab0  name: TESFile::EndGroup  // src: FO4_PDB (order: between 1401cc700 and 1401ccc80; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 137, here 128)
// sub_1401ccab0: if this->+0x2d8 is set, sync its timing field via vfunc+0x30 on this->+0x38, call sub_1401cfe50, then sub_1401ccc80.
void TESFile::EndGroup() {
    SKD_FN(1401ccab0);
    Struct_1401cac40* syncBuf = this->grouplist;  // src: GUESS (low) (pointer stored at +0x2D8, used as a sync record)
    if (syncBuf) {
        BSFile* fileObj = this->file;  // src: GUESS (medium) (BSFile at +0x38 with vfunc +0x30)
        if (fileObj) {
            fileObj->seek_6(0, (kInt32_2));
            fileObj = this->file;
            int timeValue = fileObj->auxTrueFilePos;  // src: GUESS (low) (time field at +0x58 of BSFile)
            if (timeValue == -1)
                timeValue = fileObj->trueFilePos;  // fallback time field when +0x58 is -1
            unsigned baseOffset = syncBuf->fileOffset;  // src: GUESS (low) (base offset read from sync record)
            syncBuf->groupSize = timeValue - (int)baseOffset;
            this->file->seek_6(baseOffset, (kInt32_0));
            this->EasyWrite(syncBuf, 0x18);
        }
        TESFile_CloseGroup(this);
    }
}

// sub_1401cd1c0  name: TESFile::FlushPendingChunks  // src: GUESS (confidence: low) (walks a node list, seeks the file, writes each node's 0x18-byte header when the TLS flag is set)
// sub_1401cd1c0: walks the 0x2d8 node list, flushing each node via vtable calls when the TLS flag at +0x5d8 is set.
void TESFile::FlushPendingChunks() {
    SKD_FN(1401cd1c0);
    Struct_1401cac40* node = this->grouplist;  // src: GUESS (medium) (current node of the 0x2d8 list)
    if (node) {
        char* tlsBase = ((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium) (per-thread data block)
        char* flag = tlsBase + 0x5d8;  // src: GUESS (medium) (TLS flush-enable byte)
        do {
            if (*flag) {
                BSFile* fileObj = this->file;  // src: GUESS (medium) (the file's virtual object)
                if (fileObj) {
                    fileObj->seek_6(0u, (kInt32_2));
                    fileObj = this->file;
                    unsigned fileEnd = fileObj->auxTrueFilePos;  // src: GUESS (low) (end offset within the file)
                    if (fileEnd == 0xFFFFFFFFu)
                        fileEnd = fileObj->trueFilePos;  // fallback when end offset is unset
                    unsigned nodeBase = node->fileOffset;  // src: GUESS (low) (start offset of the node)
                    node->groupSize = fileEnd - nodeBase;
                    fileObj = this->file;
                    fileObj->seek_6(nodeBase, (kInt32_0));
                    this->EasyWrite(node, 0x18);
                }
            }
            TESFile_CloseGroup(this);
            node = this->grouplist;
        } while (node);
    }
}

// sub_1401cd5d0  name: TESFile::ProcessCurrentForm  // src: GUESS (confidence: low) (gates on +0x284, clears the current-form qword at +0x29c, then tail-calls a helper on self)
// sub_1401cd5d0: returns false when [self+0x284] is zero; otherwise clears the qword at +0x29c and tail-calls sub_1401cf2e0.
bool TESFile::ProcessCurrentForm() {
    SKD_FN(1401cd5d0);
    // currentform (FORM) and the qword at +0x29c have no matching member type, so keep the raw access
    if (this->currentform.form == 0)
        return false;
    *(unsigned long long*)&this->currentchunkID = 0;
    return this->ReadChunkHeader();
}

// sub_1401cda00  name: TESFile::SetOffsetChunk  // src: FO4_PDB (TESFile::SetOffsetChunk, grow rv6 G3)
// sub_1401cda00: validate/update a read-cursor state block (offset = a2 - [+0x2a8] - 0x18); on error formats last Win32 error and returns 0, else resets state and returns 1.
char TESFile::SetOffsetChunk(unsigned int readPos /* src: GUESS (medium) */) {
    SKD_FN(1401cda00);
    HLOCAL messageBuffer;  // src: GUESS (high)
    int errorCode;  // src: GUESS (medium)
    BSFile* fileRaw;  // src: GUESS (medium)
    unsigned int relOffset;  // src: GUESS (medium)
    if (this->currentform.form != (g_TESObjectCELL_CreateGroupData_int) && (this->currentform.flags & 0x40000) != 0)
        return 0;
    relOffset = readPos - this->fileOffset - 0x18;
    this->formoffset = relOffset;
    if (relOffset >= this->currentform.length) {
        *(unsigned long long*)&this->currentchunkID = 0;  // src: GUESS (confidence: medium) (read off the code: member TESFile)
        *(unsigned long long*)&this->currentform.form = 0;
        *(unsigned long long*)&this->currentform.flags = 0;
        *(unsigned long long*)&this->currentform.versionControl = 0;
        return 0;
    }
    TESFile_SeekRaw(this, readPos, kInt32_0);
    if (bLoadEsmInMemory_Archive && *((char*)&this->isInMemory)) {
        if (!this->memoryBuffer)
            goto L15;
        errorCode = this->memoryReadOffset;
    } else {
        fileRaw = this->file;
        if (!fileRaw)
            goto L15;
        errorCode = fileRaw->auxTrueFilePos;
        if (errorCode == -1)
            errorCode = fileRaw->trueFilePos;
    }
    if (errorCode == -1) {
        DWORD err = GetLastError();
        FormatMessageA(0x1300, nullptr, err, 0x400, (LPSTR)&messageBuffer, 0, nullptr);
        LocalFree(messageBuffer);
        return 0;
    }
L15:
    this->chunkoffset = 0;
    *(unsigned long long*)&this->currentchunkID = 0;
    this->ReadChunkHeader();
    return 1;
}

// sub_1401cdf90  name: TESFile::AddTESForm  // src: FO4_PDB (order: between 1401cdf40 and 1401ce0d0; position, same number of functions between, no other candidate close, 2 direct neighbours paired; FO4 size 166, here 120)
// sub_1401cdf90: init helper; calls ccf10, vfunc+0x30 on this->+0x38, cfe50, conditional ++this->+0x430, then 7110(a2).
int TESFile::AddTESForm(TESForm* ctx /* src: GUESS (low) */, void* param3__p, void* param4__p) {
    SKD_FN(1401cdf90);
    Opaque_1401cdf90_param3* param3 /* src: GUESS (low) */ = (Opaque_1401cdf90_param3*)param3__p;
    Opaque_1401cdf90_param4* param4 /* src: GUESS (low) */ = (Opaque_1401cdf90_param4*)param4__p;
    TESFile_StartAndEndGroupsForForm(this, ctx, param3, param4);  // ProcessChunkHeaders
    BSFile* file = this->file;
    file->seek_6(0, (kInt32_2));
    int writeResult = this->EasyWrite((Struct_1401cac40*)g_FreeStaticMemoryBlock_ptr, g_TESFile_AddTESForm_int);  // src: GUESS (medium)
    if (g_FreeStaticMemoryBlock_ptr && g_TESFile_AddTESForm_int)
        ++this->formCount;
    sub_1401e7110(ctx);
    return writeResult;  // src: GUESS (low)
}

// sub_1401ceb90  name: TESFile::ScrapBuffer  // src: GUESS (confidence: low) (constructor-shaped; zeroes a 0x20-byte object, sets flag word, allocates a sized block from ScrapHea)
// Constructs a 0x20-byte handle at *this: clears fields, sets flag word, lazily inits MM, allocates a[0] block of size a2 (align 8), stores pointer at +0 and +8.
TESFile* TESFile::ScrapBuffer(size_t size /* src: GUESS (medium) */) {
    SKD_FN(1401ceb90);
    *(unsigned short*)&this->memoryBuffer = 1;
    *(uint64_t*)this = 0;
    NiTMapBase* allocSize = (NiTMapBase*)size;  // src: GUESS (medium)
    this->threadSafeParent = nullptr;
    *(uint64_t*)&this->threadSafeFileMap = size;
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2) {
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        // re-read: the one-time init may have changed the stored size
        allocSize = this->threadSafeFileMap;
    }
    ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, 0);  // src: GUESS (medium)
    Opaque_1401ceb90_block* block = (Opaque_1401ceb90_block*)heap->Allocate((uint64_t)allocSize, 8);  // src: GUESS (medium)
    *(uint64_t*)this = (uint64_t)block;
    *(uint64_t*)&this->threadSafeParent = (uint64_t)block;
    return this;
}

// sub_1401cf0f0  name: TESFile::ReadFormHeader  // src: FO4_PDB (TESFile::ReadFormHeader, grow rv6 G1)
// sub_1401cf0f0 (SkyrimSE.exe 1.7.104.0): read one 0x18-byte record (from one of two sources selected by global flag and self+0x29) into self+0x284, byte-swap when self+0x2e9 is set, then resolve the record kind and set self+0x290 bits
// Partial: the record-source selection and tail bit logic follow the decompile; not verified against the disassembly.
unsigned long long TESFile::ReadFormHeader() {
    SKD_FN(1401cf0f0);
    Struct_1401cf0f0_p* p = (Struct_1401cf0f0_p*)this;
    TESFile* const self = (TESFile*)p;  // src: GUESS (high) (the TESFile the function works on)
    unsigned int* recordWords = &p->currentForm;  // src: GUESS (medium) (points at currentform, read as dwords)
    BSFile* recordSource;  // src: GUESS (medium) (file or buffer chosen by flag)
    if (bLoadEsmInMemory_Archive == 0 || p->isInMemory == 0) {
        recordSource = self->file;
    } else {
        recordSource = (BSFile*)*(void**)&self->memoryBuffer;
    }
    if (recordSource == 0) return 0;
    int bytesRead;  // src: GUESS (medium) (result of the 0x18-byte read)
    if (bLoadEsmInMemory_Archive == 0 || p->isInMemory == 0) {
        if (self->file == nullptr) goto fail;
        bytesRead = self->file->BSFile::ReadF(recordWords, 0x18);
    } else {
        if ((void*)self->memoryBuffer == 0) goto fail;
        unsigned int readOffset = self->memoryReadOffset;  // src: GUESS (medium) (current read position)
        unsigned int bufferSize = self->memoryBufferSize;  // src: GUESS (medium) (total buffer size)
        if (bufferSize <= readOffset) goto fail;
        bytesRead = 0x18;
        if (bufferSize < readOffset + 0x18) bytesRead = bufferSize - readOffset;
        ((void (*)(void*, long long, void*, long long))crt_memcpy_s_0c240)(recordWords, bytesRead, (char*)(unsigned long long)readOffset + (unsigned long long)*(void**)&self->memoryBuffer, bytesRead);
        self->memoryReadOffset = self->memoryReadOffset + bytesRead;
    }
    if (bytesRead != 0x18) {
    fail:
        recordWords[0] = 0;
        recordWords[1] = 0;
        *(unsigned long long*)&p->formFlags = 0;
        (*(unsigned long long*)&p->versionControl) = 0;
        return 0;
    }
    if (p->isBigEndian != 0) {
        recordWords[0] = bswap32_(recordWords[0]);
        self->currentform.length = bswap32_(self->currentform.length);
        self->currentform.flags = bswap32_(self->currentform.flags);
        self->currentform.formID = bswap32_(self->currentform.formID);
        self->currentform.versionControl = bswap32_(self->currentform.versionControl);
        self->currentform.formVersion = bswap16_(self->currentform.formVersion);
        self->currentform.vcVersion = bswap16_(self->currentform.vcVersion);
    }
    if (recordWords[0] == (g_TESObjectCELL_CreateGroupData_int)) return 1;
    if (recordWords[0] == g_TESFile_int) return 1;
    TESFile* owner = 0;  // src: GUESS (medium) (file whose record flags and compile index apply)
    if (self->masterPtrs == nullptr) {
        if (owner != 0) goto L234;
    } else if ((unsigned int)p->masterIndex + 1 <= self->masterCount) {
        owner = self->masterPtrs[(unsigned long long)p->masterIndex];
        if (owner != 0) goto L234;
    }
    owner = (TESFile*)p;
L234:
    if (!TESForm_IsDefaultForm_e6600(self->currentform.formID)) {
        p->masterIndex = 0;
        if (((owner->recordFlags) >> 9 & 1) != 0) {
            unsigned int newFormID = (self->currentform.formID & 0xfffu) | 0xfe000000u;  // src: GUESS (medium) (temp form ID with 0xfe prefix)
            self->currentform.formID = newFormID;
            self->currentform.formID = ((unsigned int)owner->smallFileCompileIndex << 0xc) | newFormID;
            return 1;
        }
        self->currentform.formID = self->currentform.formID | ((unsigned int)owner->compileIndex << 0x18);
    }
    return 1;
}

// sub_1401cfde0  name: TESFile::OpenAndValidateHeader  // src: GUESS (confidence: low) (calls an open-like routine, then LoadTESInfo if size fields are nonzero, then CloseTES with the resul)
void TESFile::OpenAndValidateHeader(void* param2 /* src: GUESS (low) */, void* param3 /* src: GUESS (low) */, void* param4__p, TESFile* param5 /* src: GUESS (low) */) {
    SKD_FN(1401cfde0);
    Opaque_1401cfde0_param4* param4 /* src: GUESS (low) */ = (Opaque_1401cfde0_param4*)param4__p;
    unsigned char closeFlag = 0;  // src: GUESS (low)
    if (((char (*)(void*, void*, void*, void*, unsigned char))TESFile_OpenTES_ca490)(this, param2, param3, param4, 0)) {
        if ((this->fileData.unk1C) != 0 || (this->fileData.unk20) != 0) {
            int result = ((int (*)(void*, void*))TESFile_LoadTESInfo)(this, param5);  // src: GUESS (low)
            closeFlag = 0;
            if (result != 0) closeFlag = 1;
        }
        this->CloseTES(closeFlag);  // CloseTES(this, flag)
    }
}

// sub_14026a570  name: TESFile::ReadCSTD  // src: GUESS (confidence: medium) (reads a fixed 32-byte record via TESFile::ReadData with endian swaps; only caller is TESCombatStyle:)
// Conditionally byte-swaps a 32-byte buffer around a call to sub_1401cdd10; returns its bool result.
bool TESFile::ReadCSTD(unsigned int* buf /* src: GUESS (medium) */) {
    SKD_FN(14026a570);
    if (*(unsigned char*)&this->isBigEndian && this->actualChunkSize < 0x20u) {
        volatile unsigned int* words = buf;  // src: GUESS (medium)
        words[0] = _byteswap_ulong(words[0]);
        words[1] = _byteswap_ulong(words[1]);
        words[2] = _byteswap_ulong(words[2]);
        words[3] = _byteswap_ulong(words[3]);
        words[4] = _byteswap_ulong(words[4]);
        words[5] = _byteswap_ulong(words[5]);
        words[6] = _byteswap_ulong(words[6]);
        words[7] = _byteswap_ulong(words[7]);
    }
    bool readOk = this->ReadData(buf, 0x20u);  // src: GUESS (medium)
    if (*(unsigned char*)&this->isBigEndian) {
        // Swap back to the file's byte order after the read.
        volatile unsigned int* words = buf;  // src: GUESS (medium)
        words[0] = _byteswap_ulong(words[0]);
        words[1] = _byteswap_ulong(words[1]);
        words[2] = _byteswap_ulong(words[2]);
        words[3] = _byteswap_ulong(words[3]);
        words[4] = _byteswap_ulong(words[4]);
        words[5] = _byteswap_ulong(words[5]);
        words[6] = _byteswap_ulong(words[6]);
        words[7] = _byteswap_ulong(words[7]);
    }
    return readOk;  // src: GUESS (low)
}

// sub_14026a640  name: TESFile::ReadStyleData  // src: GUESS (confidence: medium) (byteswaps a 0x28-byte record around a TESFile::ReadData call, called from TESCombatStyle::Load)
// sub_14026a640: conditional byteswap of 0x28-byte record around sub_1401cdd10 call; returns its bool result
bool TESFile::ReadStyleData(unsigned int* record /* src: GUESS (medium) */) {
    SKD_FN(14026a640);
    bool result;  // src: GUESS (high)
    // Swap the 0x28-byte record to native order before the read when the file is big-endian.
    if (*(char*)&this->isBigEndian && this->actualChunkSize < 0x28u) {
        swap1(record + 0);
        _ReadWriteBarrier();
        swap1(record + 1);
        _ReadWriteBarrier();
        swap1(record + 2);
        _ReadWriteBarrier();
        swap1(record + 3);
        _ReadWriteBarrier();
        swap1(record + 5);
        _ReadWriteBarrier();
        swap1(record + 4);
        _ReadWriteBarrier();
        swap1(record + 6);
        _ReadWriteBarrier();
        swap1(record + 7);
        _ReadWriteBarrier();
        swap1(record + 8);
        _ReadWriteBarrier();
        swap1(record + 9);
    }
    result = this->ReadData(record, 0x28u);
    // Swap back to big-endian after the read.
    if (*(char*)&this->isBigEndian) {
        swap1(record + 0);
        _ReadWriteBarrier();
        swap1(record + 1);
        _ReadWriteBarrier();
        swap1(record + 2);
        _ReadWriteBarrier();
        swap1(record + 3);
        _ReadWriteBarrier();
        swap1(record + 5);
        _ReadWriteBarrier();
        swap1(record + 4);
        _ReadWriteBarrier();
        swap1(record + 6);
        _ReadWriteBarrier();
        swap1(record + 7);
        _ReadWriteBarrier();
        swap1(record + 8);
        _ReadWriteBarrier();
        swap1(record + 9);
    }
    return result;
}

// sub_14027d2e0  name: TESFile::ReadEndianCorrectedData  // src: GUESS (confidence: low) (wraps TESFile::ReadData with 12-byte read; swaps dword at +8 when big-endian, undoes after)
// sub_14027d2e0: conditionally byte-swap dword at +8 around a 12-byte transfer call
char TESFile::ReadEndianCorrectedData_14027d2e0(Struct_14027d2e0* buf /* src: GUESS (low) */) {
    SKD_FN(14027d2e0);
    char callResult;  // src: GUESS (medium)
    // Swap the dword at +8 when the file is big-endian and the chunk is under 12 bytes
    if (this->isBigEndian && this->actualChunkSize < 0xCu)
        buf->unk08 = _byteswap_ulong(buf->unk08);
    callResult = this->ReadData(buf, 0xCu);  // src: GUESS (low)
    // Undo the swap after the 12-byte read
    if (this->isBigEndian)
        buf->unk08 = _byteswap_ulong(buf->unk08);
    return callResult;  // src: GUESS (low)
}

// sub_14028da20  name: TESFile::ReadDNAMData  // src: GUESS (confidence: medium) (reads fixed 0x70-byte block via TESFile::ReadData, with endian-swap hooks before and after)
// sub_14028da20: flag-guarded wrapper around sub_1401cdd10(this, a2, 0x70) with sub_14028e5f0 hooks.
bool TESFile::ReadDNAMData(void* dst /* src: GUESS (medium) */) {
    SKD_FN(14028da20);
    // Big-endian files swap the record before reading when the chunk is short.
    if (this->isBigEndian && this->actualChunkSize < 0x70u)
        TESObjectWEAP_SwapRecordData(dst);
    bool readOk = this->ReadData(dst, 0x70u);  // src: GUESS (medium)
    // Big-endian files swap the freshly read block back.
    if (this->isBigEndian)
        TESObjectWEAP_SwapRecordData(dst);
    return readOk;  // src: GUESS (low)
}

// sub_14028da90  name: TESFile::ReadWeaponData  // src: GUESS (confidence: medium) (fixed 0x90-byte read via TESFile::ReadData, bracketed by endian swaps on isBigEndian flag)
// sub_14028da90: if flag at +0x2e9 set (and +0x2a0 < 0x90) call sub_14028e6a0(p); r = sub_1401cdd10(self,p,0x90); if flag call sub_14028e6a0(p); return r.
bool TESFile::ReadWeaponData(void* dst /* src: GUESS (medium) */) {
    SKD_FN(14028da90);
    if (this->isBigEndian && this->actualChunkSize < 0x90u)
        OBJ_WEAP_Endian(dst);
    bool result = this->ReadData(dst, 0x90u);  // src: GUESS (medium)
    if (this->isBigEndian)
        OBJ_WEAP_Endian(dst);
    return result;
}

// sub_14028dba0  name: TESFile::LoadDNAMData  // src: GUESS (confidence: medium) (reads a 0x70-byte block via TESFile::ReadData, byteswaps for big-endian, fills weapon data fields, c)
// Reconstruct sub_14028dba0: read/endian-swap 0x70-byte data block, allocate/populate 0x1C sub-struct, and apply fields.
void TESFile::LoadDNAMData(void* out__p, void* rawIn__p) {
    SKD_FN(14028dba0);
    Struct_14028dba0_out* out /* src: GUESS (medium) */ = (Struct_14028dba0_out*)out__p;
    RawBlock* rawIn /* src: GUESS (medium) */ = (RawBlock*)rawIn__p;
    RawBlock local;  // src: GUESS (medium) working copy of the 0x70 block
    local.f00 = 0;
    *(uint64_t*)&local.f04 = 0;
    *(uint16_t*)&local.f0c = 0;
    float d_56a0 = g_TESFile_LoadDNAMData_float_4;  // src: GUESS (low) default float
    *(float*)&local.f10 = d_56a0;
    local.f18 = 0;
    *(uint32_t*)&local.f20 = 0xFF05;
    *(float*)&local.f24 = kFloat_500;
    *(float*)&local.f28 = kFloat_2000;
    *(uint64_t*)&local.f2c = 0;
    local.f34 = 0;
    float d_160 = g_TESFile_LoadDNAMData_float;  // src: GUESS (low) default float
    *(float*)&local.f38 = d_160;
    float d_164 = g_TESFile_LoadDNAMData_float_2;  // src: GUESS (low) default float
    *(float*)&local.f3c = d_164;
    float d_168 = g_TESFile_LoadDNAMData_float_3;  // src: GUESS (low) default float
    *(float*)&local.f40 = d_168;
    float d_16c = g_TESObjectWEAP_Fire_float;  // src: GUESS (low) default float
    *(float*)&local.f44 = d_16c;
    local.f48 = 0x3F800000;
    float d_56a4 = g_TESFile_LoadDNAMData_float_5;  // src: GUESS (low) default float
    *(float*)&local.f4c = d_56a4;
    local.f50 = 0;
    local.f54 = 0xFFFFFFFF;
    *(uint64_t*)&local.f58 = 0;
    local.f60 = 0xFFFFFFFF;
    local.f64 = 0;
    local.f68 = 0x3F800000;

    RawBlock* src = rawIn;  // src: GUESS (medium) block to apply from
    if (!rawIn) {
        memset(&local, 0, sizeof(local));
        if (*(uint8_t*)&this->isBigEndian && this->actualChunkSize < 0x70u) {
            SwapBlock(local);
        }
        this->ReadData(&local, 0x70u);
        if (*(uint8_t*)&this->isBigEndian) {
            SwapBlock(local);
        }
        src = &local;
        d_56a0 = g_TESFile_LoadDNAMData_float_4;
        d_160 = g_TESFile_LoadDNAMData_float;
        d_164 = g_TESFile_LoadDNAMData_float_2;
        d_168 = g_TESFile_LoadDNAMData_float_3;
        d_16c = g_TESObjectWEAP_Fire_float;
        d_56a4 = g_TESFile_LoadDNAMData_float_5;
    }

    SubData* sub = (SubData*)out->rangedData;  // src: GUESS (medium) existing sub-struct
    if (!sub) {
        if (d_56a0 != *(float*)&src->f10 ||
            d_160 != *(float*)&src->f38 ||
            d_16c != *(float*)&src->f44 ||
            d_164 != *(float*)&src->f3c ||
            d_168 != *(float*)&src->f40 ||
            d_56a4 != *(float*)&src->f4c ||
            src->f22 != g_BGSProjectile_GetPreCloneCount_flag) {
            {
                TagScope_14028dba0 scope(0x65);  // src: GUESS (medium) allocation tag scope
                if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2) {
                    MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
                }
                out->rangedData = (long long)((void* (*)(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x1C, 0, false);
            }
            sub = (SubData*)out->rangedData;
            if (sub) {
                goto populate_sub;
            }
        }
    } else {
    populate_sub:
        *(uint32_t*)&sub->f00 = src->f10;
        *(uint32_t*)&((SubData*)out->rangedData)->f04 = src->f38;
        *(uint32_t*)&((SubData*)out->rangedData)->f10 = src->f44;
        *(uint32_t*)&((SubData*)out->rangedData)->f08 = src->f3c;
        *(uint32_t*)&((SubData*)out->rangedData)->f0c = src->f40;
        *(uint32_t*)&((SubData*)out->rangedData)->f14 = src->f4c;
        ((SubData*)out->rangedData)->f18 = src->f22;
    }

    out->unk08 = src->f04;
    out->unk0C = src->f08;
    out->unk10 = src->f24;
    out->unk14 = src->f28;
    out->unk18 = src->f34;
    out->unk1C = src->f48;
    out->unk20 = src->f68;
    out->unk24 = src->f2c;
    out->unk28 = src->f54;
    out->unk2C = src->f60;
    out->unk30 = src->f30;
    out->unk32 = src->f20;
    out->unk33 = src->f21;
    out->unk34 = src->f23;
    out->unk35 = src->f00;
    out->unk36 = src->f0c;
    out->unk37 = src->f0d;

    SubData temp;  // src: GUESS (medium) staging copy passed to sub_140288df0
    temp.f00 = *(float*)&src->f10;
    *(__m128*)&temp.f04 = _mm_loadu_ps((const float*)&src->f38);
    temp.f14 = *(float*)&src->f4c;
    temp.f18 = src->f22;
    OBJ_WEAP_SetupBowData((long long*)out, &temp.f00);
}

// sub_14028dff0  name: TESFile::ReadDNAM  // src: GUESS (confidence: medium) (called from TESObjectWEAP::Load, reads a 0x90-byte record via TESFile::ReadData, unpacks weapon stat)
// sub_14028dff0: takes the 0x90-byte weapon record of an older file version from the file (or from srcBuf) and fills the data of the weapon with it
void TESFile::ReadDNAM(void* out__p, uint8_t* srcBuf /* src: GUESS (medium) */) {
    SKD_FN(14028dff0);
    clib::TESObjectWEAP__Data* out /* src: GUESS (medium) */ = (clib::TESObjectWEAP__Data*)out__p;
    WeaponRecordData recordBuf;  // src: GUESS (medium)
    WeaponRecordData* rec = (WeaponRecordData*)srcBuf;  // src: GUESS (medium)
    if (!srcBuf) {
        memset(&recordBuf, 0, sizeof(recordBuf));
        // Big-endian files need the record swapped; small chunks are swapped before the read too.
        if (*(uint8_t*)&this->isBigEndian && this->actualChunkSize < sizeof(recordBuf)) {
            OBJ_WEAP_Endian(&recordBuf);
        }
        this->ReadData(&recordBuf, sizeof(recordBuf));
        if (*(uint8_t*)&this->isBigEndian) {
            OBJ_WEAP_Endian(&recordBuf);
        }
        rec = &recordBuf;
    }

    WeaponRangedData*& rangedData = (WeaponRangedData*&)out->rangedData;  // src: GUESS (high)
    if (!rangedData) {
        if (g_TESFile_LoadDNAMData_float_4 != rec->sightFOV ||
            g_TESFile_LoadDNAMData_float != rec->unk48 ||
            g_TESObjectWEAP_Fire_float != rec->firingRumbleDuration ||
            g_TESFile_LoadDNAMData_float_2 != rec->firingRumbleLeftMotorStrength ||
            g_TESFile_LoadDNAMData_float_3 != rec->firingRumbleRightMotorStrength ||
            g_TESFile_LoadDNAMData_float_5 != rec->unk60 ||
            rec->numProjectiles != g_BGSProjectile_GetPreCloneCount_flag) {
            // Allocation is tagged with 0x65 for the duration of the call.
            TagScope_14028dff0 scope(0x65);
            if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2) {
                MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
            }
            rangedData = (WeaponRangedData*)((void* (*)(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, sizeof(WeaponRangedData), 0, false);
        }
    }
    if (rangedData) {
        rangedData->sightFOV = rec->sightFOV;
        rangedData->unk04 = rec->unk48;
        rangedData->firingRumbleDuration = rec->firingRumbleDuration;
        rangedData->firingRumbleLeftMotorStrength = rec->firingRumbleLeftMotorStrength;
        rangedData->firingRumbleRightMotorStrength = rec->firingRumbleRightMotorStrength;
        rangedData->unk14 = rec->unk60;
        rangedData->numProjectiles = rec->numProjectiles;
    }

    out->speed = rec->speed;
    out->reach = rec->reach;
    out->minRange = rec->minRange;
    out->maxRange = rec->maxRange;
    out->animationAttackMult = rec->animationAttackMult;
    out->damageToWeaponMult = rec->damageToWeaponMult;
    out->staggerValue = 1.0f;
    out->hitBehavior = rec->hitBehavior;
    out->skill = rec->skill;
    out->resistance = rec->resistance;
    out->flags2 = rec->flags2;
    out->baseVATSToHitChance = rec->baseVATSToHitChance;
    out->attackAnimation = rec->attackAnimation;
    out->embeddedWeaponAV = rec->embeddedWeaponAV;
    out->animationType = rec->animationType;
    out->flags = rec->flags;
    out->unk37 = rec->unk20;

    WeaponRangedData bowData;  // src: GUESS (medium)
    bowData.sightFOV = rec->sightFOV;
    bowData.unk04 = rec->unk48;
    bowData.firingRumbleLeftMotorStrength = rec->firingRumbleLeftMotorStrength;
    bowData.firingRumbleRightMotorStrength = rec->firingRumbleRightMotorStrength;
    bowData.firingRumbleDuration = rec->firingRumbleDuration;
    bowData.unk14 = rec->unk60;
    bowData.numProjectiles = rec->numProjectiles;
    OBJ_WEAP_SetupBowData((long long*)out, &bowData.sightFOV);
}

// sub_140313ae0  name: TESFile::ReadEndianAware  // src: GUESS (confidence: low) (4-byte read, 16-bit swaps when isBigEndian)
char TESFile::ReadEndianAware(uint16_t* swapBuf /* src: GUESS (medium) */) {
    SKD_FN(140313ae0);
    char readResult;  // src: GUESS (medium)
    // Swap only for big-endian files, and only when the chunk is too small to be read as-is.
    if (this->isBigEndian && this->actualChunkSize < 4u) {
        *swapBuf = _rotr16(*swapBuf, 8);
        swapBuf[1] = _rotr16(swapBuf[1], 8);
    }
    readResult = this->ReadData(swapBuf, 4u);  // src: GUESS (low)
    if (this->isBigEndian) {
        *swapBuf = _rotr16(*swapBuf, 8);
        swapBuf[1] = _rotr16(swapBuf[1], 8);
    }
    return readResult;  // src: GUESS (low)
}

// sub_1403b5c50  name: TESFile::ReadEndianAwareEntry  // src: GUESS (confidence: low) (reads 20 bytes via TESFile, byte-swaps before and after when big-endian; exact record unknown)
bool TESFile::ReadEndianAwareEntry(char* recordBuf /* src: GUESS (medium) */) {
    SKD_FN(1403b5c50);
    bool readOk;  // src: GUESS (high)
    if (this->isBigEndian && this->actualChunkSize < 0x14u) {
        swap_rec(recordBuf);
    }
    readOk = this->ReadData(recordBuf, 0x14u);  // src: GUESS (low)
    if (this->isBigEndian) {
        swap_rec(recordBuf);
    }
    return readOk;  // src: GUESS (low)
}

// sub_1403b5d40  name: TESFile::ReadRecordHeader  // src: GUESS (confidence: low) (12-byte read via ReadData, big-endian byteswap)
char TESFile::ReadRecordHeader_1403b5d40(unsigned short* header /* src: GUESS (medium) */) {
    SKD_FN(1403b5d40);
    char readResult;  // src: GUESS (medium)
    // Big-endian files store the header swapped; undo it before reading.
    if (*(char*)&this->isBigEndian && this->actualChunkSize < 0xCu) {
        header[0] = _rotr16(header[0], 8);
        header[1] = _rotr16(header[1], 8);
        *((unsigned*)header + 1) = _byteswap_ulong(*((unsigned*)header + 1));
    }
    readResult = this->ReadData(header, 0xCu);  // src: GUESS (low)
    // Swap back to the big-endian on-disk form.
    if (*(char*)&this->isBigEndian) {
        header[0] = _rotr16(header[0], 8);
        header[1] = _rotr16(header[1], 8);
        *((unsigned*)header + 1) = _byteswap_ulong(*((unsigned*)header + 1));
    }
    return readResult;  // src: GUESS (low)
}

// sub_1403b5dc0  name: TESFile::ReadRelationData  // src: GUESS (confidence: medium) (reads a 12-byte struct via TESFile::ReadData with big-endian swaps, matching the XNAM faction relati)
// sub_1403b5dc0: conditional sub_1404a3350 around sub_1401cdd10(a1, a2, 12); returns its bool result.
bool TESFile::ReadRelationData(void* buf /* src: GUESS (low) */) {
    SKD_FN(1403b5dc0);
    if (this->isBigEndian && this->actualChunkSize < 0xCu)
        ByteSwapDwordPair(buf);
    bool readOk = this->ReadData(buf, 0xCu);  // src: GUESS (medium)
    if (this->isBigEndian)
        ByteSwapDwordPair(buf);
    return readOk;  // src: GUESS (low)
}

// sub_1403ca810  name: TESFile::ReadEndianAdjustedData  // src: GUESS (confidence: low) (wraps TESFile::ReadData for a 0x14-byte read, byteswapping dwords at +8/+0x10 when big-endian)
// sub_1403ca810: conditional bswap of dwords at +8/+0x10 around sub_1401cdd10(a1, a2, 0x14).
char TESFile::ReadEndianAdjustedData(Struct_14027d2e0* dst /* src: GUESS (medium) */) {
    SKD_FN(1403ca810);
    char readOk;  // src: GUESS (low)
    // Swap the two dword fields when the file is big-endian and the chunk is short
    if (this->isBigEndian && this->actualChunkSize < 0x14u) {
        dst->unk08 = _byteswap_ulong(dst->unk08);
        dst->unk10 = _byteswap_ulong(dst->unk10);
    }
    readOk = this->ReadData(dst, 0x14u);  // src: GUESS (low)
    // Swap back after the read when the file is big-endian
    if (this->isBigEndian) {
        dst->unk08 = _byteswap_ulong(dst->unk08);
        dst->unk10 = _byteswap_ulong(dst->unk10);
    }
    return readOk;  // src: GUESS (low)
}

// sub_1403f3770  name: TESFile::ReadEndianCorrectedDWORD  // src: GUESS (confidence: low) (byte-swaps two words around a 4-byte TESFile::ReadData call when big-endian)
// sub_1403f3770: conditional byte-swap of two words around sub_1401cdd10(a1, a2, 4)
char TESFile::ReadEndianCorrectedDWORD(uint16_t* words /* src: GUESS (medium) */) {
    SKD_FN(1403f3770);
    char status;  // src: GUESS (low)
    // Swap words to native order before the read when the file is big-endian and the chunk is small
    if (this->isBigEndian && this->actualChunkSize < 4u) {
        words[1] = _rotr16(words[1], 8);
        words[0] = _rotr16(words[0], 8);
    }
    status = this->ReadData(words, 4u);  // src: GUESS (low)
    // Swap back to the big-endian layout after the read
    if (this->isBigEndian) {
        words[1] = _rotr16(words[1], 8);
        words[0] = _rotr16(words[0], 8);
    }
    return status;  // src: GUESS (low)
}

// sub_14048cc80  name: TESFile::ReadHeaderPair  // src: GUESS (confidence: low) (reads 8 bytes via ReadData, byteswaps both dwords if big endian)
char TESFile::ReadHeaderPair(unsigned int* outPair /* src: GUESS (medium) */) {
    SKD_FN(14048cc80);
    char ok;  // src: GUESS (medium)
    // Small chunks in big-endian files are swapped before the read, as the read result is swapped back below.
    if (this->isBigEndian && this->actualChunkSize < 8u) {
        *outPair = _byteswap_ulong(*outPair);
        outPair[1] = _byteswap_ulong(outPair[1]);
    }
    ok = this->ReadData(outPair, 8u);  // src: GUESS (low)
    if (this->isBigEndian) {
        *outPair = _byteswap_ulong(*outPair);
        outPair[1] = _byteswap_ulong(outPair[1]);
    }
    return ok;  // src: GUESS (low)
}

// sub_1401ce180  name: TESFile::AddChunk  // src: FO4_PDB (?AddChunk@TESFile@@QEAA?AW4TES_RETURN_CODE@@W4CHUNK_ID@@PEAXI@Z, matched within its source file (tools: small pool), confidence: medium: score 14.5, gap 7.9)
// locals: src: GUESS (confidence: medium) (named from their use)
// Stream write helper: header/size-word framing via stream vtable, then sub_1401cfe50 payload write; errno=10 on short write.
int TESFile::AddChunk(int chunkId /* src: GUESS (medium) */, void* chunkData /* src: GUESS (medium) */, unsigned dataSize /* src: GUESS (medium) */) {
    SKD_FN(1401ce180);
    unsigned short truncatedSize = dataSize;
    int itemCount;
    // splitlocal_fix: retail stack record rsp+0x34..0x3a {headerId +0x0, headerSize +0x4} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v17[0x4 + 0x10];
    using slf_v17_t0 = int;
    slf_v17_t0& headerId = *reinterpret_cast<slf_v17_t0*>(slf_v17 + 0x4 + 0x0);
    static_assert(sizeof(slf_v17_t0) <= 0x4, "splitlocal_fix: headerId overruns its retail slot");
    using slf_v17_t1 = unsigned short;
    slf_v17_t1& headerSize = *reinterpret_cast<slf_v17_t1*>(slf_v17 + 0x4 + 0x4);
    static_assert(sizeof(slf_v17_t1) <= 0x2, "splitlocal_fix: headerSize overruns its retail slot");
    if (dataSize > 0xFFFF) {
        Struct_1401ce180_v10* largeHeaderStream = (Struct_1401ce180_v10*)((Struct_1401ce180_a1*)this)->file;
        ((Struct_1401ce180_a1*)this)->saveChunkOffset += 0xa;
        headerId = 0x58585858;
        headerSize = 4;
        itemCount = 1;
        unsigned largeHeaderWritten = (((StreamWriteFn)largeHeaderStream->writeFunction))(largeHeaderStream, &headerId, 6, &itemCount, 1);
        largeHeaderStream->position += largeHeaderWritten;
        if (largeHeaderWritten < 6) goto fail;
        Struct_1401ce180_v10* largePayloadStream = (Struct_1401ce180_v10*)((Struct_1401ce180_a1*)this)->file;
        ((Struct_1401ce180_a1*)this)->lastError = 0;
        itemCount = 1;
        unsigned largePayloadWritten = (((StreamWriteFn)largePayloadStream->writeFunction))(largePayloadStream, &dataSize, 4, &itemCount, 1);
        largePayloadStream->position += largePayloadWritten;
        if (largePayloadWritten < 4) goto fail;
        truncatedSize = 0;
        ((Struct_1401ce180_a1*)this)->lastError = 0;
    }
    Struct_1401ce180_v10* headerStream = (Struct_1401ce180_v10*)((Struct_1401ce180_a1*)this)->file;
    headerSize = truncatedSize;
    headerId = chunkId;
    ((Struct_1401ce180_a1*)this)->saveChunkOffset += dataSize + 6;
    itemCount = 1;
    unsigned headerWritten = (((StreamWriteFn)headerStream->writeFunction))(headerStream, &headerId, 6, &itemCount, 1);
    headerStream->position += headerWritten;
    if (headerWritten < 6) goto fail;
    ((Struct_1401ce180_a1*)this)->lastError = 0;
    return TESFile_EasyWrite((TESFile*)((Struct_1401ce180_a1*)this), chunkData, dataSize);
fail:
    ((void (*)())_errno)();
    ((Struct_1401ce180_a1*)this)->lastError = 0xa;
    return 0xa;
}

// sub_1401cbc90  name: TESFile::GetIndexFile  // src: FO4_PDB (TESFile::GetIndexFile, confidence: medium; stands at the same place in 1 paired function; 5 neighbours of the same source file paired; size 1.0; callees same 0, other 0)
// sub_1401cbc90 -- get the n-th loaded file of a TESFile-like owner: 0 -> owner itself, n -> owner->files[n-1]
// (count at +0x460, pointer array at +0x468); out of range -> null.
TESFile* TESFile::GetMasterByIndex(unsigned n) {
    SKD_FN(1401cbc90);
    if (n > this->masterCount)
        return nullptr;
    if (!n)
        return this;
    TESFile** arr = this->masterPtrs;  // src: GUESS (medium)
    if (arr)
        return arr[n - 1];
    return nullptr;
}

// sub_1401cbd00  name: TESFile::GetMasterCount  // src: GUESS (confidence: medium) (returns masterCount (+0x460); class from both neighbours or the callers)
unsigned int TESFile::GetMasterCount() {
    SKD_FN(1401cbd00);
    return this->masterCount;
}

// sub_1401cc6b0  name: TESFile::GetCompileIndex  // src: GUESS (confidence: medium) (returns compileIndex (+0x478); class from both neighbours or the callers)
unsigned int TESFile::GetCompileIndex() {
    SKD_FN(1401cc6b0);
    return this->compileIndex;
}

// sub_1401cc6c0  name: TESFile::SetCompileIndex  // src: GUESS (confidence: medium) (writes idx into top byte of next-object-id at +0x434 and into compile index at +0x478)
// sub_1401cc6c0 -- TESFile::SetCompileIndex(idx): store idx as the top byte of the next-object-id word
// (+0x434) and as the file's compile index (+0x478).
void TESFile::SetCompileIndex(unsigned char idx /* src: GUESS (high) */) {
    SKD_FN(1401cc6c0);
    this->nextFormID &= 0xFFFFFFu;
    this->nextFormID |= (unsigned)idx << 24;
    ((char*)this)[0x478] = idx;
}

// sub_1401ce420  name: TESFile::TestRecordFlagsBit9  // src: GUESS (confidence: medium) (tests bit 9 of recordFlags (+0x438); class from both neighbours or the callers)
bool TESFile::TestRecordFlagsBit9() {
    SKD_FN(1401ce420);
    return ((this->recordFlags >> 9) & 1) != 0;
}

// sub_1401ce650  name: TESFile::QDelocalized  // src: FO4_PDB (TESFile::QDelocalized, confidence: high; stands at the same place in 3 paired functions; 6 neighbours of the same source file paired; size 1.0; callees same 0, other 0)
bool TESFile::TestRecordFlagsBit7() {
    SKD_FN(1401ce650);
    return ((this->recordFlags >> 7) & 1) != 0;
}

// sub_1401cfcf0  name: TESFile::SeekRaw  // src: GUESS (confidence: medium) (Clamps cursor on preloaded image for whence 0/1/2, else forwards to BSFile vtable seek; called by TE)
// sub_1401cfcf0 -- TESFile raw seek(offset, whence): whence 0 = from start, 1 = from cursor,
// 2 = from end. On the preloaded image (+0x18/+0x20/+0x24, flag +0x29) the cursor is clamped to
// [0, size]; otherwise forwards to BSFile vtable slot +0x30 with the TESFile as 4th argument.
void TESFile::SeekRaw(int offset /* src: GUESS (medium) */, unsigned whence /* src: GUESS (high) */) {
    SKD_FN(1401cfcf0);
    if (bLoadEsmInMemory_Archive && this->isInMemory) {
        if (this->memoryBuffer) {
            unsigned imageSize = this->memoryBufferSize;  // src: GUESS (medium)
            if (imageSize) {
                if (whence) {
                    unsigned whenceRel = whence - 1;  // src: GUESS (medium)
                    if (whenceRel) {
                        if (whenceRel == 1) {
                            if (offset < 0 && (unsigned)-offset > imageSize)
                                offset = -(int)imageSize;
                            unsigned newPos = imageSize + (unsigned)offset;  // src: GUESS (low)
                            if (imageSize < newPos)
                                newPos = imageSize;
                            this->memoryReadOffset = newPos;
                        }
                    } else {
                        if (offset < 0) {
                            unsigned curPos = this->memoryReadOffset;  // src: GUESS (low)
                            if ((unsigned)-offset > curPos)
                                offset = -(int)curPos;
                        }
                        unsigned newPos = (unsigned)offset + this->memoryReadOffset;  // src: GUESS (low)
                        if (imageSize < newPos)
                            newPos = imageSize;
                        this->memoryReadOffset = newPos;
                    }
                } else {
                    unsigned newPos = 0;  // src: GUESS (low)
                    if (offset >= 0)
                        newPos = offset;
                    if (imageSize < newPos)
                        newPos = imageSize;
                    this->memoryReadOffset = newPos;
                }
            }
        }
    } else {
        void** file = (void**)this->file;  // src: GUESS (medium)
        if (file)
            ((void (*)(void*, int, unsigned int, void*))(*(const NiFile_vtbl**)file)->seek_6)(file, offset, whence, this);
    }
}

// sub_140204000  name: TESFile::ReadDataEndianSwapped  // src: GUESS (confidence: medium) (wraps TESFile::ReadData for a 32-byte read, byteswaps 8 dwords when isBigEndian)
bool TESFile::ReadDataEndianSwapped(unsigned int* dwords /* src: GUESS (medium) */) {
    SKD_FN(140204000);
    u64 swapCount = 7;  // src: GUESS (medium) -- 7 dwords swapped before the 8th
    if (this->isBigEndian && this->actualChunkSize < 0x20u) {
        unsigned int* src = dwords;  // src: GUESS (medium)
        unsigned int* dst = dwords;  // src: GUESS (medium)
        u64 count = 7;  // src: GUESS (medium)
        do {
            unsigned int value = *src++;  // src: GUESS (medium)
            *dst++ = _byteswap_ulong(value);
            count--;
        } while (count);
        dwords[7] = _byteswap_ulong(dwords[7]);
    }
    bool result = this->ReadData(dwords, 0x20u);  // src: GUESS (medium)
    if (this->isBigEndian) {
        unsigned int* readPtr = dwords;  // src: GUESS (medium)
        unsigned int* writePtr = dwords;  // src: GUESS (medium)
        do {
            unsigned int value = *readPtr;  // src: GUESS (medium)
            ++writePtr;
            ++readPtr;
            writePtr[-1] = _byteswap_ulong(value);
            swapCount--;
        } while (swapCount);
        dwords[7] = _byteswap_ulong(dwords[7]);
    }
    return result;
}

// sub_1402634c0  name: TESFile::ReadChunk  // src: GUESS (confidence: medium) (copies actualChunkSize, calls TESFile::ReadData into a slot, then conditionally post-processes the b)
// sub_1402634c0: reads a1 fields into a stack frame, calls sub_1401cdd10, conditionally calls sub_140263100, then releases the slot.
bool TESFile::ReadChunk(char* outBuf /* src: GUESS (low) (passed to sub_140263100 as first arg) */) {
    SKD_FN(1402634c0);
    struct Frame {
        void* slot;  // src: GUESS (medium) (filled by sub_140ec1910, released by SlotGuard)
        unsigned size;  // src: GUESS (high) (copied from this->actualChunkSize)
        void* slotCopy;  // src: GUESS (medium) (copy of slot)
        unsigned short formVersion;  // src: GUESS (high) (copied from this->currentform.formVersion)
    } frame;  // src: GUESS (medium) (stack frame holding the chunk read state)
    frame.size = this->actualChunkSize;
    sub_140ec1910(&frame.slot);
    SlotGuard guard = {&frame.slot};  // src: GUESS (medium) (RAII release of the slot)
    frame.slotCopy = frame.slot;
    frame.formVersion = this->currentform.formVersion;
    bool ok = this->ReadData(frame.slot, frame.size);  // src: GUESS (medium) (return value gates the second call)
    if (ok)
        BGSLensFlareSpriteData_LoadFrom(outBuf, &frame.slot);
    return ok;  // src: GUESS (low)
}

// sub_14032c620  name: TESFile::ReadEndianSwappedHeader  // src: GUESS (confidence: medium) (reads 6 bytes via TESFile::ReadData, byte-swaps the 16-bit field at offset 4 when isBigEndian)
bool TESFile::ReadEndianSwappedHeader(Struct_14027d2e0* dst /* src: GUESS (medium) */) {
    SKD_FN(14032c620);
    if (this->isBigEndian && (unsigned)(int)this->actualChunkSize < 6u)
        dst->unk04 = _rotr16(dst->unk04, 8);
    bool readOk = this->ReadData(dst, 6u);  // src: GUESS (low)
    if (this->isBigEndian)
        dst->unk04 = _rotr16(dst->unk04, 8);
    return readOk;  // src: GUESS (low)
}

// sub_1404501e0  name: TESFile::ReadVector4  // src: GUESS (confidence: medium) (reads 16 bytes via TESFile::ReadData, conditionally byte-swaps for big-endian files)
// Conditionally calls sub_1404a57e0 around sub_1401cdd10(self, dst, 0x10) based on flag at +0x2e9; returns its bool result.
bool TESFile::ReadVector4(void* dst /* src: GUESS (medium) */) {
    SKD_FN(1404501e0);
    if (this->isBigEndian && this->actualChunkSize < 0x10u)
        PACK_TARG_FILE_Endian(dst);
    bool ok = this->ReadData(dst, 0x10u);  // src: GUESS (medium)
    if (this->isBigEndian)
        PACK_TARG_FILE_Endian(dst);
    return ok;  // src: GUESS (low)
}

// sub_140450250  name: TESFile::ReadChunkHeader  // src: GUESS (confidence: medium) (reads 12 bytes via TESFile::ReadData, byte-swaps only when isBigEndian is set)
bool TESFile::ReadChunkHeader_140450250(void* dst /* src: GUESS (medium) */) {
    SKD_FN(140450250);
    unsigned char ok;  // src: GUESS (medium)
    // Signed compare against 0xC, matching the original int view of actualChunkSize.
    if (this->isBigEndian && (int)this->actualChunkSize < 0xC)
        ByteSwapWordPair(dst);
    ok = (unsigned char)this->ReadData(dst, 0xC);  // src: GUESS (low)
    if (this->isBigEndian)
        ByteSwapWordPair(dst);
    return ok;  // src: GUESS (low)
}

// sub_140452e40  name: TESFile::ReadUInt32  // src: GUESS (confidence: medium) (wraps TESFile::ReadData for 4 bytes, byteswaps when isBigEndian is set)
char TESFile::ReadUInt32_140452e40(unsigned int* value /* src: GUESS (medium) */) {
    SKD_FN(140452e40);
    if (this->isBigEndian && this->actualChunkSize < 4u)
        *value = _byteswap_ulong(*value);
    char result = this->ReadData(value, 4u);  // src: GUESS (high)
    if (this->isBigEndian)
        *value = _byteswap_ulong(*value);
    return result;
}
