// BGSAIWorldLocationInteriorCell: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSAIWorldLocationInteriorCell.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BGSAIWorldLocationInteriorCell.cpp.
#include "types/BGSAIWorldLocationInteriorCell.h"
#include "types/BGSSaveGameBuffer.h"
#include "tes_sub_record.h"
#include "module_tls.h"
#include "engine_slots.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/BSTDerivedCreator.h"
#include "types/TESObjectCELL.h"
#include <windows.h>
#include <intrin.h>
#include "mem_scrap_buffer_field.h"
#include <stdint.h>
#include "types/TESObjectREFR.h"
#include <xmmintrin.h>
#include <stddef.h>
#include <new>
#include <string.h>
#include "skd_ints.h"
#include "scatter_body.h"  // SCATTER_BODY: the BSTScatterTableBody (+8) of a BSTScatterTable member
#include "bs_spin_lock.h"
#include "ref_release.h"
#include "global_names.h"  // global names

namespace {
// Struct_140447b30_name: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140447b30_name {
    void* typeName;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140447b30_name) == 0x8, "Struct_140447b30_name layout");
}
namespace {
// Struct_1402bd290_unk118_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402bd290_unk118_2 {
    unsigned char _pad_0[0x30];
    char* unk30;  // 30
};
}
namespace {
static_assert(sizeof(Struct_1402bd290_unk118_2) == 0x38, "Struct_1402bd290_unk118_2 layout");
}
namespace {
// Struct_1402d9100_obj_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402d9100_obj_2 {
    unsigned char _pad_0[0x20];
    void* unk20;  // 20
};
}
namespace {
static_assert(sizeof(Struct_1402d9100_obj_2) == 0x28, "Struct_1402d9100_obj_2 layout");
}
namespace {
// Struct_1402ba8b0_e: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402ba8b0_e {
    unsigned char _pad_0[0x28];
    int unk28;  // 28
};
}
namespace {
static_assert(sizeof(Struct_1402ba8b0_e) == 0x2C, "Struct_1402ba8b0_e layout");
}
namespace {
// Struct_1402ba8b0_elem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402ba8b0_elem {
    unsigned char _pad_0[0x28];
    int unk28;  // 28
};
}
namespace {
static_assert(sizeof(Struct_1402ba8b0_elem) == 0x2C, "Struct_1402ba8b0_elem layout");
}
namespace {
// Struct_1402bee50_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402bee50_base {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0xF8];          // 08  src: SHAPE (embedded object: address only)
    unsigned char unk100[0x668];        // 100  src: SHAPE (embedded object: address only)
    unsigned char unk768[0x8];          // 768  src: SHAPE (embedded object: address only)
};
}
namespace {
static_assert(sizeof(Struct_1402bee50_base) == 0x770, "Struct_1402bee50_base layout");
}
namespace {
// Struct_1402bee50_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402bee50_obj {
    unsigned char _pad_0[0x28];
    int unk28;  // 28
};
}
namespace {
static_assert(sizeof(Struct_1402bee50_obj) == 0x2C, "Struct_1402bee50_obj layout");
}
namespace {
// Struct_1402c02b0_heightData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402c02b0_heightData {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x4];  // 04  src: SHAPE (embedded object: address only)
};
}
namespace {
static_assert(sizeof(Struct_1402c02b0_heightData) == 0x8, "Struct_1402c02b0_heightData layout");
}
namespace {
// Struct_1402cb870_singleton: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402cb870_singleton {
    unsigned char _pad_0[0x1B8];
    unsigned char unk1B8[0x8];  // 1B8  src: SHAPE (embedded object: address only)
};
}
namespace {
static_assert(sizeof(Struct_1402cb870_singleton) == 0x1C0, "Struct_1402cb870_singleton layout");
}
namespace {
// Struct_1402db280_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402db280_refObj {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x18];          // 08  src: SHAPE (embedded object: address only)
    unsigned char unk20[0x8];           // 20  src: SHAPE (embedded object: address only)
    int unk28;                          // 28
};
}
namespace {
static_assert(sizeof(Struct_1402db280_refObj) == 0x2C, "Struct_1402db280_refObj layout");
}
namespace {
// Struct_1404494c0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404494c0_obj {
    unsigned char _pad_0[0x10];
    float location;  // 10  src: GUESS (medium)
};
}
namespace {
static_assert(sizeof(Struct_1404494c0_obj) == 0x14, "Struct_1404494c0_obj layout");
}
namespace {
// Struct_1402ba8b0_arr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402ba8b0_arr {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    unsigned int unk10;                 // 10
    unsigned char _pad_14[0x4];
};
}
namespace {
static_assert(sizeof(Struct_1402ba8b0_arr) == 0x18, "Struct_1402ba8b0_arr layout");
}
namespace {
struct Struct_1402bd290_innerTable;
}
namespace {
// Struct_1402bd290_unk118: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402bd290_unk118 {
    unsigned char _pad_0[0x10];
    Struct_1402bd290_innerTable* unk10;  // 10
};
}
namespace {
static_assert(sizeof(Struct_1402bd290_unk118) == 0x18, "Struct_1402bd290_unk118 layout");
}
namespace {
// Struct_1402bd290_slotTable: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402bd290_slotTable {
    unsigned char _pad_0[0x118];
    char* unk118;  // 118
    unsigned char _pad_120[0x4];
    unsigned short unk124;  // 124
    unsigned char _pad_126[0x2];
};
}
namespace {
static_assert(sizeof(Struct_1402bd290_slotTable) == 0x128, "Struct_1402bd290_slotTable layout");
}
namespace {
// Struct_1402c24e0_DAT_14219e5c0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402c24e0_DAT_14219e5c0 {
    unsigned char _pad_0[0x160];
    unsigned int unk160;  // 160
};
}
namespace {
static_assert(sizeof(Struct_1402c24e0_DAT_14219e5c0) == 0x164, "Struct_1402c24e0_DAT_14219e5c0 layout");
}
namespace {
// Struct_1402c35c0_pos: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402c35c0_pos {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
};
}
namespace {
static_assert(sizeof(Struct_1402c35c0_pos) == 0xC, "Struct_1402c35c0_pos layout");
}
namespace {
// Struct_1402c5ce0_lighting: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402c5ce0_lighting {
    unsigned char _pad_0[0x178];
    unsigned int unk178;  // 178
};
}
namespace {
static_assert(sizeof(Struct_1402c5ce0_lighting) == 0x17C, "Struct_1402c5ce0_lighting layout");
}
namespace {
// Struct_1402c7d20_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402c7d20_unk00 {
    unsigned char _pad_0[0x1A8];
    unsigned char unk1A8[0x8];  // 1A8  src: SHAPE (embedded object: address only)
};
}
namespace {
static_assert(sizeof(Struct_1402c7d20_unk00) == 0x1B0, "Struct_1402c7d20_unk00 layout");
}
namespace {
// Struct_1402c8010_buf: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402c8010_buf {
    unsigned char _pad_0[0x1B];
    unsigned char unk1B[0x5];  // 1B  src: SHAPE (embedded object: address only)
};
}
namespace {
static_assert(sizeof(Struct_1402c8010_buf) == 0x20, "Struct_1402c8010_buf layout");
}
namespace {
// Struct_1402c9900_loadedData: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402c9900_loadedData {
    unsigned char _pad_0[0x174];
    int unk174;  // 174
};
}
namespace {
static_assert(sizeof(Struct_1402c9900_loadedData) == 0x178, "Struct_1402c9900_loadedData layout");
}
namespace {
// Struct_1402cbf50_p128: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402cbf50_p128 {
    unsigned char _pad_0[0x220];
    void* unk220;  // 220
};
}
namespace {
static_assert(sizeof(Struct_1402cbf50_p128) == 0x228, "Struct_1402cbf50_p128 layout");
}
namespace {
// Struct_1402d9100_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402d9100_unk20 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
}
namespace {
static_assert(sizeof(Struct_1402d9100_unk20) == 0x10, "Struct_1402d9100_unk20 layout");
}
namespace {
// Struct_1402bd290_slotObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402bd290_slotObj {
    void* unk00;                        // 00
    char* unk08;                        // 08
};
}
namespace {
static_assert(sizeof(Struct_1402bd290_slotObj) == 0x10, "Struct_1402bd290_slotObj layout");
}
namespace {
// Struct_1402beb40_entryData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402beb40_entryData {
    unsigned char _pad_0[0x2C];
    unsigned int unk2C;  // 2C
};
}
namespace {
static_assert(sizeof(Struct_1402beb40_entryData) == 0x30, "Struct_1402beb40_entryData layout");
}
namespace {
// Struct_1402bf340_dataPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402bf340_dataPtr {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
}
namespace {
static_assert(sizeof(Struct_1402bf340_dataPtr) == 0x28, "Struct_1402bf340_dataPtr layout");
}
namespace {
// Struct_1402c18e0_entryRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402c18e0_entryRef {
    unsigned char _pad_0[0x20];
    long long unk20;                    // 20
    unsigned char unk28[0x8];           // 28  src: SHAPE (embedded object: address only)
};
}
namespace {
static_assert(sizeof(Struct_1402c18e0_entryRef) == 0x30, "Struct_1402c18e0_entryRef layout");
}
namespace {
// Struct_1402c4f50_spinLock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402c4f50_spinLock {
    unsigned int unk00;                 // 00
    unsigned char unk04[0x4];           // 04  src: SHAPE (embedded object: address only)
};
}
namespace {
static_assert(sizeof(Struct_1402c4f50_spinLock) == 0x8, "Struct_1402c4f50_spinLock layout");
}
namespace {
// Struct_1402cb870_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402cb870_arr {
    char* unk00;  // 00
    unsigned char _pad_8[0x8];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x4];
};
}
namespace {
static_assert(sizeof(Struct_1402cb870_arr) == 0x18, "Struct_1402cb870_arr layout");
}
namespace {
// Struct_1402db380_found: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402db380_found {
    unsigned char _pad_0[0x20];
    char* unk20;                        // 20
    unsigned char unk28[0x8];           // 28  src: SHAPE (embedded object: address only)
};
}
namespace {
static_assert(sizeof(Struct_1402db380_found) == 0x30, "Struct_1402db380_found layout");
}
namespace {
// Struct_1402db430_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402db430_obj {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];           // 20  src: SHAPE (embedded object: address only)
    int unk28;                          // 28
};
}
namespace {
static_assert(sizeof(Struct_1402db430_obj) == 0x2C, "Struct_1402db430_obj layout");
}
namespace {
struct Struct_1402d9100_nodeRef;
}
namespace {
// Struct_1402d9100_nodeRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402d9100_nodeRef {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x4];
    Struct_1402d9100_nodeRef* unk08;  // 08
};
}
namespace {
static_assert(sizeof(Struct_1402d9100_nodeRef) == 0x10, "Struct_1402d9100_nodeRef layout");
}
namespace {
// Struct_1402b9750_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402b9750_arr {
    unsigned char _pad_0[0x20];
    void* unk20;  // 20
};
}
namespace {
static_assert(sizeof(Struct_1402b9750_arr) == 0x28, "Struct_1402b9750_arr layout");
}
namespace {
// Struct_1402bd290_innerTable: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402bd290_innerTable {
    unsigned char _pad_0[0x118];
    void* unk118;  // 118
};
}
namespace {
static_assert(sizeof(Struct_1402bd290_innerTable) == 0x120, "Struct_1402bd290_innerTable layout");
}
namespace {
// Struct_1402c1be0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402c1be0_p {
    unsigned char _pad_0[0x40];
    void* unk40;  // 40
};
}
namespace {
static_assert(sizeof(Struct_1402c1be0_p) == 0x48, "Struct_1402c1be0_p layout");
}
namespace {
// Struct_1402cbf50_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402cbf50_slot {
    void* unk00;  // 00
};
}
namespace {
static_assert(sizeof(Struct_1402cbf50_slot) == 0x8, "Struct_1402cbf50_slot layout");
}
namespace {
// Struct_1402bcef0_lightNode: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402bcef0_lightNode {
    unsigned char _pad_0[0x118];
    void* unk118;  // 118
    unsigned char _pad_120[0x4];
    unsigned short unk124;  // 124
    unsigned char _pad_126[0x2];
};
}
namespace {
static_assert(sizeof(Struct_1402bcef0_lightNode) == 0x128, "Struct_1402bcef0_lightNode layout");
}
namespace {
// Struct_1402bee50_data: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402bee50_data {
    unsigned long long unk00;  // 00
    unsigned char _pad_8[0x1C];
    float unk24;  // 24
};
}
namespace {
static_assert(sizeof(Struct_1402bee50_data) == 0x28, "Struct_1402bee50_data layout");
}
namespace {
// Struct_1402bee50_world_unk128: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1402bee50_world::unk128; class not known)
struct Struct_1402bee50_world_unk128 {
    unsigned char _pad_0[0x18];
    Struct_1402bee50_data* unk18;  // 18
};
}
namespace {
static_assert(sizeof(Struct_1402bee50_world_unk128) == 0x20, "Struct_1402bee50_world_unk128 layout");
}
namespace {
// Struct_1402bee50_world: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402bee50_world {
    unsigned long long unk00;  // 00
    unsigned char _pad_8[0x120];
    Struct_1402bee50_world_unk128* unk128;  // 128
};
}
namespace {
static_assert(sizeof(Struct_1402bee50_world) == 0x130, "Struct_1402bee50_world layout");
}
namespace {
// Struct_1402bfb10_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402bfb10_obj {
    void* unk00;  // 00
    unsigned char _pad_8[0xEC];
    unsigned int unkF4;  // F4
    unsigned char _pad_F8[0x38];
    unsigned int unk130;  // 130
    unsigned char _pad_134[0x4];
};
}
namespace {
static_assert(sizeof(Struct_1402bfb10_obj) == 0x138, "Struct_1402bfb10_obj layout");
}
namespace {
// Struct_1402c24e0_cur: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402c24e0_cur {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x4];
    void* unk08;  // 08
};
}
namespace {
static_assert(sizeof(Struct_1402c24e0_cur) == 0x10, "Struct_1402c24e0_cur layout");
}
namespace {
// Struct_1402b9750_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402b9750_p {
    unsigned char _pad_0[0x40];
    void* unk40;  // 40
    unsigned char _pad_48[0xC];
    float unk54;                        // 54
    float unk58;                        // 58
    float unk5C;                        // 5C
};
}
namespace {
static_assert(sizeof(Struct_1402b9750_p) == 0x60, "Struct_1402b9750_p layout");
}
namespace {
// Struct_1402c7d20_resultPtr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402c7d20_resultPtr {
    Struct_1402c7d20_unk00* unk00;      // 00
    void* unk08;                        // 08
    long long unk10;                    // 10
    unsigned char _pad_18[0x100];
    void* unk118;  // 118
    unsigned char _pad_120[0x4];
    unsigned short unk124;  // 124
    unsigned char _pad_126[0x2];
};
}
namespace {
static_assert(sizeof(Struct_1402c7d20_resultPtr) == 0x128, "Struct_1402c7d20_resultPtr layout");
}
namespace {
// Struct_1402cb870_extraList: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402cb870_extraList {
    unsigned char _pad_0[0x10];
    void* unk10;                        // 10
    unsigned int unk18;                 // 18
    unsigned char _pad_1C[0x4];
    unsigned int unk20;  // 20
    unsigned char _pad_24[0x4];
};
}
namespace {
static_assert(sizeof(Struct_1402cb870_extraList) == 0x28, "Struct_1402cb870_extraList layout");
}
namespace {
// Struct_1402d9100_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402d9100_obj {
    void* unk00;  // 00
    unsigned char _pad_8[0x18];
    void* unk20;                        // 20
    long unk28;                         // 28
    unsigned char _pad_2C[0x14];
    void* unk40;  // 40
};
}
namespace {
static_assert(sizeof(Struct_1402d9100_obj) == 0x48, "Struct_1402d9100_obj layout");
}
struct TESObjectREFR;
extern "C" void* DAT_1431e7780;
namespace {
// Struct_1402c22e0_entry: a record only this function uses (a 0x10-byte slot of the references scatter table); fields as it accesses them (unk<offset>), size is the known prefix; src: SHAPE (class not known)
struct Struct_1402c22e0_entry {
    TESObjectREFR* unk00;               // 00  the reference (ref counted through its BSHandleRefObject)
    void* unk08;                        // 08  slot in use when set
};
}
namespace {
static_assert(sizeof(Struct_1402c22e0_entry) == 0x10, "Struct_1402c22e0_entry layout");
}
struct Opaque_140449390_p;
namespace {
struct Src449390 {
    void* pad0;
    void* ptr8;
    uint32_t f10;
    float f14;
    float f18;
};

struct Dst449390 {
    uint32_t f0;
    float f4;
    float f8;
    uint32_t padC;
    void* ptr10;
};
}

// sub_140447b30  name: BGSAIWorldLocation::SaveLocation  // src: FO4_PDB (order: between 140447af0 and 140447bb0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 149, here 113)
// sub_140447b30: bool-guarded init of a2 via sub_140639f00, then vcall +0x98/+0xa0 on a1 around sub_140639b90.
void BGSAIWorldLocationInteriorCell::SaveLocation(BGSSaveGameBuffer* buffer /* src: GUESS (medium) */) {
    SKD_FN(140447b30);
    bool present = this != 0;  // src: GUESS (medium) — written to the buffer as a flag first
    buffer->SaveDataEndian(&present, 1);  // BGSSaveGameBuffer::SaveDataEndian
    if (present) {
        Struct_140447b30_name* name = (Struct_140447b30_name*)((void* (*)(void*))(*(const BGSAIWorldLocationInteriorCell_vtbl**)this)->QType)(this);  // src: GUESS (low); class: GUESS (confidence: medium) (read, not recorded)
        buffer->SaveString((char*)name->typeName);  // BGSSaveGameBuffer::SaveString
        this->SaveGame((BGSSaveFormBuffer*)buffer);
    }
}

// sub_1404494c0  name: BGSAIWorldLocationInteriorCell::Allocate  // src: FO4_PDB (order: between 140449430 and 1404496c0; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 64, here 81)
// static
char* BGSAIWorldLocationInteriorCell::Allocate(TESObjectCELL* self) {
    SKD_FN(1404494c0);
    Struct_1404494c0_obj* obj = (Struct_1404494c0_obj*)((BSTDerivedCreator*)BGSAIWorldLocationInteriorCell_LocFactory)->CreateImpl();  // src: GUESS (medium)
    ((BGSAIWorldLocationInteriorCell*)obj)->cell = self;
    // splitlocal_fix: retail stack record rsp+0x20..0x2c {v4 +0x0, v5 +0x8} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v4[0x0 + 0x10];
    using slf_v4_t0 = unsigned long long;
    slf_v4_t0& zeroRot = *reinterpret_cast<slf_v4_t0*>(slf_v4 + 0x0 + 0x0);  // src: GUESS (medium)
    static_assert(sizeof(slf_v4_t0) <= 0x8, "splitlocal_fix: v4 overruns its retail slot");
    using slf_v4_t1 = unsigned int;
    slf_v4_t1& zeroPad = *reinterpret_cast<slf_v4_t1*>(slf_v4 + 0x0 + 0x8);  // src: GUESS (low)
    static_assert(sizeof(slf_v4_t1) <= 0x4, "splitlocal_fix: v5 overruns its retail slot");
    zeroRot = 0;
    zeroPad = 0;
    // TESObjectCELL::DetermineCOCPlacement
    self->DetermineCOCPlacement(&obj->location, (float*)&zeroRot);  // src: GUESS (low)
    return (char*)obj;  // src: GUESS (low)
}

// sub_140449350  name: BGSAIWorldLocationInteriorCell::GetRefDistanceSqFrom  // src: LE_MAP (?GetRefDistanceSqFrom@BGSAIWorldLocationInteriorCell@@UBEMPAVTESObjectREFR@@@Z, matched by vtable slot 0x4 of BGSAIWorldLocationInteriorCell)
// sub_140449350: compares qword at a1+0x8 with a2+0x60, returns 0.0f if equal else FLT_MAX.
float BGSAIWorldLocationInteriorCell::GetRefDistanceSqFrom(const TESObjectREFR* reference) {
    SKD_FN(140449350);
    if ((const uint64_t)reference->parentCell == (const uint64_t)this->cell)
        return 0.0f;
    unsigned b = 0x7F7FFFFF;
    return *(float*)&b;
}

// sub_140449390  name: BGSAIWorldLocationInteriorCell::GetWorldLocation  // src: LE_MAP (?GetWorldLocation@BGSAIWorldLocationInteriorCell@@UBE_NAAVBGSWorldLocation@@@Z, matched by vtable slot 0xf of BGSAIWorldLocationInteriorCell)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140449390: copies 12-byte vector at +0x10 and 8-byte field at +0x08 into out-struct at rdx, returns (+0x08 != 0)
unsigned int BGSAIWorldLocationInteriorCell::GetWorldLocation(void* out__p) {
    SKD_FN(140449390);
    const Src449390* object /* src: GUESS (low) */ = (const Src449390*)this;
    Dst449390* out /* src: GUESS (medium) */ = (Dst449390*)out__p;
    Opaque_140449390_p* p = (Opaque_140449390_p*)(object->ptr8);
    uint32_t x = object->f10;
    float y = object->f14;
    float z = object->f18;
    out->f0 = x;
    out->f4 = y;
    out->f8 = z;
    out->ptr10 = p;
    return (unsigned int)(bool)(object->ptr8 != nullptr);
}

// sub_1404497d0  name: BGSAIWorldLocationInteriorCell::GetParentCell  // src: FO4_PDB (order: between 140449780 and 1404497e0; same size, bytes nearly identical, no other candidate close, 2 direct neighbours paired; FO4 size 5, here 5)
TESObjectCELL* BGSAIWorldLocationInteriorCell::GetParentCell() {
    SKD_FN(1404497d0);
    return this->cell;
}
