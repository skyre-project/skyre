// CombatBehaviorTreeNodeObjectBase: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBehaviorTreeNodeObjectBase.h
#include "tls_block.h"
#include "ref_release.h"
#include "types/CombatMagicCaster.h"
#include "polymorphic_object.h"
#include "types/Struct_14055f110.h"
#include "types/Struct_14088d9d0.h"
#include "types/Struct_140882010.h"
#include "types/Struct_14055ebd0.h"
#include "types/CombatBehaviorThread.h"
#include "types/CombatPathT.h"
#include "types/CombatPath.h"
#include "types/Actor.h"
#include "types/Struct_140877130.h"
#include "types/CombatThreadContext.h"
#include "types/MemoryManager.h"
#include "types/Struct_14086d870.h"
#include "types/NiRefObject.h"
#include "types/CombatBehaviorTreeNode.h"
#include "types/CombatBehaviorTreeNodeObjectBase.h"
#include <intrin.h>
#include "types/BGSLoadGameBuffer.h"
#include <windows.h>
#include "types/BGSSaveGameBuffer.h"
#include <stdint.h>
#include <stddef.h>
#include "types/CombatProjectileAimController.h"
#include <emmintrin.h>
#include "types/TESForm.h"
#include "types/TESObjectREFR.h"
#include "skd_ints.h"

namespace {
// Struct_RelGuard_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RelGuard_p {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_14055fde0_g_tls_index: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14055fde0_g_tls_index {
    unsigned char _pad_0[0x6A0];
    char* unk6A0;  // 6A0
};
}

namespace {
// Struct_14087a240_g_tls_index: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14087a240_g_tls_index {
    unsigned char _pad_0[0x6A0];
    char* unk6A0;  // 6A0
};
}

namespace {
// Struct_14087a240_table: the fields this code uses; src: SHAPE (5 accesses, class not known)
struct Struct_14087a240_table {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;           // 08
    unsigned int unk10;                 // 10
    unsigned char _pad_14[0x4];
    unsigned int unk18;  // 18
    unsigned char _pad_1C[0x4];
    unsigned long long unk20;           // 20
    unsigned int unk28;                 // 28
};
}

namespace {
// Struct_140881900_unk158: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140881900_unk158 {
    unsigned char _pad_0[0x20];
    char* unk20;  // 20
};
}

namespace {
// Struct_14088c8b0_teb: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_14088c8b0_teb {
    unsigned char _pad_0[0x6A0];
    char* unk6A0;  // 6A0
};
}

namespace {
// Struct_1408afc70_stackPos: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1408afc70_stackPos {
    unsigned char _pad_0[0x8];
    char* unk08;  // 08
};
}

namespace {
// Struct_1408b2a40_g_tls_index: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1408b2a40_g_tls_index {
    unsigned char _pad_0[0x6A0];
    char* unk6A0;  // 6A0
};
}

namespace {
// Struct_1408b6ef0_src128: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1408b6ef0_src128 {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
};
}

namespace {
// Struct_1408b6f50_target: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1408b6f50_target {
    unsigned char _pad_0[0x30];
    int unk30;  // 30
};
}

namespace {
// Struct_1408b75e0_behavior: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1408b75e0_behavior {
    unsigned char _pad_0[0x30];
    int unk30;  // 30
};
}

namespace {
// Struct_1408b76e0_unk158: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1408b76e0_unk158 {
    unsigned char _pad_0[0x20];
    long long unk20;  // 20
};
}

namespace {
// Struct_1408c2830_tlsArray: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1408c2830_tlsArray {
    unsigned char _pad_0[0x6A0];
    char* unk6A0;  // 6A0
};
}

namespace {
// Struct_1408cf4e0_base: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1408cf4e0_base {
    unsigned char _pad_0[0x10];
    float unk10;  // 10
};
}

namespace {
// Struct_1408d6e60_buffer: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1408d6e60_buffer {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
}

namespace {
// Struct_14055ef50_OffGuard_p: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14055ef50_OffGuard_p {
    unsigned char _pad_0[0xC];
    unsigned int unk0C;  // 0C
};
static_assert(sizeof(Struct_14055ef50_OffGuard_p) == 0x10, "Struct_14055ef50_OffGuard_p layout");
}

namespace {
// Struct_14055ef50_SizeDec_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14055ef50_SizeDec_p {
    unsigned char _pad_0[0xC];
    int unk0C;  // 0C
    unsigned char _pad_10[0x10];
    unsigned char unk20[0x8];  // 20
};
static_assert(sizeof(Struct_14055ef50_SizeDec_p) == 0x28, "Struct_14055ef50_SizeDec_p layout");
}

namespace {
// Struct_1408931e0_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408931e0_unk20 {
    unsigned char _pad_0[0x8];
    long long unk08;  // 08
};
static_assert(sizeof(Struct_1408931e0_unk20) == 0x10, "Struct_1408931e0_unk20 layout");
}

namespace {
// Struct_1408b18c0_fields_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408b18c0_fields_2 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x4];           // 10  src: SHAPE (embedded object: address only)
    unsigned char unk14[0x4];           // 14  src: SHAPE (embedded object: address only)
    float unk18;                        // 18
};
static_assert(sizeof(Struct_1408b18c0_fields_2) == 0x1C, "Struct_1408b18c0_fields_2 layout");
}

namespace {
// Struct_1408b2500_block_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408b2500_block_2 {
    unsigned char _pad_0[0x10];
    float unk10;  // 10
    unsigned char _pad_14[0x4];
    float unk18;  // 18
};
static_assert(sizeof(Struct_1408b2500_block_2) == 0x1C, "Struct_1408b2500_block_2 layout");
}

namespace {
// Struct_1408b75e0_threadState_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408b75e0_threadState_2 {
    unsigned char _pad_0[0x128];
    unsigned char unk128[0x8];  // 128  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1408b75e0_threadState_2) == 0x130, "Struct_1408b75e0_threadState_2 layout");
}

namespace {
// Struct_1408b75e0_unk158: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408b75e0_unk158 {
    unsigned char _pad_0[0x20];
    char* unk20;  // 20
};
static_assert(sizeof(Struct_1408b75e0_unk158) == 0x28, "Struct_1408b75e0_unk158 layout");
}

namespace {
// Struct_1408d79a0_subObj_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408d79a0_subObj_2 {
    unsigned char _pad_0[0x8];
    float unk08;  // 08
};
static_assert(sizeof(Struct_1408d79a0_subObj_2) == 0xC, "Struct_1408d79a0_subObj_2 layout");
}

namespace {
// Struct_14055f590_blkData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14055f590_blkData {
    unsigned char _pad_0[0x128];
    unsigned char unk128[0x8];  // 128  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14055f590_blkData) == 0x130, "Struct_14055f590_blkData layout");
}

namespace {
// Struct_14055fd80_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14055fd80_base {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14055fd80_base) == 0x10, "Struct_14055fd80_base layout");
}

namespace {
// Struct_1408794e0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408794e0_obj {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x18];          // 08  src: SHAPE (embedded object: address only)
    unsigned char unk20[0x8];           // 20  src: SHAPE (embedded object: address only)
    unsigned char unk28[0x8];           // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1408794e0_obj) == 0x30, "Struct_1408794e0_obj layout");
}

namespace {
// Struct_140879be0_refSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140879be0_refSlot {
    void* unk00;                        // 00
    unsigned char unk08[0x18];          // 08  src: SHAPE (embedded object: address only)
    float unk20;                        // 20
    unsigned char _pad_24[0x4];
    float unk28;  // 28
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_140879be0_refSlot) == 0x30, "Struct_140879be0_refSlot layout");
}

namespace {
// Struct_140879fb0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140879fb0_entry {
    void* unk00;                        // 00
    unsigned char unk08[0x18];          // 08  src: SHAPE (embedded object: address only)
    float unk20;                        // 20
    unsigned char _pad_24[0x4];
    float unk28;  // 28
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_140879fb0_entry) == 0x30, "Struct_140879fb0_entry layout");
}

namespace {
// Struct_14087a040_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14087a040_entry {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x18];          // 18  src: SHAPE (embedded object: address only)
    unsigned char unk30[0x8];           // 30  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14087a040_entry) == 0x38, "Struct_14087a040_entry layout");
}

namespace {
// Struct_14087a240_threadData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14087a240_threadData {
    unsigned char _pad_0[0x128];
    unsigned char unk128[0x8];  // 128  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14087a240_threadData) == 0x130, "Struct_14087a240_threadData layout");
}

namespace {
// Struct_14087f3a0_tailSlot1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14087f3a0_tailSlot1 {
    char* unk00;                        // 00
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_14087f3a0_tailSlot1) == 0x10, "Struct_14087f3a0_tailSlot1 layout");
}

namespace {
// Struct_140881830_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140881830_refObj {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];           // 20  src: SHAPE (embedded object: address only)
    int unk28;                          // 28
};
static_assert(sizeof(Struct_140881830_refObj) == 0x2C, "Struct_140881830_refObj layout");
}

namespace {
// Struct_1408899c0_subCtx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408899c0_subCtx {
    unsigned char _pad_0[0x128];
    unsigned char unk128[0x8];  // 128  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1408899c0_subCtx) == 0x130, "Struct_1408899c0_subCtx layout");
}

namespace {
// Struct_140889a30_element: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140889a30_element {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140889a30_element) == 0x10, "Struct_140889a30_element layout");
}

namespace {
// Struct_14088ba30_slotBytes: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14088ba30_slotBytes {
    unsigned char _pad_0[0x8];
    float unk08;  // 08
};
static_assert(sizeof(Struct_14088ba30_slotBytes) == 0xC, "Struct_14088ba30_slotBytes layout");
}

namespace {
// Struct_14088c040_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14088c040_slot {
    void* unk00;                        // 00
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14088c040_slot) == 0x10, "Struct_14088c040_slot layout");
}

namespace {
// Struct_14088c080_subObject: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14088c080_subObject {
    void* unk00;                        // 00
    float unk08;                        // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_14088c080_subObject) == 0x10, "Struct_14088c080_subObject layout");
}

namespace {
// Struct_14088c0e0_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14088c0e0_base {
    void* unk00;                        // 00
    float unk08;                        // 08
    unsigned char _pad_C[0x4];
    float unk10;  // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14088c0e0_base) == 0x18, "Struct_14088c0e0_base layout");
}

namespace {
// Struct_14088c130_rec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14088c130_rec {
    void* unk00;                        // 00
    float unk08;                        // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_14088c130_rec) == 0x10, "Struct_14088c130_rec layout");
}

namespace {
// Struct_140892dd0_oldObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140892dd0_oldObj {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140892dd0_oldObj) == 0x10, "Struct_140892dd0_oldObj layout");
}

namespace {
// Struct_1408a7840_ref0: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408a7840_ref0 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1408a7840_ref0) == 0x10, "Struct_1408a7840_ref0 layout");
}

namespace {
// Struct_1408a7840_ref1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408a7840_ref1 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1408a7840_ref1) == 0x10, "Struct_1408a7840_ref1 layout");
}

namespace {
// Struct_1408a8de0_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408a8de0_slot {
    void* unk00;                        // 00
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1408a8de0_slot) == 0x10, "Struct_1408a8de0_slot layout");
}

namespace {
// Struct_1408b1a10_record: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408b1a10_record {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x4];           // 04  src: SHAPE (embedded object: address only)
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1408b1a10_record) == 0x10, "Struct_1408b1a10_record layout");
}

namespace {
// Struct_1408b2260_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408b2260_base {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x4];           // 04  src: SHAPE (embedded object: address only)
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1408b2260_base) == 0x10, "Struct_1408b2260_base layout");
}

namespace {
// Struct_1408b24a0_subObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408b24a0_subObj {
    void* unk00;                        // 00
    float unk08;                        // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1408b24a0_subObj) == 0x10, "Struct_1408b24a0_subObj layout");
}

namespace {
// Struct_1408b6f50_rec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408b6f50_rec {
    unsigned char _pad_0[0x128];
    unsigned char unk128[0x8];  // 128  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1408b6f50_rec) == 0x130, "Struct_1408b6f50_rec layout");
}

namespace {
// Struct_1408c1d00_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408c1d00_obj {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x18];          // 08  src: SHAPE (embedded object: address only)
    unsigned char unk20[0x8];           // 20  src: SHAPE (embedded object: address only)
    unsigned char unk28[0x8];           // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1408c1d00_obj) == 0x30, "Struct_1408c1d00_obj layout");
}

namespace {
// Struct_1408c26f0_subobj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408c26f0_subobj {
    void* unk00;                        // 00
    float unk08;                        // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1408c26f0_subobj) == 0x10, "Struct_1408c26f0_subobj layout");
}

namespace {
// Struct_1408c6400_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408c6400_slot {
    void* unk00;                        // 00
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1408c6400_slot) == 0x10, "Struct_1408c6400_slot layout");
}

namespace {
// Struct_1408cf440_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408cf440_refObj {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1408cf440_refObj) == 0x10, "Struct_1408cf440_refObj layout");
}

namespace {
// Struct_1408d0300_oldObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408d0300_oldObj {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1408d0300_oldObj) == 0x10, "Struct_1408d0300_oldObj layout");
}

namespace {
// Struct_1408d0300_threadState: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408d0300_threadState {
    unsigned char _pad_0[0x128];
    unsigned char unk128[0x8];  // 128  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1408d0300_threadState) == 0x130, "Struct_1408d0300_threadState layout");
}

namespace {
// Struct_1408d04d0_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408d04d0_slot {
    char* unk00;                        // 00
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
    unsigned char unk10[0x18];          // 10  src: SHAPE (embedded object: address only)
    unsigned char unk28[0x8];           // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1408d04d0_slot) == 0x30, "Struct_1408d04d0_slot layout");
}

namespace {
// Struct_1408d06e0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408d06e0_entry {
    void* unk00;                        // 00
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1408d06e0_entry) == 0x10, "Struct_1408d06e0_entry layout");
}

namespace {
// Struct_1408d07e0_subObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408d07e0_subObj {
    void* unk00;                        // 00
    float unk08;                        // 08
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x18];          // 10  src: SHAPE (embedded object: address only)
    unsigned char unk28[0x8];           // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1408d07e0_subObj) == 0x30, "Struct_1408d07e0_subObj layout");
}

namespace {
// Struct_14055fb00_slot: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14055fb00_slot {
    unsigned char _pad_0[0x120];
    unsigned int unk120;  // 120
};
static_assert(sizeof(Struct_14055fb00_slot) == 0x124, "Struct_14055fb00_slot layout");
}

namespace {
// Struct_14055fc30_header_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14055fc30_header_2 {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x4];  // 04  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14055fc30_header_2) == 0x8, "Struct_14055fc30_header_2 layout");
}

namespace {
// Struct_140879be0_rec: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140879be0_rec {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
};
static_assert(sizeof(Struct_140879be0_rec) == 0xC, "Struct_140879be0_rec layout");
}

namespace {
// Struct_14087f3a0_unk08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14087f3a0_unk08 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14087f3a0_unk08) == 0x18, "Struct_14087f3a0_unk08 layout");
}

namespace {
// Struct_14087f3a0_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14087f3a0_unk20 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14087f3a0_unk20) == 0x10, "Struct_14087f3a0_unk20 layout");
}

namespace {
// Struct_140881900_tls_6a0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140881900_tls_6a0 {
    unsigned char _pad_0[0x158];
    char* unk158;  // 158
};
static_assert(sizeof(Struct_140881900_tls_6a0) == 0x160, "Struct_140881900_tls_6a0 layout");
}

namespace {
// Struct_140881f30_raw: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140881f30_raw {
    unsigned char _pad_0[0xC8];
    unsigned int unkC8;  // C8
};
static_assert(sizeof(Struct_140881f30_raw) == 0xCC, "Struct_140881f30_raw layout");
}

namespace {
// Struct_140882010_unk158: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140882010_unk158 {
    unsigned char _pad_0[0x20];
    char* unk20;  // 20
};
static_assert(sizeof(Struct_140882010_unk158) == 0x28, "Struct_140882010_unk158 layout");
}

namespace {
// Struct_140882010_tls_6a0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140882010_tls_6a0 {
    unsigned char _pad_0[0x128];
    unsigned char unk128[0x8];  // 128  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140882010_tls_6a0) == 0x130, "Struct_140882010_tls_6a0 layout");
}

namespace {
// Struct_140889880_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140889880_p {
    unsigned char _pad_0[0xC];
    int unk0C;  // 0C
};
static_assert(sizeof(Struct_140889880_p) == 0x10, "Struct_140889880_p layout");
}

namespace {
// Struct_1408899c0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408899c0_unk00 {
    unsigned char _pad_0[0x3C];
    unsigned int unk3C;  // 3C
};
static_assert(sizeof(Struct_1408899c0_unk00) == 0x40, "Struct_1408899c0_unk00 layout");
}

namespace {
// Struct_14088bb60_slot: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14088bb60_slot {
    unsigned char _pad_0[0x8];
    float unk08;  // 08
    unsigned char _pad_C[0x4];
    float unk10;  // 10
};
static_assert(sizeof(Struct_14088bb60_slot) == 0x14, "Struct_14088bb60_slot layout");
}

namespace {
// Struct_14088c7e0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14088c7e0_unk00 {
    unsigned char _pad_0[0x14];
    int unk14;  // 14
};
static_assert(sizeof(Struct_14088c7e0_unk00) == 0x18, "Struct_14088c7e0_unk00 layout");
}

namespace {
// Struct_1408931e0_retval: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408931e0_retval {
    unsigned char _pad_0[0x9];
    char unk09;  // 09
};
static_assert(sizeof(Struct_1408931e0_retval) == 0xA, "Struct_1408931e0_retval layout");
}

namespace {
// Struct_1408931e0_timer: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408931e0_timer {
    unsigned char _pad_0[0x8];
    float unk08;  // 08
};
static_assert(sizeof(Struct_1408931e0_timer) == 0xC, "Struct_1408931e0_timer layout");
}

namespace {
// Struct_1408932d0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408932d0_unk00 {
    unsigned char _pad_0[0x14];
    unsigned int unk14;  // 14
};
static_assert(sizeof(Struct_1408932d0_unk00) == 0x18, "Struct_1408932d0_unk00 layout");
}

namespace {
// Struct_140893360_tls: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140893360_tls {
    unsigned char _pad_0[0x6A0];
    char* unk6A0;  // 6A0
};
static_assert(sizeof(Struct_140893360_tls) == 0x6A8, "Struct_140893360_tls layout");
}

namespace {
// Struct_1408a8c50_record: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408a8c50_record {
    unsigned char _pad_0[0x4];
    unsigned int unk04;                 // 04
    float unk08;                        // 08
    unsigned int unk0C;                 // 0C
};
static_assert(sizeof(Struct_1408a8c50_record) == 0x10, "Struct_1408a8c50_record layout");
}

namespace {
// Struct_1408afc70_tls_6a0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408afc70_tls_6a0 {
    unsigned char _pad_0[0x150];
    unsigned int unk150;  // 150
};
static_assert(sizeof(Struct_1408afc70_tls_6a0) == 0x154, "Struct_1408afc70_tls_6a0 layout");
}

namespace {
// Struct_1408b0bf0_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408b0bf0_unk20 {
    unsigned char _pad_0[0x8];
    void (*unk08)(void*);  // 08  vtable slot 1 of the handle reference object: deletes it
};
static_assert(sizeof(Struct_1408b0bf0_unk20) == 0x10, "Struct_1408b0bf0_unk20 layout");
}

namespace {
// Struct_1408b18c0_fields: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408b18c0_fields {
    unsigned char _pad_0[0x8];
    char* unk08;  // 08
};
static_assert(sizeof(Struct_1408b18c0_fields) == 0x10, "Struct_1408b18c0_fields layout");
}

namespace {
// Struct_1408b2500_block: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408b2500_block {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_1408b2500_block) == 0x10, "Struct_1408b2500_block layout");
}

namespace {
// Struct_1408b76e0_unk6A0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408b76e0_unk6A0 {
    unsigned char _pad_0[0x128];
    unsigned char unk128[0x30];         // 128  src: SHAPE (embedded object: address only)
    char* unk158;                       // 158
};
static_assert(sizeof(Struct_1408b76e0_unk6A0) == 0x160, "Struct_1408b76e0_unk6A0 layout");
}

namespace {
// Struct_1408b76e0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408b76e0_unk00 {
    unsigned char _pad_0[0x30];
    int unk30;  // 30
};
static_assert(sizeof(Struct_1408b76e0_unk00) == 0x34, "Struct_1408b76e0_unk00 layout");
}

namespace {
// Struct_1408c2830_unk08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408c2830_unk08 {
    unsigned char _pad_0[0x2C];
    char unk2C;  // 2C
};
static_assert(sizeof(Struct_1408c2830_unk08) == 0x2D, "Struct_1408c2830_unk08 layout");
}

namespace {
// Struct_1408d79a0_subObj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408d79a0_subObj {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_1408d79a0_subObj) == 0x18, "Struct_1408d79a0_subObj layout");
}

namespace {
// Struct_140879d40_subObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140879d40_subObj {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
    long long unk18;                    // 18
};
static_assert(sizeof(Struct_140879d40_subObj) == 0x20, "Struct_140879d40_subObj layout");
}

namespace {
struct Struct_14087f810_child;
}
namespace {
// Struct_14087f810_subObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14087f810_subObj {
    void* unk00;                        // 00
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
    void* unk10;                        // 10
    Struct_14087f810_child* unk18;      // 18
    unsigned char unk20[0x8];           // 20  src: SHAPE (embedded object: address only)
    unsigned char unk28[0x8];           // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14087f810_subObj) == 0x30, "Struct_14087f810_subObj layout");
}

namespace {
// Struct_1408898d0_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408898d0_refObj {
    long unk00;  // 00
    unsigned char _pad_4[0x4];
    int unk08;  // 08
};
static_assert(sizeof(Struct_1408898d0_refObj) == 0xC, "Struct_1408898d0_refObj layout");
}

namespace {
// Struct_14088bb60_oldRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14088bb60_oldRef {
    long unk00;  // 00
    unsigned char _pad_4[0x4];
    int unk08;  // 08
};
static_assert(sizeof(Struct_14088bb60_oldRef) == 0xC, "Struct_14088bb60_oldRef layout");
}

namespace {
// Struct_140892690_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140892690_refObj {
    long unk00;  // 00
    unsigned char _pad_4[0x4];
    int unk08;  // 08
};
static_assert(sizeof(Struct_140892690_refObj) == 0xC, "Struct_140892690_refObj layout");
}

namespace {
// Struct_1408a7750_element: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408a7750_element {
    long unk00;  // 00
    unsigned char _pad_4[0x4];
    int unk08;  // 08
};
static_assert(sizeof(Struct_1408a7750_element) == 0xC, "Struct_1408a7750_element layout");
}

namespace {
// Struct_1408c1cb0_elem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408c1cb0_elem {
    long unk00;  // 00
    unsigned char _pad_4[0x4];
    int unk08;  // 08
};
static_assert(sizeof(Struct_1408c1cb0_elem) == 0xC, "Struct_1408c1cb0_elem layout");
}

namespace {
// Struct_1408cf490_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408cf490_refObj {
    long unk00;  // 00
    unsigned char _pad_4[0x4];
    int unk08;  // 08
};
static_assert(sizeof(Struct_1408cf490_refObj) == 0xC, "Struct_1408cf490_refObj layout");
}

namespace {
// Struct_1408d05a0_oldObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408d05a0_oldObj {
    long unk00;  // 00
    unsigned char _pad_4[0x4];
    int unk08;  // 08
};
static_assert(sizeof(Struct_1408d05a0_oldObj) == 0xC, "Struct_1408d05a0_oldObj layout");
}

namespace {
// Struct_1408d6e60_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408d6e60_refObj {
    long unk00;  // 00
    unsigned char _pad_4[0x4];
    int unk08;  // 08
};
static_assert(sizeof(Struct_1408d6e60_refObj) == 0xC, "Struct_1408d6e60_refObj layout");
}

namespace {
struct Struct_1408932d0_handler;
struct Struct_1408d2280_ctx;
}

namespace {
// Struct_140881f30_tlsSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140881f30_tlsSlot {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_140881f30_tlsSlot) == 0x8, "Struct_140881f30_tlsSlot layout");
}

namespace {
// Struct_1408932d0_handler: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408932d0_handler {
    Struct_1408932d0_handler* unk00;  // 00
};
static_assert(sizeof(Struct_1408932d0_handler) == 0x8, "Struct_1408932d0_handler layout");
}

namespace {
// Struct_1408d2280_ctxSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408d2280_ctxSlot {
    Struct_1408d2280_ctx* unk00;  // 00
};
static_assert(sizeof(Struct_1408d2280_ctxSlot) == 0x8, "Struct_1408d2280_ctxSlot layout");
}

namespace {
// Struct_14088b990_oldRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14088b990_oldRef {
    long unk00;  // 00
    unsigned char _pad_4[0x4];
    int unk08;  // 08
};
static_assert(sizeof(Struct_14088b990_oldRef) == 0xC, "Struct_14088b990_oldRef layout");
}

namespace {
struct Struct_14087f3a0_p;
struct Struct_140881830_manager;
struct Struct_1408a78e0_obj;
struct Struct_1408931e0_combatCtx;
struct Struct_1408b75e0_threadState;
struct Struct_1408d6f40_mainCtx;
struct Struct_14087f3a0_p;
}

// Opaque_14055fd20_srcData: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14055fd20_srcData;

// Opaque_14087a240_thread: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14087a240_thread;

// Opaque_14088c7e0_combatThread: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14088c7e0_combatThread;

// Opaque_14088c8b0_tlsObj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14088c8b0_tlsObj;

// Opaque_1408931e0_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408931e0_ctx;

// Opaque_140893360_thread: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140893360_thread;

// Opaque_14089e6f0_slotBase: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14089e6f0_slotBase;

// Opaque_14089e810_threadState: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14089e810_threadState;

// Opaque_1408a90e0_tlsObj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408a90e0_tlsObj;

// Opaque_1408a9170_threadSlot: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408a9170_threadSlot;

// Opaque_1408a9200_managerObj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408a9200_managerObj;

// Opaque_1408b18c0_mem: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408b18c0_mem;

// Opaque_1408b27c0_objBase: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408b27c0_objBase;

// Opaque_1408b2820_thread: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408b2820_thread;

// Opaque_1408c27a0_thread: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408c27a0_thread;

// Opaque_1408c2830_combatHandler: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408c2830_combatHandler;

// Opaque_1408d08c0_threadObj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408d08c0_threadObj;

// Opaque_1408d7b40_combatThread: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408d7b40_combatThread;

namespace {
// Struct_14055f590_threadBlk: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14055f590_threadBlk {
    unsigned char _pad_0[0x6A0];
    void* unk6A0;  // 6A0
};
static_assert(sizeof(Struct_14055f590_threadBlk) == 0x6A8, "Struct_14055f590_threadBlk layout");
}

namespace {
// Struct_14055fc30_header: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14055fc30_header {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x8];
    unsigned int unk0C;  // 0C
};
static_assert(sizeof(Struct_14055fc30_header) == 0x10, "Struct_14055fc30_header layout");
}

namespace {
// Struct_14055fde0_threadCtx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14055fde0_threadCtx {
    unsigned char _pad_0[0x148];
    unsigned int unk148;  // 148
    unsigned char _pad_14C[0x4];
};
static_assert(sizeof(Struct_14055fde0_threadCtx) == 0x150, "Struct_14055fde0_threadCtx layout");
}

namespace {
// Struct_14087d7a0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14087d7a0_entry {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
    int unk18;                          // 18
    unsigned char _pad_1C[0x4];
    int unk20;  // 20
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_14087d7a0_entry) == 0x28, "Struct_14087d7a0_entry layout");
}

namespace {
// Struct_14087f3a0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14087f3a0_p {
    unsigned char _pad_0[0x20];
    void* unk20;                        // 20
    unsigned char unk28[0x8];           // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14087f3a0_p) == 0x30, "Struct_14087f3a0_p layout");
}

namespace {
// Struct_14087f810_child: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14087f810_child {
    unsigned char _pad_0[0x10];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14087f810_child) == 0x18, "Struct_14087f810_child layout");
}

namespace {
// Struct_140881830_manager: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140881830_manager {
    unsigned char _pad_0[0x158];
    Struct_14087f3a0_p* unk158;  // 158
};
static_assert(sizeof(Struct_140881830_manager) == 0x160, "Struct_140881830_manager layout");
}

namespace {
// Struct_140881830_tlsSlotBase: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140881830_tlsSlotBase {
    unsigned char _pad_0[0x6A0];
    Struct_140881830_manager* unk6A0;  // 6A0
};
static_assert(sizeof(Struct_140881830_tlsSlotBase) == 0x6A8, "Struct_140881830_tlsSlotBase layout");
}

namespace {
// Struct_1408897c0_flagRecord: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408897c0_flagRecord {
    unsigned char _pad_0[0x3C];
    unsigned int unk3C;  // 3C
};
static_assert(sizeof(Struct_1408897c0_flagRecord) == 0x40, "Struct_1408897c0_flagRecord layout");
}

namespace {
// Struct_14088afa0_moduleTlsBlock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14088afa0_moduleTlsBlock {
    unsigned char _pad_0[0x2A08];
    int unk2A08;  // 2A08
    unsigned char _pad_2A0C[0x4];
};
static_assert(sizeof(Struct_14088afa0_moduleTlsBlock) == 0x2A10, "Struct_14088afa0_moduleTlsBlock layout");
}

namespace {
// Struct_1408931e0_combatCtx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408931e0_combatCtx {
    unsigned char _pad_0[0x158];
    Struct_140882010_unk158* unk158;  // 158
};
static_assert(sizeof(Struct_1408931e0_combatCtx) == 0x160, "Struct_1408931e0_combatCtx layout");
}

namespace {
// Struct_14089e780_subTable: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14089e780_subTable {
    void* unk00;                        // 00
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
    void* unk10;                        // 10
};
static_assert(sizeof(Struct_14089e780_subTable) == 0x18, "Struct_14089e780_subTable layout");
}

namespace {
// Struct_1408a78e0_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408a78e0_base {
    unsigned char _pad_0[0x6A0];
    Struct_1408a78e0_obj* unk6A0;  // 6A0
};
static_assert(sizeof(Struct_1408a78e0_base) == 0x6A8, "Struct_1408a78e0_base layout");
}

namespace {
// Struct_1408a78e0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408a78e0_obj {
    unsigned char _pad_0[0x20];
    Struct_1408a78e0_obj* unk20;  // 20
    unsigned char _pad_28[0x130];
    Struct_1408a78e0_obj* unk158;  // 158
};
static_assert(sizeof(Struct_1408a78e0_obj) == 0x160, "Struct_1408a78e0_obj layout");
}

namespace {
// Struct_1408afc70_target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408afc70_target {
    unsigned char _pad_0[0x138];
    void* unk138;  // 138
};
static_assert(sizeof(Struct_1408afc70_target) == 0x140, "Struct_1408afc70_target layout");
}

namespace {
// Struct_1408b07e0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408b07e0_entry {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_1408b07e0_entry) == 0x10, "Struct_1408b07e0_entry layout");
}

namespace {
// Struct_1408b09b0_tls: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408b09b0_tls {
    unsigned char _pad_0[0x6A0];
    Struct_1408931e0_combatCtx* unk6A0;  // 6A0
};
static_assert(sizeof(Struct_1408b09b0_tls) == 0x6A8, "Struct_1408b09b0_tls layout");
}

namespace {
// Struct_1408b22d0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408b22d0_entry {
    void* unk00;                        // 00
    void* unk08;                        // 08
    void* unk10;                        // 10
    unsigned char unk18[0x8];           // 18  src: SHAPE (embedded object: address only)
    unsigned char _pad_20[0x4];
    unsigned char unk24[0x4];  // 24  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1408b22d0_entry) == 0x28, "Struct_1408b22d0_entry layout");
}

namespace {
// Struct_1408b2340_subObject: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408b2340_subObject {
    Struct_14088c7e0_unk00* unk00;      // 00
    void* unk08;                        // 08
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1408b2340_subObject) == 0x18, "Struct_1408b2340_subObject layout");
}

namespace {
// Struct_1408b27c0_tlsState: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408b27c0_tlsState {
    unsigned char _pad_0[0x148];
    int unk148;  // 148
    unsigned char _pad_14C[0x4];
};
static_assert(sizeof(Struct_1408b27c0_tlsState) == 0x150, "Struct_1408b27c0_tlsState layout");
}

namespace {
// Struct_1408b2a40_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408b2a40_obj {
    unsigned char _pad_0[0x14];
    unsigned int unk14;  // 14
};
static_assert(sizeof(Struct_1408b2a40_obj) == 0x18, "Struct_1408b2a40_obj layout");
}

namespace {
// Struct_1408b2aa0_ptrCopy: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408b2aa0_ptrCopy {
    unsigned char _pad_0[0xC8];
    unsigned int unkC8;  // C8
    unsigned char _pad_CC[0x4];
};
static_assert(sizeof(Struct_1408b2aa0_ptrCopy) == 0xD0, "Struct_1408b2aa0_ptrCopy layout");
}

namespace {
// Struct_1408b6ef0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408b6ef0_obj {
    unsigned char _pad_0[0x30];
    unsigned int unk30;  // 30
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_1408b6ef0_obj) == 0x38, "Struct_1408b6ef0_obj layout");
}

namespace {
// Struct_1408b75e0_tls: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408b75e0_tls {
    unsigned char _pad_0[0x6A0];
    Struct_1408b75e0_threadState* unk6A0;  // 6A0
};
static_assert(sizeof(Struct_1408b75e0_tls) == 0x6A8, "Struct_1408b75e0_tls layout");
}

namespace {
// Struct_1408d0220_target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408d0220_target {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1408d0220_target) == 0x10, "Struct_1408d0220_target layout");
}

namespace {
// Struct_1408d0740_rec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408d0740_rec {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char unk0C[0x4];           // 0C  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1408d0740_rec) == 0x10, "Struct_1408d0740_rec layout");
}

namespace {
// Struct_1408d6f40_mainCtx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408d6f40_mainCtx {
    unsigned char _pad_0[0x158];
    Struct_14087f3a0_p* unk158;  // 158
};
static_assert(sizeof(Struct_1408d6f40_mainCtx) == 0x160, "Struct_1408d6f40_mainCtx layout");
}

namespace {
// Struct_1408d6f40_threadLocal: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408d6f40_threadLocal {
    unsigned char _pad_0[0x6A0];
    Struct_1408d6f40_mainCtx* unk6A0;  // 6A0
};
static_assert(sizeof(Struct_1408d6f40_threadLocal) == 0x6A8, "Struct_1408d6f40_threadLocal layout");
}

namespace {
// Struct_1408d76f0_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408d76f0_slot {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
    void* unk10;                        // 10
};
static_assert(sizeof(Struct_1408d76f0_slot) == 0x18, "Struct_1408d76f0_slot layout");
}

namespace {
// Struct_140879590_tail: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140879590_tail {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x4];
    void* unk18;  // 18
};
static_assert(sizeof(Struct_140879590_tail) == 0x20, "Struct_140879590_tail layout");
}

namespace {
// Struct_14088bff0_entries: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14088bff0_entries {
    void* unk00;                        // 00
    Struct_14087f3a0_tailSlot1* unk08;  // 08
    void* unk10;                        // 10
    void* unk18;                        // 18
};
static_assert(sizeof(Struct_14088bff0_entries) == 0x20, "Struct_14088bff0_entries layout");
}

namespace {
// Struct_1408b0bf0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408b0bf0_entry {
    unsigned char _pad_0[0x14];
    float unk14;  // 14
    unsigned char _pad_18[0x4];
    float unk1C;  // 1C
};
static_assert(sizeof(Struct_1408b0bf0_entry) == 0x20, "Struct_1408b0bf0_entry layout");
}

namespace {
// Struct_1408b18c0_tlsData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408b18c0_tlsData {
    unsigned char _pad_0[0x138];
    long long unk138;  // 138
    unsigned char _pad_140[0x18];
    long long unk158;  // 158
};
static_assert(sizeof(Struct_1408b18c0_tlsData) == 0x160, "Struct_1408b18c0_tlsData layout");
}

namespace {
// Struct_1408b1a10_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408b1a10_slot {
    unsigned char _pad_0[0x4];
    unsigned int unk04;                 // 04
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1408b1a10_slot) == 0x10, "Struct_1408b1a10_slot layout");
}

namespace {
// Struct_1408b76e0_state: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408b76e0_state {
    float unk00;                        // 00
    float unk04;                        // 04
};
static_assert(sizeof(Struct_1408b76e0_state) == 0x8, "Struct_1408b76e0_state layout");
}

namespace {
// Struct_14087a240_dst: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14087a240_dst {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x4];
    unsigned long long unk08;           // 08
    unsigned int unk10;                 // 10
    unsigned char _pad_14[0x4];
    unsigned int unk18;  // 18
    unsigned char _pad_1C[0x4];
    unsigned long long unk20;           // 20
    unsigned int unk28;                 // 28
    unsigned char _pad_2C[0x4];
    void* unk30;  // 30
};
static_assert(sizeof(Struct_14087a240_dst) == 0x38, "Struct_14087a240_dst layout");
}

namespace {
// Struct_14055fbc0_recBase: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14055fbc0_recBase {
    unsigned long long unk00;           // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_14055fbc0_recBase) == 0x10, "Struct_14055fbc0_recBase layout");
}

namespace {
// Struct_14087a240_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14087a240_entry {
    void* unk00;  // 00
    unsigned char _pad_8[0x10];
    void* unk18;  // 18
};
static_assert(sizeof(Struct_14087a240_entry) == 0x20, "Struct_14087a240_entry layout");
}

namespace {
// Struct_14087f3a0_ctx: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14087f3a0_ctx {
    unsigned char _pad_0[0x148];
    unsigned int unk148;  // 148
    unsigned char _pad_14C[0xC];
    Struct_14087f3a0_p* unk158;  // 158
};
static_assert(sizeof(Struct_14087f3a0_ctx) == 0x160, "Struct_14087f3a0_ctx layout");
}

namespace {
// Struct_14087f3a0_p2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14087f3a0_p2 {
    unsigned char _pad_0[0x28];
    unsigned int unk28;  // 28
    unsigned char _pad_2C[0x9C];
    unsigned int unkC8;  // C8
    unsigned char _pad_CC[0x4];
    void* unkD0;  // D0
};
static_assert(sizeof(Struct_14087f3a0_p2) == 0xD8, "Struct_14087f3a0_p2 layout");
}

namespace {
// Struct_140881830_state: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140881830_state {
    unsigned char _pad_0[0x28];
    unsigned int unk28;  // 28
    unsigned char _pad_2C[0x9C];
    int unkC8;  // C8
    unsigned char _pad_CC[0x4];
    void* unkD0;  // D0
};
static_assert(sizeof(Struct_140881830_state) == 0xD8, "Struct_140881830_state layout");
}

namespace {
// Struct_140881e00_slot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140881e00_slot {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
};
static_assert(sizeof(Struct_140881e00_slot) == 0x10, "Struct_140881e00_slot layout");
}

namespace {
// Struct_14088b990_refSlot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14088b990_refSlot {
    void* unk00;                        // 00
    float unk08;                        // 08
};
static_assert(sizeof(Struct_14088b990_refSlot) == 0x10, "Struct_14088b990_refSlot layout");
}

namespace {
// Struct_14088bb60_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14088bb60_entry {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
};
static_assert(sizeof(Struct_14088bb60_entry) == 0x18, "Struct_14088bb60_entry layout");
}

namespace {
// Struct_140892cb0_dataSlots: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140892cb0_dataSlots {
    long long unk00;                    // 00
    long long unk08;                    // 08
};
static_assert(sizeof(Struct_140892cb0_dataSlots) == 0x10, "Struct_140892cb0_dataSlots layout");
}

namespace {
// Struct_14089e0f0_ptrPair: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14089e0f0_ptrPair {
    void* unk00;                        // 00
    float unk08;                        // 08
    unsigned char _pad_C[0x4];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_14089e0f0_ptrPair) == 0x18, "Struct_14089e0f0_ptrPair layout");
}

namespace {
// Struct_1408b0bf0_manager: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408b0bf0_manager {
    unsigned char _pad_0[0x28];
    unsigned int unk28;  // 28
    unsigned char _pad_2C[0x9C];
    int unkC8;  // C8
    unsigned char _pad_CC[0x4];
    long long unkD0;  // D0
};
static_assert(sizeof(Struct_1408b0bf0_manager) == 0xD8, "Struct_1408b0bf0_manager layout");
}

namespace {
// Struct_1408b1c70_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408b1c70_entry {
    void* unk00;                        // 00
    void* unk08;                        // 08
    float unk10;                        // 10
};
static_assert(sizeof(Struct_1408b1c70_entry) == 0x18, "Struct_1408b1c70_entry layout");
}

namespace {
// Struct_1408b1e30_record: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408b1e30_record {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned int unk10;                 // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1408b1e30_record) == 0x18, "Struct_1408b1e30_record layout");
}

namespace {
// Struct_1408b1e90_slot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408b1e90_slot {
    long long unk00;                    // 00
    long long unk08;                    // 08
    unsigned int unk10;                 // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1408b1e90_slot) == 0x18, "Struct_1408b1e90_slot layout");
}

namespace {
// Struct_1408b2020_slot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408b2020_slot {
    void* unk00;                        // 00
    void* unk08;                        // 08
    float unk10;                        // 10
    unsigned char _pad_14[0x4];
    float unk18;  // 18
};
static_assert(sizeof(Struct_1408b2020_slot) == 0x20, "Struct_1408b2020_slot layout");
}

namespace {
// Struct_1408b73b0_record: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408b73b0_record {
    unsigned long long unk00;           // 00
    unsigned char unk08;                // 08
    unsigned char _pad_9[0x7];
};
static_assert(sizeof(Struct_1408b73b0_record) == 0x10, "Struct_1408b73b0_record layout");
}

namespace {
// Struct_1408d03d0_slot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408d03d0_slot {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    float unk0C;                        // 0C
};
static_assert(sizeof(Struct_1408d03d0_slot) == 0x10, "Struct_1408d03d0_slot layout");
}

namespace {
// Struct_1408d76f0_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408d76f0_entry {
    long long unk00;                    // 00
    long long unk08;                    // 08
    long long unk10;                    // 10
};
static_assert(sizeof(Struct_1408d76f0_entry) == 0x18, "Struct_1408d76f0_entry layout");
}

namespace {
// Struct_1408d78b0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408d78b0_self {
    void* unk00;  // 00
    unsigned char _pad_8[0x118];
    unsigned int unk120;  // 120
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_1408d78b0_self) == 0x128, "Struct_1408d78b0_self layout");
}

namespace {
// Struct_1408b1b20_slots: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408b1b20_slots {
    void* unk00;                        // 00
    void* unk08;                        // 08
    void* unk10;                        // 10
    unsigned char unk18[0xC];           // 18
    float unk24;                        // 24
};
static_assert(sizeof(Struct_1408b1b20_slots) == 0x28, "Struct_1408b1b20_slots layout");
}

namespace {
// Struct_1408d77a0_slotBase: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408d77a0_slotBase {
    void* unk00;                        // 00
    void* unk08;                        // 08
    void* unk10;                        // 10
    float unk18;                        // 18
};
static_assert(sizeof(Struct_1408d77a0_slotBase) == 0x20, "Struct_1408d77a0_slotBase layout");
}

namespace {
// Struct_1408d7b40_slot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408d7b40_slot {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    float unk10;                        // 10
    float unk14;                        // 14
};
static_assert(sizeof(Struct_1408d7b40_slot) == 0x18, "Struct_1408d7b40_slot layout");
}

namespace {
// Struct_140879be0_slot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140879be0_slot {
    long long unk00;                    // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    long long unk10;                    // 10
    unsigned int unk18;                 // 18
    unsigned char _pad_1C[0x4];
    long long unk20;                    // 20
    long long unk28;                    // 28
};
static_assert(sizeof(Struct_140879be0_slot) == 0x30, "Struct_140879be0_slot layout");
}

namespace {
// Struct_14087f7a0_rec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14087f7a0_rec {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
    unsigned long long unk28;           // 28
};
static_assert(sizeof(Struct_14087f7a0_rec) == 0x30, "Struct_14087f7a0_rec layout");
}

namespace {
// Struct_14088b930_slot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14088b930_slot {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
};
static_assert(sizeof(Struct_14088b930_slot) == 0x20, "Struct_14088b930_slot layout");
}

namespace {
// Struct_1408b18c0_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408b18c0_entry {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;           // 08
    int unk10;                          // 10
    unsigned char unk14[0x4];           // 14
    float unk18;                        // 18
    int unk1C;                          // 1C
};
static_assert(sizeof(Struct_1408b18c0_entry) == 0x20, "Struct_1408b18c0_entry layout");
}

namespace {
// Struct_1408b1b20_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408b1b20_entry {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    float unk18;                        // 18
    float unk1C;                        // 1C
    float unk20;                        // 20
    unsigned char unk24[0x4];           // 24
};
static_assert(sizeof(Struct_1408b1b20_entry) == 0x28, "Struct_1408b1b20_entry layout");
}

namespace {
// Struct_1408b2020_record: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408b2020_record {
    long long unk00;                    // 00
    long long unk08;                    // 08
    long long unk10;                    // 10
    long long unk18;                    // 18
};
static_assert(sizeof(Struct_1408b2020_record) == 0x20, "Struct_1408b2020_record layout");
}

namespace {
// Struct_1408b2690_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408b2690_entry {
    unsigned char _pad_0[0x1];
    unsigned char unk01[0x7];           // 01
    void* unk08;                        // 08
    int unk10;                          // 10
    float unk14;                        // 14
    float unk18;                        // 18
    float unk1C;                        // 1C
};
static_assert(sizeof(Struct_1408b2690_entry) == 0x20, "Struct_1408b2690_entry layout");
}

namespace {
// Struct_1408b76e0_target: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408b76e0_target {
    Struct_1408b76e0_unk00* unk00;  // 00
    unsigned char _pad_8[0x8];
    void* unk10;                        // 10
    void* unk18;                        // 18
};
static_assert(sizeof(Struct_1408b76e0_target) == 0x20, "Struct_1408b76e0_target layout");
}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" char CombatBehaviorRangedAttack_Exit(long long);  // 14055dc90
#include "types/_nested.h"
#include "global_names.h"  // global names
#include "array_element.h"
struct Pathing;
struct CombatTargetSaveRecord;
struct Struct_1411b6ab0;
extern "C" unsigned int DAT_14369a278;
extern "C" Struct_14055f110* ByteBuffer_ReserveAdvance(void** self, Struct_14055f110* out, unsigned n);
extern "C" void sub_140871190(unsigned long long p, float f);
extern "C" void AITimer_LoadGame_Thunk();  // 140871200
extern "C" float DAT_141b5be00;
struct Rec12 {
    unsigned char pad[8];
    unsigned int off;
};
extern "C" void AITimer_LoadGame(float* self, BGSLoadGameBuffer* stream);  // 140736f20
extern "C" void* AITimeStamp_LoadGame(void* self /* src: GUESS (low) */, BGSLoadGameBuffer* stream /* src: GUESS (low) */);  // 140736ff0
extern "C" void* CombatBehaviorRepeat_LoadGame(void* p, BGSLoadGameBuffer* a3);  // 140871130
extern "C" void BGSSaveGameBuffer_SaveDataEndian(BGSSaveGameBuffer* self, const void* src, unsigned n);  // 140639f00
extern "C" void AITimer_SaveGame(float* self, BGSSaveGameBuffer* stream);  // 140736e90
extern "C" long long AITimeStamp_SaveGame(float* self, BGSSaveGameBuffer* stream);  // 140736f90
extern "C" void CombatBehaviorThread_Ascend(char* self);  // 140872fa0
extern "C" void CombatBehaviorThread_SetStatus(char* a, char* b);  // 1408732d0
extern "C" void CombatBehaviorFallbackSelector_NextChildSelector_Enter(char* a);  // 14055f210
extern "C" long long CombatBehaviorParallel_dtor(clib::BSTArray<void>* owner);  // 1408701a0
extern "C" void sub_140874bc0(void* obj, void* out);
extern "C" __int64 CombatBehaviorTreeNodeObjectBase_LoadGame_CombatBehaviorIdle(void* p, BGSLoadGameBuffer* arg);  // 140870740
namespace {
struct CountGuard {
    char* p;
    ~CountGuard() { *(unsigned*)(p + 0xc) -= 0x30; }
};
}
extern "C" void CombatBehaviorTreeNodeObjectBase_RemoveCurrentContext(void* p, void* self);  // 1408721e0
extern "C" long long CombatBehaviorAcquireResource_dtor(void* p);  // 140871fb0
extern "C" __int64 RefCountPtr_Release_bb800(__int64);  // 1408bb800
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30
namespace {
struct PopGuard {
    char* array;  // src: GUESS (medium) buffer container
    char* tail;  // src: GUESS (medium) last element of the array's buffer
    ~PopGuard() {
        BSTArrayHeapAllocator_dtor();
        ((Struct_14055ef50_OffGuard_p*)array)->unk0C -= 0x20;  // pop: shrink count by one 0x20-byte element
    }
};
}
extern "C" __int64 ReleaseRefCountedSlot_bc1d0(__int64);  // 1408bc1d0
extern "C" unsigned int _tls_index;
extern "C" int DAT_143254cf0;
extern "C" char DAT_143254ce8[];
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void BSFixedString_Release_On_a1eb0(void);  // 1417a1eb0
extern "C" const char str_CombatBehaviorTreeNodeObject[];
namespace {
struct InitFooter {
    int* g;
    ~InitFooter() { crt_Init_thread_footer(g); }
};
}
extern "C" int DAT_143254cd0;
extern "C" char DAT_143254cc8[];
extern "C" void BSFixedString_Release_On_a1ee0(void);  // 1417a1ee0
namespace {
struct InitFooter_1408799b0 {
    int* guard;  // src: GUESS (medium) points at the static's init epoch
    ~InitFooter_1408799b0() { crt_Init_thread_footer(guard); }
};
}
extern "C" CombatProjectileAimController* sub_140855090(BGSLoadGameBuffer* self);
extern "C" void sub_140875cb0(void* self, BGSLoadGameBuffer* stream);
extern "C" char* CombatBehaviorAcquireResource_ctor_71f20(char* a);  // 140871f20
extern "C" void* CombatBehaviorAcquireResource_LoadGame(char* p, BGSLoadGameBuffer* a3);  // 140872420
extern "C" void CombatDisableAimController_Create(void* p, int z);  // 1408bb700
extern "C" long long CombatBehaviorDisableAim_LoadGame(void* p, BGSLoadGameBuffer* a3);  // 1408bb860
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" __int64 sub_140876fc0(char* a, BGSLoadGameBuffer* b);
extern "C" char* CombatBehaviorFollowPath_ctor_bc190(char* a);  // 1408bc190
extern "C" long long CombatBehaviorFollowPath_LoadGame(char* a, long long b);  // 1408bc2d0
extern "C" __int64 CombatBehaviorSequence_LoadGame(void* p, BGSLoadGameBuffer* v);  // 14086f9e0
// Zero a dword at (*a2 + out.v7) after sub_14055f110, then tail-call sub_14086f9e0.
namespace {
struct Loc {
    char reserved[8]; /* src: GUESS (low) unused head of out-slot */
    unsigned offset;  // src: GUESS (medium) out-slot holding the dword offset
};
}
struct VObj;
extern "C" void CombatObject_Save(BGSSaveGameBuffer* self, VObj* obj);  // 140854fa0
extern "C" void CombatBehaviorContextAcquireWeapon_SaveGame(CombatTargetSaveRecord* rec, BGSSaveGameBuffer* out);  // 140875bf0
extern "C" unsigned int CombatPathUtilities_GetGoalIndex(char* a);  // 1408eddc0
extern "C" long long CombatBehaviorDynamicConditionalNode_dtor(void* p);  // 140870c20
extern "C" int DAT_143254db0;
extern "C" char DAT_143254da8[];
extern "C" void BSFixedString_Release_On_a1f80(void);  // 1417a1f80
extern "C" void CombatBehaviorDynamicConditionalNode_ctor(void* p, double d);  // 140870bf0
extern "C" void* CombatBehaviorDynamicConditionalNode_LoadGame(void* p, BGSLoadGameBuffer* a3);  // 140870e80
extern "C" void* CombatBehaviorTreeNodeObjectBase_Load(void* a, BGSLoadGameBuffer* b);  // 140870a80
extern "C" bool CombatBehaviorNode_Validate(char* a);  // 14086d900
extern "C" bool ValueChildSelector_Validate(char* a);  // 140870060
struct Self;
struct T;
struct Rec;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
extern "C" void* Pathing_MakePathingLocation_d71a0(Self* self, T* out, char* key);  // 1404d71a0
extern "C" void Actor_SetPathfindingGoal_a56b0(char* self, char** param_2);  // 1406a56b0
extern "C" Rec* BSPathingLocation_assign(Rec* self, const Rec* src);  // 1411b6ae0
extern "C" void BSPathingLocation_dtor_b6ab0(Struct_1411b6ab0* self);
extern "C" Pathing* DAT_1431df208;
namespace {
struct Tmp {
    char d[56];
    ~Tmp() { BSPathingLocation_dtor_b6ab0((Struct_1411b6ab0*)this); }
};
struct Hdl {
    unsigned id;
    char* p;
};
}
extern "C" char DAT_143254e30[];
extern "C" int DAT_143254e38;
extern "C" void dtor_1417a2010(void);
extern "C" void** CombatBehaviorDodgeThreat_LoadGame(void** self, void** a3);  // 14087eab0
extern "C" char* PathingStreamSaveGame_ctor(char* dst /* src: GUESS (low) */, char* src /* src: GUESS (low) */);  // 1407ac290
extern "C" void PathingStreamSaveGame_dtor(void** holder /* src: GUESS (low) */);  // 1407ac2b0
extern "C" void BGSSaveGameBuffer_SaveFormID_39a80(BGSSaveGameBuffer* stream /* src: GUESS (low) */, unsigned value /* src: GUESS (low) */, int flags /* src: GUESS (low) */);  // 140639a80
namespace {
struct Scope {
    void* v[4];  // src: GUESS (low) scoped storage filled by sub_1407ac290
    Scope(void* s /* src: GUESS (low) */) { PathingStreamSaveGame_ctor((char*)v, (char*)s); }
    ~Scope() { PathingStreamSaveGame_dtor(v); }
};
}
extern "C" __int64 CombatAnimation_ConstructAndExecute_0e4c0(char* p, unsigned n);  // 14080e4c0
extern "C" __declspec(thread) char* tls_6a0;
namespace {
struct HandlePair {
    unsigned handle;  // src: GUESS (medium)
    char* obj;  // src: GUESS (medium)
};

// Holds a refcounted reference; releases it on scope exit.
struct RefPtr {
    char* obj;  // src: GUESS (medium)
    __forceinline RefPtr() : obj(nullptr) {}
    __forceinline ~RefPtr() {
        if (obj) {
            volatile long* refCount = (volatile long*)(obj + 0x28);  // src: GUESS (medium)
            if (((_InterlockedExchangeAdd(refCount, -1) - 1) & 0x3FF) == 0) {
                char* ctrlBlock = obj + 0x20;  // src: GUESS (low)
                ((NiRefObject*)ctrlBlock)->DeleteThis();
            }
        }
    }
};

// Resolves a handle to an object when it is valid, otherwise uses the raw pointer.
struct DualPtr {
    RefPtr ref;
    char* raw;  // src: GUESS (medium)
    __forceinline DualPtr(HandlePair& hp) {
        if (hp.handle) {
            BSPointerHandleManagerInterface_GetSmartPointer_676c0(&hp.handle, &ref.obj);
            raw = ref.obj;
        } else {
            raw = hp.obj;
        }
    }
};
}
extern "C" int DAT_143254e80;
extern "C" char DAT_143254e78[];
extern "C" void BSFixedString_Release_On_a2060(void);  // 1417a2060
namespace {
struct InitFooter_140881b80 {
    int* guard;  // src: GUESS (high) (_Init_thread_footer argument, points at the static's guard word)
    ~InitFooter_140881b80() { crt_Init_thread_footer(guard); }
};
}
extern "C" __declspec(thread) char* ptr_tls6a0;
namespace {
struct HandlePair_140881f30 {
    unsigned h;  // src: GUESS (medium)
    char* p;  // src: GUESS (medium)
};

struct RefPtr_140881f30 {
    char* p;  // src: GUESS (medium)
    __forceinline RefPtr_140881f30() : p(nullptr) {}
    __forceinline ~RefPtr_140881f30() {
        if (p) {
            volatile long* rc = (volatile long*)(p + 0x28);  // src: GUESS (medium)
            if (((_InterlockedExchangeAdd(rc, -1) - 1) & 0x3FF) == 0) {
                char* sub = p + 0x20;  // src: GUESS (medium)
                ((NiRefObject*)sub)->DeleteThis();
            }
        }
    }
};

struct DualPtr_140881f30 {
    RefPtr_140881f30 ref;  // src: GUESS (medium)
    char* raw;  // src: GUESS (medium)
    __forceinline DualPtr_140881f30(HandlePair_140881f30& hp /* src: GUESS (medium) */) {
        if (hp.h) {
            BSPointerHandleManagerInterface_GetSmartPointer_676c0(&hp.h, &ref.p);
            raw = ref.p;
        } else {
            raw = hp.p;
        }
    }
};
}
extern "C" bool CombatUtilities_IsStaggeredOrRecoiling(char* a);  // 14086aa30
extern "C" void CombatBehaviorThread_Descend(char* a, char* b);  // 140872ff0
extern "C" bool sub_14087f8f0(char* a);
extern "C" float DAT_14324430c;
namespace {

struct HandleOrPtr {
    unsigned handle;
    char* ptr;
};

struct ResolvedRef {
    char* ref;
    char* ptr;

    __forceinline ~ResolvedRef() {
        if (ref) {
            char* rcObj = ref + 0x20;  // src: GUESS (medium)
            long prev = _InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rcObj)->_refCount, -1);  // src: GUESS (medium)
            if (((prev - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rcObj)->DeleteThis();
            }
        }
    }
};

struct OffsetPtr {
    char** base;
    unsigned offset;
    unsigned pad;
};

}
extern "C" void CombatBehaviorAdvance_dtor(void*);  // 140887d80
extern "C" __int64 CombatBehaviorTreeNodeObjectBase_CombatBehaviorCircle_Exit(CombatBehaviorTreeNodeObjectBase* self /* src: GUESS (low) */, __int64 a2 /* src: GUESS (medium) */);  // 140889880
extern "C" int DAT_143254f90;
extern "C" char DAT_143254f88[];
extern "C" void BSFixedString_Release_On_a20c0(void);  // 1417a20c0
namespace {
struct EhGuard {
    ~EhGuard() {}
};
}
extern "C" int DAT_143254f30;
extern "C" char DAT_143254f28[];
extern "C" void BSFixedString_Release_On_a20d0(void);  // 1417a20d0
extern "C" int DAT_143254f50;
extern "C" char DAT_143254f48[];
extern "C" void BSFixedString_Release_On_a2110(void);  // 1417a2110
extern "C" char DAT_143254f18[];
extern "C" int DAT_143254f20;
extern "C" void BSFixedString_Release_On_a2120(void);  // 1417a2120
extern "C" int DAT_143254f80;
extern "C" char DAT_143254f78[];
extern "C" void BSFixedString_Release_On_a2130(void);  // 1417a2130
namespace {
struct InitFooter_14088b300 {
    int* g;  // src: GUESS (medium) guard word passed to the init footer
    ~InitFooter_14088b300() { crt_Init_thread_footer(g); }
};
}
extern "C" int DAT_143254f40;
extern "C" char DAT_143254f38[];
extern "C" void BSFixedString_Release_On_a2140(void);  // 1417a2140
namespace {
struct InitFooter_14088b390 {
    int* guard;  // src: GUESS (medium) (footer holds the once-guard address)
    ~InitFooter_14088b390() { crt_Init_thread_footer(guard); }
};
}
extern "C" int DAT_143254f60;
extern "C" char DAT_143254f58[];
extern "C" void BSFixedString_Release_On_a2150(void);  // 1417a2150
namespace {
struct InitFooter_14088b420 {
    int* g;  // src: GUESS (medium) (guard pointer passed to the footer call)
    ~InitFooter_14088b420() { crt_Init_thread_footer(g); }
};
}
extern "C" void sub_14086fd50(char* a, char* b);
namespace {
struct Tmp_14088b8d0 {
    char buf[8];
    unsigned index;
};  // src: GUESS (low) (two fields filled by sub_14055f110)
}
extern "C" void* CombatBehaviorAdvance_LoadGame(void* p, void* a3);  // 140883300
extern "C" char CombatBehavior_CheckTargetChanged(char* a);  // 14086d700
namespace {
typedef char (*TailFn)(char*);
__forceinline char* tlsBlk() {
    char* teb = (char*)__readgsqword(0x58);
    unsigned long long idx = g_tls_index;
    return ((char**)teb)[idx];
}
}
extern "C" bool ConditionalChildSelector_Validate(CombatBehaviorTreeNodeObjectBase* self);  // 140870170
extern "C" long long sub_14086fd70(void* a1);
namespace {
struct OffGuard {
    char* p;
    ~OffGuard() { ((Struct_14055ef50_OffGuard_p*)p)->unk0C -= 8; }
};
}
extern "C" int DAT_143255048;
extern "C" char DAT_143255040[];
extern "C" void BSFixedString_Release_On_a21f0(void);  // 1417a21f0
namespace {
struct InitFooter_140892a00 {
    int* guard;  // src: GUESS (medium)
    ~InitFooter_140892a00() { crt_Init_thread_footer(guard); }
};
}
extern "C" int DAT_143255058;
extern "C" char DAT_143255050[];
extern "C" void BSFixedString_Release_On_a2200(void);  // 1417a2200
namespace {
struct InitFooter_140892a90 {
    int* g;  // src: GUESS (medium) (guard pointer passed to the footer)
    ~InitFooter_140892a90() { crt_Init_thread_footer(g); }
};
}
extern "C" int DAT_143255068;
extern "C" char DAT_143255060[];
extern "C" void BSFixedString_Release_On_a2210(void);  // 1417a2210
namespace {
struct InitFooter_140892b20 {
    int* g;  // src: GUESS (medium)
    ~InitFooter_140892b20() { crt_Init_thread_footer(g); }
};
}
extern "C" unsigned DAT_14324430C;
namespace {
struct RcObj {
    void** vt;
    volatile long rc;
};

__forceinline void releaseRc(RcObj* p) {
    refs::Release((NiRefObject*)p);
}
}
// sub_14089d2d0: pop last 16-byte ref-pair slot from a container (release both refs, size -= 0x10)
struct RefObj {
    void** vt;
    volatile long rc;
};
struct RefSlot {
    RefObj* first;
    RefObj* second;
};
namespace {
__forceinline void release_ref(RefObj* obj /* src: GUESS (medium) */) {
    if (obj && _InterlockedExchangeAdd(&obj->rc, -1) == 1)
        ((NiRefObject*)obj)->DeleteThis();
}
struct SizePop {
    unsigned* sz;
    // Size shrinks by one slot when the guard leaves scope.
    ~SizePop() { *sz -= 0x10; }
};
}
namespace {
struct Ctl {
    void** vt;
    volatile long rc;
};
struct Rec_14089d350 {
    Ctl* p;
    char pad[8];
    Ctl* q;
};
}
extern "C" long long NiPointer_Release_bb060(void* p);  // 1408bb060
extern "C" int DAT_143255150;
extern "C" char DAT_143255148[];
extern "C" void BSFixedString_Release_On_a22d0(void);  // 1417a22d0
extern "C" int DAT_143255160;
extern "C" char DAT_143255158[];
extern "C" void BSFixedString_Release_On_a22e0(void);  // 1417a22e0
extern "C" void dtor_1417a2300(void);
extern "C" int DAT_143255170;
extern "C" char DAT_143255168[];
extern "C" char DAT_1418ed4e0[];
namespace {
struct InitGuard {
    int* g;
    __forceinline ~InitGuard() { crt_Init_thread_footer(g); }
};
}
extern "C" void* CombatBehaviorChase_LoadGame(void* self, void* p);  // 1408983c0
extern "C" long long CombatBehaviorFlank_LoadGame(void* p, void* q);  // 140897a80
extern "C" void CombatBehaviorWatchTarget_ctor(void* p, float f1, float f2, int z);  // 1408bb120
extern "C" void CombatBehaviorWatchTarget_LoadGame(void* p, BGSLoadGameBuffer* q);  // 1408bb2c0
extern "C" float DAT_1417ed6a8;
namespace {
typedef char (*TailFn)(char*);
// Per-thread state block, fetched via the TLS array indexed by DAT_14369a278.
__forceinline char* tls6a0() {
    char** arr = (char**)__readgsqword(0x58);
    ModuleTlsBlock* blk = (ModuleTlsBlock*)arr[g_tls_index];
    return (char*)blk->unk6A0;
}
}
extern "C" long long CombatBehaviorEnableBlackboardFlag_Exit(long long p);  // 1408bb920
extern "C" long long ReleaseSmartPointerRef_bb4d0(unsigned long long);  // 1408bb4d0
extern "C" void CombatController_ForceStance(char* target /* src: GUESS (low) */, unsigned char flag /* src: GUESS (low) */);  // 140561bf0
extern "C" void* sub_1408bb9a0(char* p, BGSLoadGameBuffer* a);
extern "C" void CombatBehaviorFaceAngle_ctor(void* p, float f, unsigned r8);  // 1408bb330
extern "C" void* CombatBehaviorFaceAngle_LoadGame(void* p, BGSLoadGameBuffer* a);  // 1408bb690
namespace {
struct Out {
    unsigned char pad[8];
    unsigned off;
};
}
extern "C" void CombatBehaviorTrackTarget_ctor(void* p, float f, unsigned z);  // 1408baf60
extern "C" long long CombatBehaviorTrackTarget_LoadGame(void* p, BGSLoadGameBuffer* q);  // 1408bb0c0
namespace {
__forceinline char* TlsSlot6a0() {
    char* tls = (char*)__readgsqword(0x58);  // src: GUESS (low)
    return *(char**)(*(char**)(tls + (unsigned long long)g_tls_index * 8) + 0x6a0);
}
}
extern "C" void CombatBehaviorThread_Abort(char* self);  // 140873160
extern "C" void CombatBehaviorThread_dtor(void** param_1);  // 140872c20
namespace {
struct Ctl_1408b08a0 {
    void** vt;
    volatile long rc;
};
struct Rel {
    Ctl_1408b08a0* c;
    Rel(Ctl_1408b08a0* x /* src: GUESS (low) */) : c(x) {}
    ~Rel() {
        if (c) refs::ReleaseAt((NiRefObject*&)c);
    }
};
}
extern "C" __int64 CombatBehaviorTreeNodeObjectBase_Exit_b0930(CombatBehaviorTreeNodeObjectBase*, __int64 buffer /* src: GUESS (medium) */);  // 1408b0930
extern "C" int DAT_143255340;
extern "C" void Actor_RequestStopHover(__int64 aw1);  // 1406a4e10
extern "C" int DAT_14325533c;
namespace {
struct HandlePair_1408b09b0 {
    unsigned int h;
    unsigned int pad;
    char* ptr;
};

struct RefGuard {
    char* p;
    char* p2;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
        if (p) {
            char* rc = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(rc + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};
}
extern "C" long long CombatBehaviorTreeNodeObjectBase_ReleaseRefs(void*);  // 1408af2b0
extern "C" void Actor_ClearFurnitureReservation(void*);  // 140679590
extern "C" __declspec(thread) int boot_tls2a08;
extern "C" char DAT_1432553e8[];
extern "C" void BSFixedString_Release_On_a2530(void);  // 1417a2530
extern "C" char DAT_143255378[];
extern "C" int DAT_143255380;
extern "C" void dtor_1417a2580(void);
extern "C" char DAT_143255368[];
extern "C" void BSFixedString_Release_On_a2590(void);  // 1417a2590
extern "C" char DAT_143255428[];
extern "C" void BSFixedString_Release_On_a25d0(void);  // 1417a25d0
extern "C" void** CombatBehaviorThread_ctor(void** param_1, long long param_2, void* param_3);  // 140872ae0
extern "C" void CombatBehaviorThread_SetCurrentNode(char* a, char* b);  // 140873020
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;
extern "C" void WeightedRandomChildSelector_LoadGame(char* a, char* b);  // 14086ff90
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" void CombatBehaviorLand_LoadGame(volatile long** slots, BGSLoadGameBuffer* stream);  // 1408ab810
extern "C" unsigned DAT_143255344;
extern "C" void sub_14086ff60(void* p, BGSSaveGameBuffer* q);
extern "C" long long CombatBehavior_StartChildThread(char* a1, Struct_14086d870* a2, unsigned int a3, char a4);
extern "C" int ConditionalChildSelector_SelectChild(void* a1, char* a2, int a3);  // 140870110
extern "C" void sub_1408728f0(char* a1, char* a2);
extern "C" void CombatBehaviorFallbackSelector_Enter(char* a);  // 1408b0010
namespace {
struct RefGuard_1408b2aa0 {
    char* obj;  // src: GUESS (medium) object whose refcount is released on scope exit
    __forceinline RefGuard_1408b2aa0() : obj(nullptr) {}
    __forceinline ~RefGuard_1408b2aa0() {
        if (obj) {
            char* rc = obj + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(rc + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};
}
extern "C" bool WeightedRandomChildSelector_Validate(char* a);  // 14086ffb0
extern "C" void BSFixedString_Release_On_a2620(void);  // 1417a2620
extern "C" int DAT_143255488;
extern "C" char DAT_143255480[];
namespace {
struct GuardFooter {
    int* g;
    ~GuardFooter() { crt_Init_thread_footer(g); }
};
}
extern "C" void* CombatBehaviorContextMagic_StopCast(CombatBehaviorTreeNode* self);  // 1408b4780
extern "C" char DAT_1432554c8[];
extern "C" void BSFixedString_Release_On_a2690(void);  // 1417a2690
#pragma comment(linker, "/alternatename:sub_140639f00_full=sub_140639f00")
extern "C" void* sub_140639f00_full(char* buf, const void* src, unsigned n, unsigned a4, unsigned a5);
extern "C" char CombatBehaviorContextMagic_CheckAim(CombatBehaviorTreeNode* self, float value);  // 1408b4b00
extern "C" bool sub_14080ba70(char* a);
extern "C" float DAT_1420a2b30;
extern "C" float DAT_1420a2a70;
extern "C" void sub_1408b4520(void* obj /* src: GUESS (low) */);
extern "C" unsigned char CombatBehaviorContextMagic_CheckDetection(void* obj /* src: GUESS (low) */);  // 1408b4a00
extern "C" void CombatProjectileAimController_UpdateAimPoint(CombatProjectileAimController* self);  // 14080c230
extern "C" void MagicCaster_StartCast(long long* castState /* src: GUESS (low) */);  // 1405cdc00
extern "C" int DAT_143255538;
extern "C" char DAT_143255530[];
extern "C" void BSFixedString_Release_On_a26f0(void);  // 1417a26f0
namespace {
struct InitGuard_1408ba950 {
    ~InitGuard_1408ba950() {}
};
}
namespace {
struct SizeGuard {
    char* p;
    ~SizeGuard() { *(unsigned int*)(p + 0xc) -= 8; }
};
}
extern "C" char DAT_143255638[];
extern "C" int DAT_143255640;
extern "C" void BSFixedString_Release_On_a27a0(void);  // 1417a27a0
extern "C" char DAT_143255628[];
extern "C" void BSFixedString_Release_On_a27c0(void);  // 1417a27c0
namespace {
struct SizeDec {
    char* p;
    ~SizeDec() { ((Struct_14055ef50_SizeDec_p*)p)->unk0C -= 8; }
};
}
extern "C" char DAT_143255688[];
extern "C" void BSFixedString_Release_On_a2810(void);  // 1417a2810
namespace {
__forceinline char* TlsSlot6A0() {
    char** tlsArray = (char**)__readgsqword(0x58);  // src: GUESS (medium)
    ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)tlsArray[g_tls_index];  // src: GUESS (medium)
    return (char*)tlsBlock->unk6A0;
}
}
extern "C" void Actor_FadeIn(char* actor /* src: GUESS (low) (object passed after SetHeading) */);  // 140691a10
extern "C" float DAT_1417ed6a0;
extern "C" float DAT_141814590;
extern "C" float DAT_141b5be64;
namespace {
struct RefGuard_1408cf4e0 {
    char* p;
    __forceinline RefGuard_1408cf4e0() : p(nullptr) {}
    __forceinline ~RefGuard_1408cf4e0() {
        if (p) {
            char* base = (char*)&((Struct_14055ef50_SizeDec_p*)p)->unk20[0];
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)base)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)base)->DeleteThis();
            }
        }
    }
};

struct HandlePair_1408cf4e0 {
    unsigned h;
    char* ptr;
};
// Struct_1408cf4e0_holder: a record only this function uses (the object at manager+0x158); fields as it accesses them (unk<offset>), size is the known prefix; src: SHAPE (class not known)
struct Struct_1408cf4e0_holder {
    unsigned char _pad_0[0x20];
    Struct_14087f3a0_p2* unk20;  // 20
};
static_assert(sizeof(Struct_1408cf4e0_holder) == 0x28, "Struct_1408cf4e0_holder layout");
// Struct_1408cf4e0_manager: a record only this function uses (the object at TLS +0x6A0); fields as it accesses them (unk<offset>), size is the known prefix; src: SHAPE (class not known)
struct Struct_1408cf4e0_manager {
    unsigned char _pad_0[0x158];
    Struct_1408cf4e0_holder* unk158;  // 158
};
static_assert(sizeof(Struct_1408cf4e0_manager) == 0x160, "Struct_1408cf4e0_manager layout");
}
// known name: ReadTaggedObject
namespace {
struct Pair16 {
    long long lo; /* src: GUESS (low) */
    unsigned hi; /* src: GUESS (low) */
    unsigned pad; /* src: GUESS (low) */
};
}
extern "C" unsigned* CreateRefHandle(unsigned* param_1, TESObjectREFR* param_2);  // 14017e640
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" void* RTDynamicCast_a97da(void* obj, long, void* from, void* to, int);  // 1415a97da
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420de278[];
extern "C" unsigned DAT_14219e55c;
extern "C" void sub_1408ce3b0(void* p, unsigned z);
extern "C" void BGSWorldLocation_LoadGame(void* self, BGSLoadGameBuffer* s);  // 1402a10c0
extern "C" char* PathingStreamLoadGame_ctor(char* a, char* b);  // 1407abae0
extern "C" void BSPathingLocation_Read(void* self, void* s);  // 1411b81e0
extern "C" void PathingStreamLoadGame_dtor(void** a);  // 1407abb00
namespace {
struct Loc_1408d04d0 {
    char v10[8];
    unsigned v11;
};

struct Tmp_1408d04d0 {
    char d[16];
    Tmp_1408d04d0(void* s) { PathingStreamLoadGame_ctor(d, (char*)s); }
    ~Tmp_1408d04d0() { PathingStreamLoadGame_dtor((void**)d); }
};
}
namespace {
struct OutPair {
    void* p;
    unsigned int off;
};
struct Slot16 {
    void* ptr;
    unsigned int off;
    unsigned int pad0;
    unsigned int pad1;
    unsigned int pad2;
};
}
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, char** out);  // 14017ebe0
namespace {
struct RefGuard_1408d0740 {
    char* p;
    __forceinline RefGuard_1408d0740() : p(nullptr) {}
    // Drops the refcount taken by GetAndInvalidate; frees the object when it reaches zero.
    __forceinline ~RefGuard_1408d0740() {
        if (p) {
            char* rcObj = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(rcObj + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rcObj)->DeleteThis();
            }
        }
    }
};
}
extern "C" void BGSWorldLocation_SaveGame(void* a, BGSSaveGameBuffer* b);  // 1402a1070
extern "C" void BSPathingLocation_Write(void* a, void* b);  // 1411b8320
namespace {
struct Tmp_1408d07e0 {
    void* v[4];
    ~Tmp_1408d07e0() { PathingStreamSaveGame_dtor(v); }
};
}
extern "C" void* CombatBehaviorContextMagic_GetTarget(char* self, void* out);  // 1408b47f0
extern "C" int TESShout_GetHighestVariation(void* p);  // 140387e20
extern "C" bool Actor_Shout(char* actor, void* item, int a3, char* target);  // 1406d8df0
namespace {
struct RefOrHandle {
    unsigned handle;
    unsigned pad;
    char* ref;
    unsigned long long pad10;
};
__forceinline void ReleaseRef(char* ref /* src: GUESS (medium) */) {
    char* base = ref + 0x20;  // src: GUESS (medium)
    long n = _InterlockedExchangeAdd((volatile long*)(base + 8), -1) - 1;  // src: GUESS (medium)
    if ((n & 0x3ff) == 0)
        ((NiRefObject*)base)->DeleteThis();
}
}
extern "C" char DAT_1432557e8[];
extern "C" void BSFixedString_Release_On_a2980(void);  // 1417a2980
extern "C" unsigned int sub_1406d9250(char* a);
// CombatBehaviorTreeNodeObjectBase::AbortCast
namespace {
struct Hd {
    unsigned int k;
    unsigned int pad;
    char* p;
};

struct RelGuard {
    char* p;
    explicit RelGuard(char* v) : p(v) {}
    ~RelGuard() {
        if (p) {
            long old = _InterlockedExchangeAdd((volatile long*)&((Struct_RelGuard_p*)p)->unk28[0], -1);
            unsigned int e = old - 1;
            if ((e & 0x3ff) == 0)
                ((NiRefObject*)&((Struct_RelGuard_p*)p)->unk20[0])->DeleteThis();
        }
    }
};
}

// sub_14055ef50  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorFallbackSelector<NextChildSelector> >::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeNodeObjectBase<CombatBehaviorFallbackSelector<NextChildSelector> >::`scalar deleting destructor', vtable sim 0.74)
CombatBehaviorTreeNodeObjectBase* CombatBehaviorTreeNodeObjectBase::DeletingDtor_NextChildSelector(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14055ef50);
    this->Destruct();
    // bit 0 requests freeing the 0x28-byte object after cleanup
    if (flags & 1)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_14055ef90  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorIdle>::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeNodeObjectBase<CombatBehaviorIdle>::`scalar deleting destructor', vtable sim 0.74)
// sub_14055ef90: call sub_140875320((CombatBehaviorTreeNode*)self); if (flags & 1) release self with size 0x28; return self.
CombatBehaviorTreeNodeObjectBase* CombatBehaviorTreeNodeObjectBase::DeletingDtor_CombatBehaviorIdle(unsigned int flags) {
    SKD_FN(14055ef90);
    this->Destruct();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x28u);
    return this;
}

// sub_14055efd0  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorRangedAttack>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of CombatBehaviorTreeNode; the LE vtable of the class has the same number of slots and this function there; 199 of 199 other sourced functions in this slot have the name)
// sub_14055efd0: calls sub_140875320(this); if (flag & 1) sub_1415a743c(this, 0x28); returns this.
CombatBehaviorTreeNodeObjectBase* CombatBehaviorTreeNodeObjectBase::DeletingDtor_CombatBehaviorRangedAttack(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14055efd0);
    this->Destruct();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_14055f010  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorRepeat>::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeNodeObjectBase<CombatBehaviorRepeat>::`scalar deleting destructor', vtable sim 0.74)
// sub_14055f010: calls sub_140875320((CombatBehaviorTreeNode*)self); if (flag & 1) calls sub_1415a743c(self, 0x28); returns self.
CombatBehaviorTreeNodeObjectBase* CombatBehaviorTreeNodeObjectBase::DeletingDtor_CombatBehaviorRepeat(unsigned int flag) {
    SKD_FN(14055f010);
    this->Destruct();
    if ((flag & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_14055f590  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorRangedAttack>::Exit  // src: LE_MAP (?Exit@?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorRangedAttack@@@@UBEXPAVCombatBehaviorThread@@@Z, matched by vtable slot 0x3 of ?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorRangedAttack@@ +1 more)
// Thread-local record lookup, calls sub_14055dc90 with a computed key, then a2->refcount-style dword -= 12.
char CombatBehaviorTreeNodeObjectBase::Exit_CombatBehaviorRangedAttack(CombatBehaviorThread* a2 /* src: GUESS (low) */) {
    SKD_FN(14055f590);
    char* tlsBase = (char*)__readgsqword(0x58);  // src: GUESS (medium) TLS block pointer from gs:[0x58]
    Struct_14055f590_threadBlk* threadBlk = (Struct_14055f590_threadBlk*)((char**)tlsBase)[(unsigned long long)g_tls_index];  // src: GUESS (medium) per-thread slot
    Struct_14055f590_blkData* blkData = (Struct_14055f590_blkData*)threadBlk->unk6A0;  // src: GUESS (low) sub-record pointer
    __m128i keyVec = _mm_loadu_si128((const __m128i*)&blkData->unk128);  // src: GUESS (low) 16-byte key at +0x128
    u64* keyPtr = (u64*)_mm_cvtsi128_si64(keyVec);  // src: GUESS (medium) low qword is a pointer
    unsigned int keyOffset = ((unsigned int*)&keyVec)[2];  // src: GUESS (medium) high dword is an offset
    char result;  // src: GUESS (medium) return value of the callee
    if (keyPtr)
        result = CombatBehaviorRangedAttack_Exit((unsigned long long)keyOffset + *keyPtr);
    else
        result = CombatBehaviorRangedAttack_Exit(0);
    *(int*)&a2->stack.size -= 0xC;
    return result;
}

// sub_14055fb00  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorFallbackSelector<NextChildSelector> >::LoadGame  // src: LE_MAP (?LoadGame@?$CombatBehaviorTreeNodeObjectBase@V?$CombatBehaviorFallbackSelector@VNextChildSelector@@@@@@UBEXPAVCombatBehaviorThread@@PAVBGSLoadFormBuffer@@@Z, matched by vtable slot 0x7 of ?$CombatBehaviorTreeNodeObjectBase@V?$CombatBehaviorFallbackSelector@VNextChildSelector@@@@ +1 more)
// sub_14055fb00: fills a 0x120-indexed slot with -1 and tail-calls sub_140637e70 with a 4-byte dst.
void CombatBehaviorTreeNodeObjectBase::LoadGame_NextChildSelector(void** slot /* src: GUESS (medium) */, BGSLoadGameBuffer* src /* src: GUESS (medium) */) {
    SKD_FN(14055fb00);
    struct {
        unsigned char bytes[8];
        unsigned offset;
    } reserved;  // src: GUESS (medium) reserved 8-byte record header
    // Reserve 8 bytes in the buffer; the reserved block's offset is read back below.
    ByteBuffer_ReserveAdvance(slot, (Struct_14055f110*)reserved.bytes, 8);
    *(unsigned*)((char*)*slot + (unsigned long long)reserved.offset + 4) = 0xFFFFFFFFu;  // src: GUESS (medium) -1 sentinel marks the slot as empty
    // Destination is the slot's buffer at the offset stored at +0x120, past a 4-byte header.
    src->LoadDataEndian((char*)*slot + ((unsigned long long)((Struct_14055fb00_slot*)slot)->unk120 + 4), 4);
}

// sub_14055fb60  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorIdle>::LoadGame  // src: LE_MAP (by vtable slot, confidence: high: slot 0x7 of CombatBehaviorTreeNode; the LE vtable of the class has the same number of slots and this function there; 64 of 64 other sourced functions in this slot have the name)
// Calls sub_14055f110, sub_140871190, then tail-jumps to sub_140871200 with two pointer-sized args.
long long CombatBehaviorTreeNodeObjectBase::LoadGame_CombatBehaviorIdle(CombatBehaviorTreeNodeObjectBase* self /* src: GUESS (medium) */, BGSLoadGameBuffer* extra /* src: GUESS (low) */) {
    SKD_FN(14055fb60);
    struct {
        unsigned long long lo;
        unsigned hi;
    } buf;  // src: GUESS (medium)
    ByteBuffer_ReserveAdvance((void**)self, (Struct_14055f110*)&buf.lo, 8);
    sub_140871190(*(unsigned long long*)self + buf.hi, kFloat_0p25);
    return ((long long (*)(unsigned long long, void*))AITimer_LoadGame_Thunk)(
        *(unsigned long long*)self + ((Struct_14055fb00_slot*)self)->unk120, extra);
}

// sub_14055fbc0  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorRangedAttack>::LoadGame  // src: LE_MAP (?LoadGame@?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorRangedAttack@@@@UBEXPAVCombatBehaviorThread@@PAVBGSLoadFormBuffer@@@Z, matched by vtable slot 0x7 of ?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorRangedAttack@@ +1 more)
// sub_14055fbc0: writes a zeroed/0xFF7FFFFF record at self->base+offset, then forwards to sub_140736f20/sub_140736ff0 on the self->base+0x120 slot.
void* CombatBehaviorTreeNodeObjectBase::LoadGame_CombatBehaviorRangedAttack(CombatBehaviorThread* self__p /* src: GUESS (medium) */, BGSLoadGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(14055fbc0);
    CombatBehaviorThread* self = self__p;
    Rec12 o;  // src: GUESS (medium) 12-byte record filled by ReserveAdvance
    ByteBuffer_ReserveAdvance((void**)self, (Struct_14055f110*)&o, 0xC);
    Struct_14055fbc0_recBase* recBase = (Struct_14055fbc0_recBase*)(self->stack.buffer + o.off);  // src: GUESS (medium) record inside self's base buffer
    recBase->unk00 = 0;
    recBase->unk08 = 0xFF7FFFFF;  // -FLT_MAX bit pattern as float
    char* dst = self->stack.buffer + self->stackPos;  // src: GUESS (medium) slot target
    AITimer_LoadGame((float*)dst, stream);
    return AITimeStamp_LoadGame(dst + 8, stream);
}

// sub_14055fc30  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorRepeat>::LoadGame  // src: LE_MAP (?LoadGame@?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorRepeat@@@@UBEXPAVCombatBehaviorThread@@PAVBGSLoadFormBuffer@@@Z, matched by vtable slot 0x7 of ?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorRepeat@@ +4 more)
// sub_14055fc30: calls sub_14055f110 to fetch a 16-byte record, writes a 3-tag header at *a2+off, then tail-calls sub_140871130.
void* CombatBehaviorTreeNodeObjectBase::LoadGame_CombatBehaviorRepeat(void** apThread /* name src: FO4_PDB */ /* src: GUESS (low) */, BGSLoadGameBuffer* apLoadGameBuffer /* name src: FO4_PDB */ /* src: GUESS (low) */) {
    SKD_FN(14055fc30);
    (void)((void*)this);
    unsigned char record[16];  // src: GUESS (medium) 16-byte record filled by sub_14055f110
    ByteBuffer_ReserveAdvance(apThread, (Struct_14055f110*)record, 0x10);
    unsigned recordOffset = ((Struct_14055f110*)record)->unk08;  // src: GUESS (medium) offset read from record+8 [retyped member Struct_14055f110: GUESS (confidence: low), read off the code]
    Struct_14055fc30_header* header = (Struct_14055fc30_header*)((char*)*apThread + recordOffset);  // src: GUESS (medium) write position inside *a2
    header->unk00 = 3;
    *(long long*)((Struct_14055fc30_header_2*)header)->unk04 = 0x3A83126F;
    header->unk0C = 0;
    return CombatBehaviorRepeat_LoadGame((char*)*apThread + ((Struct_14055fb00_slot*)apThread)->unk120, apLoadGameBuffer);
}

// sub_14055fd20  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorFallbackSelector<NextChildSelector> >::SaveGame  // src: LE_MAP (?SaveGame@?$CombatBehaviorTreeNodeObjectBase@V?$CombatBehaviorFallbackSelector@VNextChildSelector@@@@@@UBEXPAVCombatBehaviorThread@@PAVBGSSaveFormBuffer@@@Z, matched by vtable slot 0x6 of ?$CombatBehaviorTreeNodeObjectBase@V?$CombatBehaviorFallbackSelector@VNextChildSelector@@@@ +1 more)
// sub_14055fd20: forwards a3 with src = *(a2) + *(u32*)(a2+0x120) + 4 and n=4 to sub_140639f00
long long CombatBehaviorTreeNodeObjectBase::SaveGame_NextChildSelector(CombatBehaviorThread* self /* src: GUESS (medium) */, BGSSaveGameBuffer* buf /* src: GUESS (medium) */) {
    SKD_FN(14055fd20);
    size_t dataOffset = self->stackPos;  // src: GUESS (medium)
    dataOffset += 4;
    Opaque_14055fd20_srcData* srcData = (Opaque_14055fd20_srcData*)(self->stack.buffer + dataOffset);  // src: GUESS (medium)
    // callee is invoked through a 5-argument prototype; the extra args are passed as-is
    return ((long long (*)(char*, const char*, unsigned, unsigned, int)) reinterpret_cast<void*>(BGSSaveGameBuffer_SaveDataEndian))((char*)buf, (char*)srcData, 4, 4, 0);
}

// sub_14055fd80  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorRangedAttack>::SaveGame  // src: LE_MAP (?SaveGame@?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorRangedAttack@@@@UBEXPAVCombatBehaviorThread@@PAVBGSSaveFormBuffer@@@Z, matched by vtable slot 0x6 of ?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorRangedAttack@@ +1 more)
long long CombatBehaviorTreeNodeObjectBase::SaveGame_CombatBehaviorRangedAttack(CombatBehaviorThread* self /* src: GUESS (medium) */, BGSSaveGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(14055fd80);
    // this is not read in this body; it is kept for the signature.
    // Base pointer plus a 32-bit offset stored at +0x120; the second call reads the 8 bytes after it.
    Struct_14055fd80_base* base = (Struct_14055fd80_base*)(self->stack.buffer + self->stackPos);  // src: GUESS (medium)
    AITimer_SaveGame((float*)base, stream);
    return AITimeStamp_SaveGame((float*)&base->unk08, stream);
}

// sub_14055fde0  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorFallbackSelector<NextChildSelector> >::Update  // src: LE_MAP (?Update@?$CombatBehaviorTreeNodeObjectBase@V?$CombatBehaviorFallbackSelector@VNextChildSelector@@@@@@UBEXPAVCombatBehaviorThread@@@Z, matched by vtable slot 0x4 of ?$CombatBehaviorTreeNodeObjectBase@V?$CombatBehaviorFallbackSelector@VNextChildSelector@@@@ +1 more)
// Thread-local dispatch on TLS block +0x6A0 flag (+0x148 == 1): calls sub_1408732d0 + sub_14055f210, else sub_140872fa0.
void CombatBehaviorTreeNodeObjectBase::Update_NextChildSelector(CombatBehaviorThread* target /* src: GUESS (medium) */) {
    SKD_FN(14055fde0);
    unsigned long long targetKey = *(unsigned long long*)target + target->stackPos;  // src: GUESS (low)
    char** tlsBlock = (char**)__readgsqword(0x58);  // src: GUESS (medium)
    Struct_14055fde0_threadCtx* threadCtx = (Struct_14055fde0_threadCtx*)((Struct_14055fde0_g_tls_index*)tlsBlock[g_tls_index])->unk6A0;  // src: GUESS (low)
    if (threadCtx->unk148 != 1) {
        CombatBehaviorThread_Ascend((char*)threadCtx);  // CombatBehaviorThread::Ascend
        return;
    }
    CombatBehaviorThread_SetStatus((char*)threadCtx, 0);
    CombatBehaviorFallbackSelector_NextChildSelector_Enter((char*)targetKey);  // CombatBehaviorThread::UpdateState
}

// sub_140874eb0  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorParallel>::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeNodeObjectBase<CombatBehaviorParallel>::`scalar deleting destructor', vtable sim 0.74)
// sub_140874eb0: scalar deleting destructor (dtor, then optional free of 0x28-byte object when flags&1), returns this
CombatBehaviorTreeNodeObjectBase* CombatBehaviorTreeNodeObjectBase::DeletingDtor_CombatBehaviorParallel(unsigned int flags) {
    SKD_FN(140874eb0);
    this->Destruct();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_140874f30  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorParallel>::Exit  // src: LE_MAP (?Exit@?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorParallel@@@@UBEXPAVCombatBehaviorThread@@@Z, matched by vtable slot 0x3 of ?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorParallel@@ +1 more)
// sub_140874f30: calls sub_1408701a0 at (*(char**)a2 + (uint)(a2[+0xC] - 0x20)), then a2[+0xC] -= 0x20; returns callee result.
__int64 CombatBehaviorTreeNodeObjectBase::Exit_CombatBehaviorParallel(CombatBehaviorThread* buffer /* src: GUESS (medium) */) {
    SKD_FN(140874f30);
    unsigned int n = buffer->stack.size - 0x20;  // src: GUESS (medium) byte offset of last 0x20-byte entry
    s64 popRet = CombatBehaviorParallel_dtor((clib::BSTArray<void>*)(*(char**)buffer + n));  // src: GUESS (high) callee result is returned
    buffer->stack.size -= 0x20;  // pop one 0x20-byte entry
    return popRet;
}

// sub_140874ff0  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorParallel>::LoadGame  // src: LE_MAP (?LoadGame@?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorParallel@@@@UBEXPAVCombatBehaviorThread@@PAVBGSLoadFormBuffer@@@Z, matched by vtable slot 0x7 of ?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorParallel@@ +1 more)
// sub_140874ff0: scratch-init call on a2, then tail-call sub_140870740 on (*a2 + a2->off120) with a3.
__int64 CombatBehaviorTreeNodeObjectBase::LoadGame_CombatBehaviorParallel(CombatBehaviorThread* self /* src: GUESS (medium) */, BGSLoadGameBuffer* arg /* src: GUESS (medium) */) {
    SKD_FN(140874ff0);
    char scratch[24];  // src: GUESS (low) // 24-byte out buffer for sub_140874bc0
    sub_140874bc0(self, scratch);
    return CombatBehaviorTreeNodeObjectBase_LoadGame_CombatBehaviorIdle(self->stack.buffer + self->stackPos, arg);
}

// sub_140878bc0  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorAcquireItem>::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeNodeObjectBase<CombatBehaviorAcquireItem>::`scalar deleting destructor', vtable sim 0.74)
// sub_140878bc0: deleting-dtor wrapper; runs dtor, frees 0x28-byte object if flag&1, returns self
CombatBehaviorTreeNodeObjectBase* CombatBehaviorTreeNodeObjectBase::DeletingDtor_CombatBehaviorAcquireItem(unsigned int flag) {
    SKD_FN(140878bc0);
    this->Destruct();
    if ((flag & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_140878c00  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorAcquireResource>::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeNodeObjectBase<CombatBehaviorAcquireResource>::`scalar deleting destructor', vtable sim 0.74)
// Scalar deleting destructor: base dtor sub_140875320(this); if (flags & 1) free(this, 0x28); return this.
CombatBehaviorTreeNodeObjectBase* CombatBehaviorTreeNodeObjectBase::DeletingDtor_CombatBehaviorAcquireResource(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140878c00);
    this->Destruct();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x28u);
    return this;
}

// sub_140878c40  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorDisableAim>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of CombatBehaviorTreeNode; the LE vtable of the class has the same number of slots and this function there; 199 of 199 other sourced functions in this slot have the name)
// sub_140878c40: teardown this, conditionally sized-delete (0x28 bytes) when bit0 of flags set, return this
CombatBehaviorTreeNodeObjectBase* CombatBehaviorTreeNodeObjectBase::DeletingDtor_CombatBehaviorDisableAim(unsigned int flags) {
    SKD_FN(140878c40);
    this->Destruct();
    // bit0 requests freeing the 0x28-byte object itself
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_140878c80  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorFindWeapon>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of CombatBehaviorTreeNode; the LE vtable of the class has the same number of slots and this function there; 199 of 199 other sourced functions in this slot have the name)
// sub_140878c80: calls sub_140875320((CombatBehaviorTreeNode*)self); if (flags & 1) sub_1415a743c(self, 0x28); returns self
CombatBehaviorTreeNodeObjectBase* CombatBehaviorTreeNodeObjectBase::DeletingDtor_CombatBehaviorFindWeapon(unsigned int flags) {
    SKD_FN(140878c80);
    this->Destruct();
    if ((flags & 1) != 0) {
        operator_delete_sized(this, 0x28u);
    }
    return this;
}

// sub_140878cc0  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorFollowPath>::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeNodeObjectBase<CombatBehaviorFollowPath>::`scalar deleting destructor', vtable sim 0.74)
CombatBehaviorTreeNodeObjectBase* CombatBehaviorTreeNodeObjectBase::DeletingDtor_CombatBehaviorFollowPath(unsigned int flags) {
    SKD_FN(140878cc0);
    this->Destruct();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_140878d00  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorSequence>::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeNodeObjectBase<CombatBehaviorSequence>::`scalar deleting destructor', vtable sim 0.74)
// Scalar deleting destructor: base dtor, optional operator delete(this, 0x28) when flags&1, returns this.
CombatBehaviorTreeNodeObjectBase* CombatBehaviorTreeNodeObjectBase::DeletingDtor_CombatBehaviorSequence(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140878d00);
    this->Destruct();
    if (flags & 1)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_1408794e0  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorAcquireItem>::Exit  // src: LE_MAP (?Exit@?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorAcquireItem@@@@UBEXPAVCombatBehaviorThread@@@Z, LE matcher haiku pair, its LE name = the FO4 name (exact key); FO4 side agrees: none (LE pair already landed))
long long CombatBehaviorTreeNodeObjectBase::Exit_CombatBehaviorAcquireItem(CombatBehaviorThread* container /* src: GUESS (medium) */) {
    SKD_FN(1408794e0);
    CountGuard g{((char*)container)};  // src: GUESS (medium) — RAII pop of last element
    unsigned idx = container->stack.size - 0x30;  // src: GUESS (medium) — index of last element
    Struct_1408794e0_obj* obj = (Struct_1408794e0_obj*)*(char**)(*(char**)container + idx);  // src: GUESS (medium) — element being released
    long long result;  // src: GUESS (low) — refcount value / return
    if (obj && (result = (unsigned)_InterlockedExchangeAdd((volatile long*)&obj->unk08, -1), (int)result == 1)) {
        // refcount hit zero: call the object's slot-1 destructor/free
        result = ((long long (*)(void*))(*(const NiRefObject_vtbl**)obj)->DeleteThis)(obj);
    }
    return result;
}

// sub_140879530  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorAcquireResource>::Exit  // src: LE_MAP (?Exit@?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorAcquireResource@@@@UBEXPAVCombatBehaviorThread@@@Z, matched by vtable slot 0x3 of ?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorAcquireResource@@ +2 more)
// sub_140879530: destroy-last-element helper; calls sub_1408721e0 on the slot at +0x120, then sub_140871fb0 on the last 0x18-byte entry, then shrinks the count at +0xC by 0x18.
long long CombatBehaviorTreeNodeObjectBase::Exit_CombatBehaviorAcquireResource(CombatBehaviorThread* self /* src: GUESS (medium) */) {
    SKD_FN(140879530);
    CombatBehaviorTreeNodeObjectBase_RemoveCurrentContext((char*)(self->stack.buffer) + self->stackPos, self);
    s64 lastEntryResult = CombatBehaviorAcquireResource_dtor((char*)(self->stack.buffer) + (unsigned int)(self->stack.size - 0x18));  // src: GUESS (medium)
    self->stack.size -= 0x18;
    return lastEntryResult;  // src: GUESS (low)
}

// sub_140879560  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorDisableAim>::Exit  // src: LE_MAP (by vtable slot, confidence: high: slot 0x3 of CombatBehaviorTreeNode; the LE vtable of the class has the same number of slots and this function there; 74 of 74 other sourced functions in this slot have the name)
// sub_140879560: pop 8 bytes from a2 (base qword at +0, 32-bit offset at +0xC), calling sub_1408bb800 on the new top.
__int64 CombatBehaviorTreeNodeObjectBase::Exit_CombatBehaviorDisableAim(CombatBehaviorThread* stack /* src: GUESS (medium) */) {
    SKD_FN(140879560);
    // Base qword at +0 plus the 32-bit offset at +0xC, after backing off by 8.
    s64 poppedTop = RefCountPtr_Release_bb800(*(__int64*)stack + (uint32_t)(stack->stack.size - 8));  // src: GUESS (medium)
    stack->stack.size -= 8;
    return poppedTop;  // src: GUESS (low)
}

// sub_140879590  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorFindWeapon>::Exit  // src: LE_MAP (?Exit@?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorFindWeapon@@@@UBEXPAVCombatBehaviorThread@@@Z, matched by vtable slot 0x3 of ?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorFindWeapon@@ +1 more)
// Releases the 0x20-byte tail element of the array's buffer (refcount at +0x18, optional holder reset), then pops it.
void CombatBehaviorTreeNodeObjectBase::Exit_CombatBehaviorFindWeapon(CombatBehaviorThread* array /* src: GUESS (medium) buffer container */) {
    SKD_FN(140879590);
    (void)((long long)this);
    PopGuard guard = {((char*)array), 0};  // src: GUESS (low)
    Struct_140879590_tail* tail = (Struct_140879590_tail*)(*(char**)array + (unsigned int)(array->stack.size - 0x20));  // src: GUESS (medium) last element of the array's buffer
    guard.tail = (char*)tail;
    NiRefObject* refObj = (NiRefObject*)tail->unk18;  // src: GUESS (medium) refcounted object at +0x18
    if (refObj && _InterlockedExchangeAdd((volatile long*)&refObj->_refCount, -1) == 1)
        refObj->DeleteThis();
    if (tail->unk00) {
        BSTArrayHeapAllocator_Deallocate((void**)tail);
        tail->unk10 = 0;
    }
    BSTArrayBase_dtor_e0ca0();
}

// sub_140879610  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorFollowPath>::Exit  // src: LE_MAP (by vtable slot, confidence: high: slot 0x3 of CombatBehaviorTreeNode; the LE vtable of the class has the same number of slots and this function there; 74 of 74 other sourced functions in this slot have the name)
// sub_140879610: pops 8 from the buffer at a2 (base +0x0, count +0xC) and returns sub_1408bc1d0(base + count - 8).
__int64 CombatBehaviorTreeNodeObjectBase::Exit_CombatBehaviorFollowPath(CombatBehaviorThread* buffer /* src: GUESS (medium) */) {
    SKD_FN(140879610);
    s64 popped = ReleaseRefCountedSlot_bc1d0(*(__int64*)buffer + (unsigned int)(buffer->stack.size - 8));  // src: GUESS (medium)
    buffer->stack.size -= 8;
    return popped;  // src: GUESS (low)
}

// sub_140879800  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorAcquireResource>::GetType  // src: LE_MAP (?GetType@?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorAcquireResource@@@@UBEABVBSFixedString@@XZ, matched by vtable slot 0x9 of ?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorAcquireResource@@ +2 more)
// sub_140879800: thread-safe local-static accessor for CombatBehaviorTreeNodeObject (TLS fast path + once-init + atexit)
void* CombatBehaviorTreeNodeObjectBase::GetType_CombatBehaviorAcquireResource() {
    SKD_FN(140879800);
    // Per-thread slot table from the TLS block; fast path checks the thread's generation.
    char** tlsSlots = (char**)__readgsqword(0x58);  // src: GUESS (medium)
    if (CombatBehaviorTreeNodeObjectBase_GetType_79800_guard <= *(int*)(tlsSlots[_tls_index] + 0x2A08))
        return CombatBehaviorTreeNodeObjectBase_GetType_79800_static_data;
    crt_Init_thread_header(&CombatBehaviorTreeNodeObjectBase_GetType_79800_guard);
    if (CombatBehaviorTreeNodeObjectBase_GetType_79800_guard != -1)
        return CombatBehaviorTreeNodeObjectBase_GetType_79800_static_data;
    {
        // Scope guard that runs the matching teardown when the one-time init finishes.
        InitFooter footer = {&CombatBehaviorTreeNodeObjectBase_GetType_79800_guard};  // src: GUESS (low)
        // Builds the cached BSFixedString for the static name "CombatBehaviorTreeNodeObject"
        BSFixedString_ctor_b0f90((char**)CombatBehaviorTreeNodeObjectBase_GetType_79800_static_data, "CombatBehaviorTreeNodeObject");
        // Registers the at-exit teardown for the cached string
        crt_atexit(BSFixedString_Release_On_a1eb0);
    }
    return CombatBehaviorTreeNodeObjectBase_GetType_79800_static_data;
}

// sub_1408799b0  name: CombatBehaviorTreeNodeObject1<...>::GetType  // src: COMMONLIB (vtable slot 0x9 of vtbl_1419581a8: const BSFixedString& GetType() override, CombatBehaviorTreeNode.h)
// RTTI class: ?$CombatBehaviorTreeNodeObject1@VCombatBehaviorFollowPath@@V?$CombatBehaviorExpression@V?$CombatBehaviorMemberFunc@VCombatBehaviorContextAcquireWeapon@@P81@EAA?AV?$NiPointer@VCombatPath@@@@XZ@@@@
// Returns the function-local static BSFixedString "CombatBehaviorTreeNodeObject" (thread-safe magic static:
// epoch check against TLS +0x2a08, _Init_thread_header/footer, atexit dtor).
void* CombatBehaviorTreeNodeObjectBase::GetType_1408799b0() {
    SKD_FN(1408799b0);
    char** tlsBlock = (char**)__readgsqword(0x58);  // src: GUESS (medium) TLS array of per-thread blocks
    if (CombatBehaviorTreeNodeObject1_GetType_guard <= *(int*)(tlsBlock[_tls_index] + 0x2A08))
        return CombatBehaviorTreeNodeObject1_GetType_static_data;
    crt_Init_thread_header(&CombatBehaviorTreeNodeObject1_GetType_guard);
    if (CombatBehaviorTreeNodeObject1_GetType_guard != -1)
        return CombatBehaviorTreeNodeObject1_GetType_static_data;
    {
        InitFooter_1408799b0 initFooter = {&CombatBehaviorTreeNodeObject1_GetType_guard};  // src: GUESS (high) RAII footer that ends the magic-static init
        BSFixedString_ctor_b0f90((char**)CombatBehaviorTreeNodeObject1_GetType_static_data, "CombatBehaviorTreeNodeObject");
        crt_atexit(BSFixedString_Release_On_a1ee0);
    }
    return CombatBehaviorTreeNodeObject1_GetType_static_data;
}

// sub_140879be0  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorAcquireItem>::LoadGame  // src: LE_MAP (?LoadGame@?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorAcquireItem@@@@UBEXPAVCombatBehaviorThread@@PAVBGSLoadFormBuffer@@@Z, LE matcher haiku pair, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
void* CombatBehaviorTreeNodeObjectBase::LoadGame_CombatBehaviorAcquireItem(CombatBehaviorThread* owner /* src: GUESS (low) */, BGSLoadGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(140879be0);
    char rec[0x30];  // src: GUESS (medium) 0x30-byte record filled by sub_14055f110
    ByteBuffer_ReserveAdvance((void**)owner, (Struct_14055f110*)rec, 0x30);
    Struct_140879be0_slot* slot = (Struct_140879be0_slot*)(*(char**)owner + ((Struct_140879be0_rec*)rec)->unk08);  // zero the new record (src: GUESS (low))
    slot->unk00 = 0;
    slot->unk08 = 0;
    slot->unk10 = 0;
    slot->unk18 = 0;
    slot->unk20 = 0;
    slot->unk28 = 0;
    Struct_140879be0_refSlot* refSlot = (Struct_140879be0_refSlot*)(*(char**)owner + owner->stackPos);  // src: GUESS (medium) refcounted pointer slot
    CombatProjectileAimController* newObj = sub_140855090(stream);  // src: GUESS (medium) object returned by sub_140855090
    NiRefObject* oldObj = (NiRefObject*)refSlot->unk00;  // src: GUESS (medium) previous referent
    if (refSlot->unk00 != (void*)newObj) {
        if (newObj)
            _InterlockedIncrement((volatile long*)(&newObj->_refCount));
        refSlot->unk00 = newObj;
        if (oldObj && _InterlockedExchangeAdd((volatile long*)&oldObj->_refCount, -1) == 1)
            oldObj->DeleteThis();
    }
    sub_140875cb0(&refSlot->unk08, stream);
    AITimer_LoadGame(&refSlot->unk28, stream);
    return ((void* (*)(float*, void*))AITimer_LoadGame)(&refSlot->unk20, stream);
}

// sub_140879ca0  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorAcquireResource>::LoadGame  // src: LE_MAP (?LoadGame@?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorAcquireResource@@@@UBEXPAVCombatBehaviorThread@@PAVBGSLoadFormBuffer@@@Z, matched by vtable slot 0x7 of ?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorAcquireResource@@ +2 more)
// sub_140879ca0: fill 0x18-byte record, call sub_140871f20 on base+off, tail-call sub_140872420.
void* CombatBehaviorTreeNodeObjectBase::LoadGame_CombatBehaviorAcquireResource(void** self /* src: GUESS (medium) */, BGSLoadGameBuffer* extra /* src: GUESS (low) */) {
    SKD_FN(140879ca0);
    void* record[3];  // src: GUESS (high) 0x18-byte record filled from self
    ByteBuffer_ReserveAdvance(self, (Struct_14055f110*)record, 0x18);
    unsigned offset = ((Struct_140879be0_rec*)record)->unk08;  // src: GUESS (medium) offset read from record
    CombatBehaviorAcquireResource_ctor_71f20((char*)*self + offset);
    return CombatBehaviorAcquireResource_LoadGame((char*)*self + ((Struct_14055fb00_slot*)self)->unk120, extra);
}

// sub_140879cf0  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorDisableAim>::LoadGame  // src: LE_MAP (?LoadGame@?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorDisableAim@@@@UBEXPAVCombatBehaviorThread@@PAVBGSLoadFormBuffer@@@Z, matched by vtable slot 0x7 of ?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorDisableAim@@ +1 more)
// sub_140879cf0: fill local via sub_14055f110, call sub_1408bb700 at base+v7, tail-call sub_1408bb860 at base+[a2+0x120].
long long CombatBehaviorTreeNodeObjectBase::LoadGame_CombatBehaviorDisableAim(CombatBehaviorThread* self /* src: GUESS (medium) */, BGSLoadGameBuffer* arg /* src: GUESS (low) */) {
    SKD_FN(140879cf0);
    unsigned char out[16];  // src: GUESS (medium) sub_14055f110 writes {ptr; u32 @+8} (0xc)
    unsigned int& offset = ((Struct_14055f110*)out)->unk08;  // src: GUESS (medium) retail reads the offset the callee stores at +8
    ByteBuffer_ReserveAdvance((void**)self, (Struct_14055f110*)out, 8);
    CombatDisableAimController_Create((char*)self->stack.buffer + offset, 0);
    return CombatBehaviorDisableAim_LoadGame((char*)self->stack.buffer + self->stackPos, arg);
}

// sub_140879d40  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorFindWeapon>::LoadGame  // src: LE_MAP (?LoadGame@?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorFindWeapon@@@@UBEXPAVCombatBehaviorThread@@PAVBGSLoadFormBuffer@@@Z, matched by vtable slot 0x7 of ?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorFindWeapon@@ +1 more)
// sub_140879d40: fill 0x20-byte record, init sub-object at base+off, tail-call sub_140876fc0
__int64 CombatBehaviorTreeNodeObjectBase::LoadGame_CombatBehaviorFindWeapon(CombatBehaviorThread* self /* src: GUESS (medium) */, BGSLoadGameBuffer* tail /* src: GUESS (low) */) {
    SKD_FN(140879d40);
    try {
        // record is read through ByteBuffer; its offset field selects the sub-object
        unsigned char recordBuf[0x20];  // src: GUESS (medium) 0x20-byte record filled by sub_14055f110
        ByteBuffer_ReserveAdvance((void**)self, (Struct_14055f110*)recordBuf, 0x20);
        unsigned int recordOffset = ((Struct_14055f110*)recordBuf)->unk08;  // src: GUESS (medium) offset read from record [retyped member Struct_14055f110: GUESS (confidence: low), read off the code]
        Struct_140879d40_subObj* subObj = (Struct_140879d40_subObj*)(self->stack.buffer + recordOffset);  // src: GUESS (medium) sub-object inside self's base
        BSTArrayHeapAllocator_ctor((char*)subObj);
        BSTArrayBase_ctor((char*)&subObj->unk10);
        subObj->unk18 = 0;
        return sub_140876fc0(self->stack.buffer + self->stackPos, tail);
    } catch (...) {
        throw;
    }
}

// sub_140879dc0  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorFollowPath>::LoadGame  // src: LE_MAP (by vtable slot, confidence: high: slot 0x7 of CombatBehaviorTreeNode; the LE vtable of the class has the same number of slots and this function there; 64 of 64 other sourced functions in this slot have the name)
// sub_140879dc0: fetch 8-byte record via sub_14055f110, call sub_1408bc190 on base+off, tail-call sub_1408bc2d0 on base+[+0x120].
long long CombatBehaviorTreeNodeObjectBase::LoadGame_CombatBehaviorFollowPath(void** self /* src: GUESS (medium) */, BGSLoadGameBuffer* arg /* src: GUESS (low) */) {
    SKD_FN(140879dc0);
    struct Tmp {
        char record[8];  // src: GUESS (medium)
        unsigned recordOffset;  // src: GUESS (medium)
    } fetched;  // src: GUESS (medium)
    // fetch 8-byte record into local (ByteBuffer::ReserveAdvance), then use its offset from the base pointer
    ByteBuffer_ReserveAdvance(self, (Struct_14055f110*)fetched.record, 8);
    CombatBehaviorFollowPath_ctor_bc190((char*)*self + fetched.recordOffset);
    // tail call: replace ref-counted pointer (ReplaceRefCountedPtr)
    return CombatBehaviorFollowPath_LoadGame((char*)*self + ((Struct_14055fb00_slot*)self)->unk120, (long long)arg);
}

// sub_140879e10  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorSequence>::LoadGame  // src: LE_MAP (?LoadGame@?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorSequence@@@@UBEXPAVCombatBehaviorThread@@PAVBGSLoadFormBuffer@@@Z, matched by vtable slot 0x7 of ?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorSequence@@ +1 more)
__int64 CombatBehaviorTreeNodeObjectBase::LoadGame_CombatBehaviorSequence(void** obj /* src: GUESS (medium) */, BGSLoadGameBuffer* value /* src: GUESS (medium) */) {
    SKD_FN(140879e10);
    Loc loc;  // src: GUESS (low) scratch slot filled by ByteBuffer::ReserveAdvance
    ByteBuffer_ReserveAdvance(obj, (Struct_14055f110*)&loc, 4);
    *(unsigned*)((char*)*obj + loc.offset) = 0;
    // Tail call: the second offset is read from *obj + 0x120 and passed on with value.
    return CombatBehaviorSequence_LoadGame((char*)*obj + ((Struct_14055fb00_slot*)obj)->unk120, value);
}

// sub_140879fb0  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorAcquireItem>::SaveGame  // src: LE_MAP (?SaveGame@?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorAcquireItem@@@@UBEXPAVCombatBehaviorThread@@PAVBGSSaveFormBuffer@@@Z, LE matcher haiku pair, its LE name = the FO4 name (exact key); FO4 side agrees: none (LE pair already landed))
// sub_140879fb0: computes v3 = *(char**)a2 + *(uint32*)(a2+0x120), calls 0x140854fa0/0x140875bf0/0x140736e90 on it, tail-jumps to 0x140736e90.
void CombatBehaviorTreeNodeObjectBase::SaveGame_CombatBehaviorAcquireItem(CombatBehaviorThread* owner /* src: GUESS (low) */, BGSSaveGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(140879fb0);
    // entry is found by indexing owner's base pointer with the uint32 at +0x120
    Struct_140879fb0_entry* entry = (Struct_140879fb0_entry*)(*(char**)owner + owner->stackPos);  // src: GUESS (low)
    CombatObject_Save(stream, (VObj*)entry->unk00);
    CombatBehaviorContextAcquireWeapon_SaveGame((CombatTargetSaveRecord*)&entry->unk08, stream);
    AITimer_SaveGame(&entry->unk28, stream);
    AITimer_SaveGame(&entry->unk20, stream);
}

// sub_14087a040  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorFindWeapon>::SaveGame  // src: LE_MAP (?SaveGame@?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorFindWeapon@@@@UBEXPAVCombatBehaviorThread@@PAVBGSSaveFormBuffer@@@Z, matched by vtable slot 0x6 of ?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorFindWeapon@@ +1 more)
// Walks a 0x38-stride entry array of the object at a2 and serializes each entry into stream a3, then tail-calls the trailer writer.
void CombatBehaviorTreeNodeObjectBase::SaveGame(CombatBehaviorThread* obj /* src: GUESS (medium) */, BGSSaveGameBuffer* stream /* src: GUESS (medium) */, void* pa4 /* src: GUESS (low) */) {
    SKD_FN(14087a040);
    Struct_140879590_tail* entries = (Struct_140879590_tail*)(*(char**)obj + obj->stackPos);  // src: GUESS (medium)
    unsigned int count;  // src: GUESS (medium)
    if (entries) {
        count = entries->unk10;
    } else {
        count = 0;
    }
    stream->SaveVariableSizedValue(count, stream, pa4);  // entry count as varint
    if (count) {
        u64 offset = 0;  // src: GUESS (medium)
        u64 remaining = count;  // src: GUESS (medium)
        do {
            // each entry is 0x38 bytes; offset tracks the current entry
            Struct_14087a040_entry* entry = (Struct_14087a040_entry*)((char*)entries->unk00 + offset);  // src: GUESS (medium)
            CombatBehaviorContextAcquireWeapon_SaveGame((CombatTargetSaveRecord*)entry, stream);
            CombatBehaviorContextAcquireWeapon_SaveGame((CombatTargetSaveRecord*)&entry->unk18, stream);
            ((void (*)(BGSSaveGameBuffer* buf, const void* src, unsigned n, unsigned a4, unsigned a5))BGSSaveGameBuffer_SaveDataEndian)(stream, &entry->unk30, 4, 4, 0);
            offset += 0x38;
            --remaining;
        } while (remaining);
    }
    CombatObject_Save(stream, (VObj*)entries->unk18);  // trailer writer
}

// sub_14087a240  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorFindWeapon>::Update  // src: LE_MAP (?Update@?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorFindWeapon@@@@UBEXPAVCombatBehaviorThread@@@Z, matched by vtable slot 0x4 of ?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorFindWeapon@@ +1 more)
// sub_14087a240: TLS-indexed record update with refcounted ptr swap at +0x30; tail-calls sub_140872fa0 / sub_1408732d0.
__int64 CombatBehaviorTreeNodeObjectBase::Update_CombatBehaviorFindWeapon(CombatBehaviorThread* rec /* src: GUESS (medium) */) {
    SKD_FN(14087a240);
    Struct_14087a240_entry* entry = (Struct_14087a240_entry*)(*(char**)rec + rec->stackPos);  // src: GUESS (medium)
    ((CombatPath*)entry->unk18)->Update();
    CombatPathT* node = (CombatPathT*)entry->unk18;  // src: GUESS (medium)
    int nodeType = node->state;  // src: GUESS (medium)
    __int64 typeDelta = (unsigned int)(nodeType - 4);  // src: GUESS (medium)
    if ((unsigned int)typeDelta <= 1) {
        char** tlsBlock = (char**)__readgsqword(0x58);  // src: GUESS (medium)
        if (nodeType == 5) {
            Opaque_14087a240_thread* thread = (Opaque_14087a240_thread*)((Struct_14087a240_g_tls_index*)tlsBlock[g_tls_index])->unk6A0;  // src: GUESS (medium)
            CombatBehaviorThread_SetStatus((char*)thread, (char*)1);
            return ((__int64 (*)(char*))CombatBehaviorThread_Ascend)((char*)thread);
        } else {
            Struct_14055f590_threadBlk* threadSlots = (Struct_14055f590_threadBlk*)tlsBlock[g_tls_index];  // src: GUESS (medium)
            Struct_14087a240_threadData* threadData = (Struct_14087a240_threadData*)threadSlots->unk6A0;  // src: GUESS (medium)
            __m128i ptrPair = _mm_loadu_si128((const __m128i*)&threadData->unk128);  // src: GUESS (low)
            u64* pairPtr = (u64*)&ptrPair;  // src: GUESS (low)
            unsigned* pairDwords = (unsigned*)&ptrPair;  // src: GUESS (low)
            Struct_14087a240_dst* dst;  // src: GUESS (medium)
            if (*pairPtr)
                dst = (Struct_14087a240_dst*)(*(char**)(*pairPtr) + pairDwords[2]);
            else
                dst = 0;
            unsigned int nodeIdx = CombatPathUtilities_GetGoalIndex((char*)node);  // src: GUESS (medium)
            char* table = (char*)entry->unk00;  // src: GUESS (medium)
            unsigned __int64 offset = (unsigned __int64)nodeIdx * 0x38ULL;  // src: GUESS (medium)
            dst->unk00 = *(unsigned int*)(table + offset);
            dst->unk08 = *(unsigned __int64*)&((Struct_14087a240_table*)((char*)table + offset))->unk08;
            dst->unk10 = ((Struct_14087a240_table*)((char*)table + offset))->unk10;
            dst->unk18 = ((Struct_14087a240_table*)((char*)table + offset))->unk18;
            dst->unk20 = *(unsigned __int64*)&((Struct_14087a240_table*)((char*)table + offset))->unk20;
            dst->unk28 = ((Struct_14087a240_table*)((char*)table + offset))->unk28;
            // refcounted swap of the ref at +0x30: AddRef new, Release old
            NiRefObject* oldRef = (NiRefObject*)dst->unk30;  // src: GUESS (medium)
            volatile long* newRef = (volatile long*)entry->unk18;  // src: GUESS (medium)
            if ((volatile long*)oldRef != newRef) {
                if (newRef)
                    _InterlockedIncrement(newRef + 2);
                *(volatile long**)&dst->unk30 = newRef;
                if (oldRef) {
                    if (_InterlockedExchangeAdd((volatile long*)&oldRef->_refCount, -1) == 1)
                        oldRef->DeleteThis();
                }
            }
            return ((__int64 (*)(char*))CombatBehaviorThread_Ascend)((char*)threadSlots->unk6A0);
        }
    }
    return typeDelta;  // src: GUESS (low)
}

// sub_14087c2f0  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorChildSelector<ValueChildSelector> >::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeNodeObjectBase<CombatBehaviorChildSelector<ValueChildSelector> >::`scalar deleting destructor', vtable sim 0.74)
// Deleting-dtor wrapper: base teardown, optional sized free (size 0x28) when flag bit 0 set, returns this.
CombatBehaviorTreeNodeObjectBase* CombatBehaviorTreeNodeObjectBase::DeletingDtor_ValueChildSelector(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(14087c2f0);
    this->Destruct();
    // Bit 0 is the "free storage" flag from the deleting-dtor convention.
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_14087c330  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorDynamicConditionalNode>::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeNodeObjectBase<CombatBehaviorDynamicConditionalNode>::`scalar deleting destructor', vtable sim 0.74)
CombatBehaviorTreeNodeObjectBase* CombatBehaviorTreeNodeObjectBase::DeletingDtor_CombatBehaviorDynamicConditionalNode(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(14087c330);
    this->Destruct();
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_14087c370  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorEquipObject>::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeNodeObjectBase<CombatBehaviorEquipObject>::`scalar deleting destructor', vtable sim 0.74)
// sub_14087c370: calls sub_140875320((CombatBehaviorTreeNode*)self); if (flag & 1) releases self with size 0x28; returns self.
CombatBehaviorTreeNodeObjectBase* CombatBehaviorTreeNodeObjectBase::DeletingDtor_CombatBehaviorEquipObject(unsigned int flag) {
    SKD_FN(14087c370);
    this->Destruct();
    if ((flag & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_14087c3b0  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorEquipRangedWeapon>::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeNodeObjectBase<CombatBehaviorEquipRangedWeapon>::`scalar deleting destructor', vtable sim 0.74)
// sub_14087c3b0: deleting-destructor shape; runs dtor, conditionally frees (size 0x28), returns self.
CombatBehaviorTreeNodeObjectBase* CombatBehaviorTreeNodeObjectBase::DeletingDtor_CombatBehaviorEquipRangedWeapon(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(14087c3b0);
    this->Destruct();
    // bit 0 of flags selects whether the object storage is freed
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_14087c3f0  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorEquipShout>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of CombatBehaviorTreeNode; the LE vtable of the class has the same number of slots and this function there; 199 of 199 other sourced functions in this slot have the name)
// sub_14087c3f0: scalar-deleting-style wrapper: run teardown on this, optionally free 0x28-byte object, return this.
CombatBehaviorTreeNodeObjectBase* CombatBehaviorTreeNodeObjectBase::DeletingDtor_CombatBehaviorEquipShout(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14087c3f0);
    this->Destruct();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_14087c430  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorEquipSpell>::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeNodeObjectBase<CombatBehaviorEquipSpell>::`scalar deleting destructor', vtable sim 0.74)
// sub_14087c430: scalar deleting dtor wrapper (base teardown, conditional free with size 0x28, returns self)
CombatBehaviorTreeNodeObjectBase* CombatBehaviorTreeNodeObjectBase::DeletingDtor_CombatBehaviorEquipSpell(unsigned int flag) {
    SKD_FN(14087c430);
    this->Destruct();
    if ((flag & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_14087c470  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorPause>::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeNodeObjectBase<CombatBehaviorPause>::`scalar deleting destructor', vtable sim 0.74)
CombatBehaviorTreeNodeObjectBase* CombatBehaviorTreeNodeObjectBase::DeletingDtor_CombatBehaviorPause(unsigned int flags) {
    SKD_FN(14087c470);
    this->Destruct();
    // bit 0 requests freeing the object (sizeof 0x28)
    if (flags & 1)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_14087c4b0  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorSpawnParallel>::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeNodeObjectBase<CombatBehaviorSpawnParallel>::`scalar deleting destructor', vtable sim 0.74)
// sub_14087c4b0: calls sub_140875320((CombatBehaviorTreeNode*)self); if (flags & 1) calls sub_1415a743c(self, 0x28); returns self.
CombatBehaviorTreeNodeObjectBase* CombatBehaviorTreeNodeObjectBase::DeletingDtor_CombatBehaviorSpawnParallel(unsigned int flags) {
    SKD_FN(14087c4b0);
    this->Destruct();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_14087cc50  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorDynamicConditionalNode>::Exit  // src: LE_MAP (?Exit@?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorDynamicConditionalNode@@@@UBEXPAVCombatBehaviorThread@@@Z, matched by vtable slot 0x3 of ?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorDynamicConditionalNode@@ +1 more)
// sub_14087cc50: call sub_140870c20 on element (count-0x10) of a2's buffer, then count -= 0x10; returns callee result.
long long CombatBehaviorTreeNodeObjectBase::Exit_CombatBehaviorDynamicConditionalNode(CombatBehaviorThread* container /* src: GUESS (medium) */) {
    SKD_FN(14087cc50);
    unsigned int lastEntryOffset = container->stack.size - 0x10;  // src: GUESS (medium)
    // sub_140870c20 is CombatBehaviorTreeNodeObjectBase::Destroy (known name, comment only).
    s64 calleeResult = CombatBehaviorDynamicConditionalNode_dtor(*(char**)container + lastEntryOffset);  // src: GUESS (medium)
    // Pop the last 0x10-byte entry from the count.
    container->stack.size -= 0x10;
    return calleeResult;  // src: GUESS (low)
}

// sub_14087ccd0  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorSpawnParallel>::Exit  // src: LE_MAP (?Exit@?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorSpawnParallel@@@@UBEXPAVCombatBehaviorThread@@@Z, matched by vtable slot 0x3 of ?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorSpawnParallel@@ +1 more)
long long CombatBehaviorTreeNodeObjectBase::Exit_CombatBehaviorSpawnParallel(CombatBehaviorThread* buffer /* src: GUESS (medium) */) {
    SKD_FN(14087ccd0);
    unsigned int newSize = buffer->stack.size - 0x28;  // src: GUESS (medium)
    s64 status = CombatBehaviorParallel_dtor((clib::BSTArray<void>*)(*(unsigned long long*)buffer + newSize));  // src: GUESS (medium)
    buffer->stack.size -= 0x28;
    return status;  // src: GUESS (low)
}

// sub_14087d0e0  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorEquipRangedWeapon>::GetType  // src: LE_MAP (?GetType@?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorEquipRangedWeapon@@@@UBEABVBSFixedString@@XZ, pair by vtable; it stands only in the vtables of this class and of those that derive from it; CommonLib: CombatBehaviorTreeNodeObject<...>::GetType)
// RTTI class: ?$CombatBehaviorTreeNodeObject@VCombatBehaviorEquipRangedWeapon@@
// Returns the function-local static BSFixedString "CombatBehaviorTreeNodeObject" (thread-safe magic static:
// epoch check against TLS +0x2a08, _Init_thread_header/footer, atexit dtor).
void* CombatBehaviorTreeNodeObjectBase::GetType_CombatBehaviorEquipRangedWeapon() {
    SKD_FN(14087d0e0);
    // TLS block pointer; indexed by _tls_index to reach this module's TLS data
    char** tlsArray = (char**)__readgsqword(0x58);  // src: GUESS (medium)
    // Fast path: static already initialised for the current epoch
    if (CombatBehaviorTreeNodeObjectBase_GetType_7d0e0_guard <= *(int*)(tlsArray[_tls_index] + 0x2A08))
        return CombatBehaviorTreeNodeObjectBase_GetType_7d0e0_static_data;
    crt_Init_thread_header(&CombatBehaviorTreeNodeObjectBase_GetType_7d0e0_guard);
    if (CombatBehaviorTreeNodeObjectBase_GetType_7d0e0_guard != -1)
        return CombatBehaviorTreeNodeObjectBase_GetType_7d0e0_static_data;
    {
        // Footer runs on scope exit to finish the init-thread handshake
        InitFooter initFooter = {&CombatBehaviorTreeNodeObjectBase_GetType_7d0e0_guard};  // src: GUESS (high)
        BSFixedString_ctor_b0f90((char**)CombatBehaviorTreeNodeObjectBase_GetType_7d0e0_static_data, "CombatBehaviorTreeNodeObject");
        crt_atexit(BSFixedString_Release_On_a1f80);
    }
    return CombatBehaviorTreeNodeObjectBase_GetType_7d0e0_static_data;
}

// sub_14087d690  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorChildSelector<ValueChildSelector> >::LoadGame  // src: LE_MAP (by vtable slot, confidence: high: slot 0x7 of CombatBehaviorTreeNode; the LE vtable of the class has the same number of slots and this function there; 64 of 64 other sourced functions in this slot have the name)
// sub_14087d690: forwards (a2, local24, 1) to sub_14055f110 and returns its result.
void** CombatBehaviorTreeNodeObjectBase::LoadGame_ValueChildSelector(CombatBehaviorThread* src /* src: GUESS (low) */) {
    SKD_FN(14087d690);
    char buf[24];  // src: GUESS (low) // 24-byte scratch passed as the out buffer
    return ((void**)ByteBuffer_ReserveAdvance((void**)src, (Struct_14055f110*)buf, 1));
}

// sub_14087d6b0  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorDynamicConditionalNode>::LoadGame  // src: LE_MAP (?LoadGame@?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorDynamicConditionalNode@@@@UBEXPAVCombatBehaviorThread@@PAVBGSLoadFormBuffer@@@Z, matched by vtable slot 0x7 of ?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorDynamicConditionalNode@@ +1 more)
// sub_14087d6b0: fill 16-byte header via sub_14055f110, call sub_140870bf0(base+off,0.0), tail-call sub_140870e80.
void* CombatBehaviorTreeNodeObjectBase::LoadGame_CombatBehaviorDynamicConditionalNode(CombatBehaviorThread* target /* src: GUESS (medium) */, BGSLoadGameBuffer* apLoadGameBuffer /* name src: FO4_PDB */ /* src: GUESS (low) */) {
    SKD_FN(14087d6b0);
    unsigned char header[16];  // src: GUESS (medium)
    // ByteBuffer::ReserveAdvance(target, header, 16)
    ByteBuffer_ReserveAdvance((void**)target, (Struct_14055f110*)header, 0x10);
    unsigned headerOffset = ((Struct_140879be0_rec*)header)->unk08;  // src: GUESS (medium)
    CombatBehaviorDynamicConditionalNode_ctor(*(char**)target + headerOffset, 0.0);
    // tail call: CombatBehaviorTreeNodeObjectBase::LoadGame_CombatBehaviorIdle
    return CombatBehaviorDynamicConditionalNode_LoadGame(*(char**)target + target->stackPos, apLoadGameBuffer);
}

// sub_14087d700  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorEquipObject>::LoadGame  // src: LE_MAP (by vtable slot, confidence: high: slot 0x7 of CombatBehaviorTreeNode; the LE vtable of the class has the same number of slots and this function there; 64 of 64 other sourced functions in this slot have the name)
// sub_14087d700: forwards arg2 with a 24-byte stack out-buffer and n=1 to sub_14055f110, returns its result.
void** CombatBehaviorTreeNodeObjectBase::LoadGame_CombatBehaviorEquipObject(void** self /* src: GUESS (low) */) {
    SKD_FN(14087d700);
    void* outBuf[3];  // src: GUESS (low) 24-byte scratch buffer for the callee
    return ((void**)ByteBuffer_ReserveAdvance(self, (Struct_14055f110*)outBuf, 1));
}

// sub_14087d720  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorEquipRangedWeapon>::LoadGame  // src: LE_MAP (by vtable slot, confidence: high: slot 0x7 of CombatBehaviorTreeNode; the LE vtable of the class has the same number of slots and this function there; 64 of 64 other sourced functions in this slot have the name)
// sub_14087d720: forwards (a2, local out[3], 1) to sub_14055f110 and returns its result.
void** CombatBehaviorTreeNodeObjectBase::LoadGame_CombatBehaviorEquipRangedWeapon(void** self /* src: GUESS (medium) */) {
    SKD_FN(14087d720);
    void* out[3];  // src: GUESS (medium) scratch buffer passed to sub_14055f110
    return ((void**)ByteBuffer_ReserveAdvance(self, (Struct_14055f110*)out, 1));
}

// sub_14087d740  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorEquipShout>::LoadGame  // src: LE_MAP (by vtable slot, confidence: high: slot 0x7 of CombatBehaviorTreeNode; the LE vtable of the class has the same number of slots and this function there; 64 of 64 other sourced functions in this slot have the name)
// sub_14087d740: forwards a2 as self to sub_14055f110 with a 24-byte stack out-buffer and n=1; returns its result.
void** CombatBehaviorTreeNodeObjectBase::LoadGame_CombatBehaviorEquipShout(CombatBehaviorThread* self /* src: GUESS (high) */) {
    SKD_FN(14087d740);
    void* outBuf[3];  // src: GUESS (medium) 24-byte out-buffer passed to sub_14055f110
    return ((void**)ByteBuffer_ReserveAdvance((void**)self, (Struct_14055f110*)outBuf, 1));
}

// sub_14087d760  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorEquipSpell>::LoadGame  // src: LE_MAP (by vtable slot, confidence: high: slot 0x7 of CombatBehaviorTreeNode; the LE vtable of the class has the same number of slots and this function there; 64 of 64 other sourced functions in this slot have the name)
// sub_14087d760: forwards a2 with a 24-byte stack out-buffer and n=1 to sub_14055f110.
void** CombatBehaviorTreeNodeObjectBase::LoadGame_CombatBehaviorEquipSpell(void** obj /* src: GUESS (medium) */) {
    SKD_FN(14087d760);
    void* outBuf[3];  // src: GUESS (medium) 24-byte stack out-buffer
    return ((void**)ByteBuffer_ReserveAdvance(obj, (Struct_14055f110*)outBuf, 1));
}

// sub_14087d780  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorPause>::LoadGame  // src: LE_MAP (by vtable slot, confidence: high: slot 0x7 of CombatBehaviorTreeNode; the LE vtable of the class has the same number of slots and this function there; 64 of 64 other sourced functions in this slot have the name)
// sub_14087d780: forwards a2 with a 24-byte stack out-buffer and n=1 to sub_14055f110, returning its result.
void** CombatBehaviorTreeNodeObjectBase::LoadGame_CombatBehaviorPause(void** buffer /* src: GUESS (low) */) {
    SKD_FN(14087d780);
    char outBuf[24];  // src: GUESS (medium) 24-byte stack out-buffer passed to callee
    return ((void**)ByteBuffer_ReserveAdvance(buffer, (Struct_14055f110*)outBuf, 1));
}

// sub_14087d7a0  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorSpawnParallel>::LoadGame  // src: LE_MAP (?LoadGame@?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorSpawnParallel@@@@UBEXPAVCombatBehaviorThread@@PAVBGSLoadFormBuffer@@@Z, matched by vtable slot 0x7 of ?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorSpawnParallel@@ +1 more)
// sub_14087d7a0: computes object at *(a2)+off, runs two init helpers, sets fields, tail-calls sub_140870a80.
void* CombatBehaviorTreeNodeObjectBase::LoadGame_CombatBehaviorSpawnParallel(CombatBehaviorThread* holder /* src: GUESS (low) */, BGSLoadGameBuffer* loadArg /* src: GUESS (low) */) {
    SKD_FN(14087d7a0);
    char reserved[0x28];  // src: GUESS (medium) ReserveAdvance output buffer
    ByteBuffer_ReserveAdvance((void**)holder, (Struct_14055f110*)reserved, 0x28);
    Struct_14087d7a0_entry* entry = (Struct_14087d7a0_entry*)(*(char**)holder + ((Struct_140879be0_rec*)reserved)->unk08);  // src: GUESS (medium) entry object resolved from holder
    try {
        BSTArrayHeapAllocator_ctor((char*)entry);
        BSTArrayBase_ctor((char*)&entry->unk10);
    } catch (...) {
        throw;
    }
    entry->unk18 = 0;
    entry->unk20 = 2;
    return CombatBehaviorTreeNodeObjectBase_Load(*(char**)holder + holder->stackPos, loadArg);
}

// sub_14087dac0  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorChildSelector<ValueChildSelector> >::Validate  // src: LE_MAP (?Validate@?$CombatBehaviorTreeNodeObjectBase@V?$CombatBehaviorChildSelector@VValueChildSelector@@@@@@UBE_NPBVCombatBehaviorTreeNode@@@Z, matched by vtable slot 0x8 of ?$CombatBehaviorTreeNodeObjectBase@V?$CombatBehaviorChildSelector@VValueChildSelector@@@@ +1 more)
// sub_14087dac0: returns sub_14086d900(a2) if sub_140870060(a2) is true, else false.
unsigned int CombatBehaviorTreeNodeObjectBase::Validate_ValueChildSelector(CombatBehaviorTreeNode* target /* src: GUESS (low) */) {
    SKD_FN(14087dac0);
    bool targetValid = CombatBehaviorNode_Validate((char*)target);  // src: GUESS (medium)
    bool compatible = ValueChildSelector_Validate((char*)target);  // src: GUESS (high)
    bool retVal = targetValid;  // src: GUESS (low)
    if (!compatible)
        return (unsigned int)(bool)(false);
    return (unsigned int)(bool)(retVal);
}

// sub_14087f1c0  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorDodgeThreat>::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeNodeObjectBase<CombatBehaviorDodgeThreat>::`scalar deleting destructor', vtable sim 0.74)
// sub_14087f1c0: calls sub_140875320(self); if (a2 & 1) calls sub_1415a743c(self, 0x28); returns self.
CombatBehaviorTreeNodeObjectBase* CombatBehaviorTreeNodeObjectBase::DeletingDtor_CombatBehaviorDodgeThreat(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14087f1c0);
    this->Destruct();
    // bit 0 of flags selects the extra call
    if ((flags & 1) != 0)
        reinterpret_cast<void (*)(void*, int)>(operator_delete_sized)(this, 0x28);
    return this;
}

// sub_14087f3a0  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorDodgeThreat>::Exit  // src: LE_MAP (?Exit@?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorDodgeThreat@@@@UBEXPAVCombatBehaviorThread@@@Z, matched by vtable slot 0x3 of ?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorDodgeThreat@@ +1 more)
// Releases two ref-counted slots of a->sub, conditionally resolves a TLS-held record, then drops the tail slots and decrements a->+0xC by 0x30.
char CombatBehaviorTreeNodeObjectBase::Exit_CombatBehaviorDodgeThreat(CombatBehaviorThread* owner /* src: GUESS (low) */) {
    SKD_FN(14087f3a0);
    Struct_1408b2340_subObject* slot = (Struct_1408b2340_subObject*)(*(char**)owner + owner->stackPos);  // src: GUESS (medium) (offset into owner->sub)
    NiRefObject* ref = (NiRefObject*)slot->unk00;  // src: GUESS (medium) (ref-counted slot 0)
    Struct_14087f3a0_p* resolved = 0;  // src: GUESS (low) (non-null when the TLS path ran)
    if (ref) {
        slot->unk00 = 0;
        if (_InterlockedExchangeAdd((volatile long*)&ref->_refCount, -1) == 1)
            ref->DeleteThis();
    }
    if (slot->unk08) {
        Struct_14087f3a0_ctx* ctx = (Struct_14087f3a0_ctx*)*(char**)(((char**)__readgsqword(0x58))[g_tls_index] + 0x6a0);  // src: GUESS (medium) (TLS context)
        if (ctx->unk148 != 2) {
            Struct_14087f3a0_p* p = ctx->unk158;  // src: GUESS (low)
            Struct_14087f3a0_p2* p2 = (Struct_14087f3a0_p2*)p->unk20;  // src: GUESS (low)
            Hdl handle;  // src: GUESS (low) (handle id/ptr pair passed to BSPointerHandle::get)
            char* key;  // src: GUESS (low) (record key chosen from p2)
            // splitlocal_fix: retail stack record rsp+0x28..0x38 {resolvedOut +0x0, resolvedCopy +0x8} as ONE object (were separate locals)
            alignas(16) unsigned char slf_v16[0x8 + 0x10];  // src: GUESS (low) (stack record storage)
            using slf_v16_t0 = char*;
            slf_v16_t0& resolvedOut = *reinterpret_cast<slf_v16_t0*>(slf_v16 + 0x8 + 0x0);  // src: GUESS (low) (out slot for handle resolve)
            static_assert(sizeof(slf_v16_t0) <= 0x8, "splitlocal_fix: resolvedOut overruns its retail slot");
            using slf_v16_t1 = char*;
            slf_v16_t1& resolvedCopy = *reinterpret_cast<slf_v16_t1*>(slf_v16 + 0x8 + 0x8);  // src: GUESS (low) (copy of resolved value)
            static_assert(sizeof(slf_v16_t1) <= 0x8, "splitlocal_fix: resolvedCopy overruns its retail slot");
            resolvedOut = 0;
            if (p2->unkC8) {
                key = (char*)p2->unkD0;
                handle.id = 0;
            } else {
                handle.id = p2->unk28;
                key = 0;
            }
            handle.p = key;
            resolvedOut = 0;
            if (handle.id) {
                BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handle.id, &resolvedOut);
                resolved = (Struct_14087f3a0_p*)resolvedOut;
                key = resolvedOut;
                resolvedCopy = resolvedOut;
            } else {
                resolvedCopy = key;
            }
            if (key) {
                {
                    Tmp recTmp;  // src: GUESS (low) (scratch record for the lookup)
                    void* rec = Pathing_MakePathingLocation_d71a0((Self*)Pathing_pInstance, (T*)&recTmp, key);  // src: GUESS (low) (looked-up record)
                    BSPathingLocation_assign((Rec*)((Struct_14087f3a0_unk08*)slot->unk08)->unk10, (const Rec*)rec);
                }
                Actor_SetPathfindingGoal_a56b0(key, (char**)&slot->unk08);
            }
            if (resolved) {
                unsigned int refAfter = (unsigned int)_InterlockedExchangeAdd((volatile long*)&resolved->unk28, -1) - 1;  // src: GUESS (low)
                if ((refAfter & 0x3ff) == 0)
                    ((NiRefObject*)&resolved->unk20)->DeleteThis();
            }
        }
    }
    Struct_14088bff0_entries* tail = (Struct_14088bff0_entries*)(*(char**)owner + (unsigned int)(owner->stack.size - 0x30));  // src: GUESS (medium) (tail record)
    NiRefObject* tailSlot3 = (NiRefObject*)tail->unk18;  // src: GUESS (low)
    if (tailSlot3) {
        if (_InterlockedExchangeAdd((volatile long*)&tailSlot3->_refCount, -1) == 1)
            tailSlot3->DeleteThis();
    }
    NiRefObject* tailSlot2 = (NiRefObject*)tail->unk10;  // src: GUESS (low)
    if (tailSlot2) {
        if (_InterlockedExchangeAdd((volatile long*)&tailSlot2->_refCount, -1) == 1)
            tailSlot2->DeleteThis();
    }
    Struct_14087f3a0_tailSlot1* tailSlot1 = tail->unk08;  // src: GUESS (low)
    if (tailSlot1) {
        if (_InterlockedExchangeAdd((volatile long*)&tailSlot1->unk08, -1) == 1)
            ((PolymorphicObject*)tailSlot1)->DeletingDtor(1);
    }
    NiRefObject* tailSlot0 = (NiRefObject*)tail->unk00;  // src: GUESS (low)
    if (tailSlot0 && _InterlockedExchangeAdd((volatile long*)&tailSlot0->_refCount, -1) == 1)
        tailSlot0->DeleteThis();
    owner->stack.size -= 0x30;
    return 0;
}

// sub_14087f6a0  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorDodgeThreat>::GetType  // src: LE_MAP (?GetType@?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorDodgeThreat@@@@UBEABVBSFixedString@@XZ, matched by vtable slot 0x9 of ?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorDodgeThreat@@ +1 more)
// Thread-safe function-local static "CombatBehaviorTreeNodeObject" accessor (magic-static init guard).
void* CombatBehaviorTreeNodeObjectBase::GetType_CombatBehaviorDodgeThreat() {
    SKD_FN(14087f6a0);
    if (CombatBehaviorTreeNodeObjectBase_GetType_7f6a0_guard <= *(int*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x2a08))
        return CombatBehaviorTreeNodeObjectBase_GetType_7f6a0_static_data;
    crt_Init_thread_header(&CombatBehaviorTreeNodeObjectBase_GetType_7f6a0_guard);
    if (CombatBehaviorTreeNodeObjectBase_GetType_7f6a0_guard != -1)
        return CombatBehaviorTreeNodeObjectBase_GetType_7f6a0_static_data;
    {
        // Guard scope: the static is constructed once, then the guard is released by InitFooter.
        InitFooter f = {&CombatBehaviorTreeNodeObjectBase_GetType_7f6a0_guard};
        BSFixedString_ctor_b0f90((char**)CombatBehaviorTreeNodeObjectBase_GetType_7f6a0_static_data, "CombatBehaviorTreeNodeObject");
        crt_atexit(dtor_1417a2010);
    }
    return CombatBehaviorTreeNodeObjectBase_GetType_7f6a0_static_data;
}

// sub_14087f7a0  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorDodgeThreat>::LoadGame  // src: LE_MAP (?LoadGame@?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorDodgeThreat@@@@UBEXPAVCombatBehaviorThread@@PAVBGSLoadFormBuffer@@@Z, matched by vtable slot 0x7 of ?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorDodgeThreat@@ +1 more)
void** CombatBehaviorTreeNodeObjectBase::LoadGame(void** buf /* src: GUESS (medium) */, void** arg /* src: GUESS (low) */) {
    SKD_FN(14087f7a0);
    struct {
        unsigned long long a;
        unsigned int b;
    } slot;  // src: GUESS (medium) scratch filled by sub_14055f110 (reserve result)
    ByteBuffer_ReserveAdvance(buf, (Struct_14055f110*)&slot, 0x30);
    Struct_14087f7a0_rec* rec = (Struct_14087f7a0_rec*)(*(char**)buf + slot.b);  // src: GUESS (medium) 0x30-byte record being zeroed
    rec->unk00 = 0;
    rec->unk08 = 0;
    rec->unk10 = 0;
    rec->unk20 = 0;
    rec->unk18 = 0;
    rec->unk28 = 0;
    unsigned int relOffset = ((Struct_14055fb00_slot*)buf)->unk120;  // src: GUESS (medium) offset read from buf+0x120
    return CombatBehaviorDodgeThreat_LoadGame((void**)(*(char**)buf + relOffset), arg);
}

// sub_14087f810  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorDodgeThreat>::SaveGame  // src: LE_MAP (?SaveGame@?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorDodgeThreat@@@@UBEXPAVCombatBehaviorThread@@PAVBGSSaveFormBuffer@@@Z, matched by vtable slot 0x6 of ?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorDodgeThreat@@ +1 more)
// sub_14087f810: serialises object fields via callees, then invokes vtable slot 0x60 on a scoped holder.
void CombatBehaviorTreeNodeObjectBase::SaveGame_CombatBehaviorDodgeThreat(CombatBehaviorThread* self /* src: GUESS (medium) */, BGSSaveGameBuffer* stream /* src: GUESS (high) */) {
    SKD_FN(14087f810);
    Struct_14087f810_subObj* subObj = (Struct_14087f810_subObj*)(self->stack.buffer + self->stackPos);  // src: GUESS (medium) sub-object at self->data + offset
    CombatObject_Save(stream, (VObj*)subObj->unk00);
    CombatObject_Save(stream, (VObj*)subObj->unk10);
    AITimer_SaveGame((float*)&subObj->unk20, stream);
    AITimer_SaveGame((float*)&subObj->unk28, stream);
    Struct_14087f810_child* child = subObj->unk18;  // src: GUESS (medium) nested child object
    unsigned count;  // src: GUESS (medium) child element count, 0 when no child
    if (child)
        count = child->unk10;
    else
        count = 0;
    BGSSaveGameBuffer_SaveFormID_39a80(stream, count, 0);
    Scope s((void*)stream);  // src: GUESS (low) RAII holder, dtor releases v
    void** holder = s.v;  // src: GUESS (medium) scoped holder's vtable pointer slot
    (*(void (**)(void**, char*))(*(char**)holder + 0x60))(holder, (char*)&subObj->unk08);
}

// sub_140881420  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorBash>::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeNodeObjectBase<CombatBehaviorBash>::`scalar deleting destructor', vtable sim 0.74)
// sub_140881420: call sub_140875320((CombatBehaviorTreeNode*)self); if (flag & 1) call sub_1415a743c(self, 0x28); return self.
CombatBehaviorTreeNodeObjectBase* CombatBehaviorTreeNodeObjectBase::DeletingDtor_CombatBehaviorBash(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140881420);
    this->Destruct();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_140881460  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorBlock>::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeNodeObjectBase<CombatBehaviorBlock>::`scalar deleting destructor', vtable sim 0.74)
// sub_140881460: run base cleanup on self; if (flags & 1), sized-free self (0x28 bytes); return self
CombatBehaviorTreeNodeObjectBase* CombatBehaviorTreeNodeObjectBase::DeletingDtor_CombatBehaviorBlock(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140881460);
    this->Destruct();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_1408814a0  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorBlockAttack>::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeNodeObjectBase<CombatBehaviorBlockAttack>::`scalar deleting destructor', vtable sim 0.74)
// Scalar deleting destructor thunk: dtor body (sub_140875320), then sized free (0x28) if flags&1; returns self.
CombatBehaviorTreeNodeObjectBase* CombatBehaviorTreeNodeObjectBase::DeletingDtor_CombatBehaviorBlockAttack(unsigned int flags) {
    SKD_FN(1408814a0);
    this->Destruct();
    if (flags & 1)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_140881830  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorBlock>::Exit  // src: LE_MAP (?Exit@?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorBlock@@@@UBEXPAVCombatBehaviorThread@@@Z, matched by vtable slot 0x3 of ?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorBlock@@ +1 more)
// sub_140881830: TLS-based lookup of a ref-counted handle, release, then a2->+0xC -= 0x18.
__int64 CombatBehaviorTreeNodeObjectBase::Exit_CombatBehaviorBlock(CombatBehaviorThread* frame /* src: GUESS (low) */) {
    SKD_FN(140881830);
    struct HandleRef {  // src: GUESS (low)
        unsigned id;  // src: GUESS (medium)
        unsigned pad;
        char* ptr;  // src: GUESS (medium)
    };
    char* tls = (char*)__readgsqword(0x58);  // src: GUESS (medium)
    Struct_140881830_tlsSlotBase* tlsSlotBase = (Struct_140881830_tlsSlotBase*)*ARRAY_ELEMENT(char*, tls, (g_tls_index));  // src: GUESS (medium)
    Struct_140881830_manager* manager = tlsSlotBase->unk6A0;  // src: GUESS (medium)
    Struct_14087f3a0_p* ctx = manager->unk158;  // src: GUESS (low)
    Struct_140881830_state* state = (Struct_140881830_state*)ctx->unk20;  // src: GUESS (low)
    Struct_140881830_refObj* refObj = 0;  // src: GUESS (medium)
    char* handlePtr;  // src: GUESS (medium)
    unsigned handleId;  // src: GUESS (medium)
    if (state->unkC8) {
        handlePtr = (char*)state->unkD0;
        handleId = 0;
    } else {
        handleId = state->unk28;
        handlePtr = 0;
    }
    HandleRef handleRef;  // src: GUESS (medium)
    handleRef.id = handleId;
    handleRef.ptr = handlePtr;
    char* resolved = 0;  // src: GUESS (medium)
    char* volatile keepAlive;  // src: GUESS (medium)
    if (handleId) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0((unsigned*)&handleRef, &resolved);
        refObj = (Struct_140881830_refObj*)resolved;
        handlePtr = resolved;
        keepAlive = resolved;
    } else {
        keepAlive = handlePtr;
    }
    __int64 result = CombatAnimation_ConstructAndExecute_0e4c0(handlePtr, 4);
    if (refObj) {
        // Release the ref count; free the object when it reaches zero.
        unsigned newRefCount = (unsigned)_InterlockedExchangeAdd((volatile long*)&refObj->unk28, -1) - 1;  // src: GUESS (medium)
        result = newRefCount;
        if ((newRefCount & 0x3ff) == 0) {
            char* releaseTarget = (char*)&refObj->unk20;  // src: GUESS (medium)
            result = ((long long (*)(void*))(*(const NiRefObject_vtbl**)releaseTarget)->DeleteThis)(releaseTarget);
        }
    }
    *(int*)&frame->stack.size -= 0x18;
    return result;
}

// sub_140881900  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorBlockAttack>::Exit  // src: LE_MAP (?Exit@?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorBlockAttack@@@@UBEXPAVCombatBehaviorThread@@@Z, matched by vtable slot 0x3 of ?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorBlockAttack@@ +1 more)
// sub_140881900: resolves actor from TLS context, calls sub_14080e4c0(actor, 4), and adjusts [a2+0xC] by -16.
void CombatBehaviorTreeNodeObjectBase::Exit_CombatBehaviorBlockAttack(CombatBehaviorThread* node /* src: GUESS (low) */) {
    SKD_FN(140881900);
    (void)((void*)this);
    // actor context reached through the TLS block at +0x158, then +0x20
    Struct_140877130* actorCtx /* src: GUESS (medium) */ = (Struct_140877130*)((Struct_140881900_unk158*)(((Struct_140881900_tls_6a0*)tls_6a0)->unk158))->unk20;
    HandlePair hp /* src: GUESS (medium) */;
    if (actorCtx->unkC8) {
        hp.obj = (char*)actorCtx->unkD0;
        hp.handle = 0;
    } else {
        hp.handle = actorCtx->unk28;
        hp.obj = nullptr;
    }
    {
        DualPtr dp /* src: GUESS (medium) */ (hp);
        ((unsigned char (*)(char* actor /* src: GUESS (medium) */, int mode /* src: GUESS (low) */))CombatAnimation_ConstructAndExecute_0e4c0)(dp.raw, 4);
    }
    *(int*)&node->stack.size -= 0x10;
}

// sub_140881b80  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorBlock>::GetType  // src: LE_MAP (?GetType@?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorBlock@@@@UBEABVBSFixedString@@XZ, pair by vtable; it stands only in the vtables of this class and of those that derive from it; CommonLib: CombatBehaviorTreeNodeObject<...>::GetType)
// RTTI class: ?$CombatBehaviorTreeNodeObject@VCombatBehaviorBlock@@
// Returns the function-local static BSFixedString "CombatBehaviorTreeNodeObject" (thread-safe magic static:
// epoch check against TLS +0x2a08, _Init_thread_header/footer, atexit dtor).
void* CombatBehaviorTreeNodeObjectBase::GetType_CombatBehaviorBlock() {
    SKD_FN(140881b80);
    char** tlsTable = (char**)__readgsqword(0x58);  // src: GUESS (medium) (TLS block table indexed by _tls_index)
    if (CombatBehaviorTreeNodeObjectBase_CombatBehaviorBlock_GetType_guard <= *(int*)(tlsTable[_tls_index] + 0x2A08))
        return CombatBehaviorTreeNodeObjectBase_CombatBehaviorBlock_GetType_static_data;
    crt_Init_thread_header(&CombatBehaviorTreeNodeObjectBase_CombatBehaviorBlock_GetType_guard);
    if (CombatBehaviorTreeNodeObjectBase_CombatBehaviorBlock_GetType_guard != -1)
        return CombatBehaviorTreeNodeObjectBase_CombatBehaviorBlock_GetType_static_data;
    {
        InitFooter_140881b80 footer = {&CombatBehaviorTreeNodeObjectBase_CombatBehaviorBlock_GetType_guard};  // src: GUESS (medium) (scope guard that runs _Init_thread_footer)
        BSFixedString_ctor_b0f90((char**)CombatBehaviorTreeNodeObjectBase_CombatBehaviorBlock_GetType_static_data, "CombatBehaviorTreeNodeObject");
        crt_atexit(BSFixedString_Release_On_a2060);
    }
    return CombatBehaviorTreeNodeObjectBase_CombatBehaviorBlock_GetType_static_data;
}

// sub_140881d60  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorBash>::LoadGame  // src: LE_MAP (by vtable slot, confidence: high: slot 0x7 of CombatBehaviorTreeNode; the LE vtable of the class has the same number of slots and this function there; 64 of 64 other sourced functions in this slot have the name)
// sub_140881d60: forwards a2 with a 24-byte stack out-buffer and n=1 to sub_14055f110, returns its result.
void** CombatBehaviorTreeNodeObjectBase::LoadGame_CombatBehaviorBash(CombatBehaviorThread* src /* src: GUESS (medium) */) {
    SKD_FN(140881d60);
    char outBuf[24];  // src: GUESS (medium) scratch out-buffer for sub_14055f110
    return ((void**)ByteBuffer_ReserveAdvance((void**)src, (Struct_14055f110*)outBuf, 1));
}

// sub_140881d80  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorBlock>::LoadGame  // src: LE_MAP (?LoadGame@?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorBlock@@@@UBEXPAVCombatBehaviorThread@@PAVBGSLoadFormBuffer@@@Z, matched by vtable slot 0x7 of ?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorBlock@@ +1 more)
// Initializes three 8-byte slots of an object's 0x18-byte record and calls sub_140736f20 on each.
void CombatBehaviorTreeNodeObjectBase::LoadGame_CombatBehaviorBlock(CombatBehaviorThread* owner /* src: GUESS (medium) */, BGSLoadGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(140881d80);
    __int64 record[3];  // src: GUESS (medium)
    ByteBuffer_ReserveAdvance((void**)owner, (Struct_14055f110*)record, 0x18);
    // Offset of the zeroed slots comes from the 8-byte field at record+8.
    unsigned dataOffset = ((Struct_14055f110*)record)->unk08;  // src: GUESS (medium) [retyped member Struct_14055f110: GUESS (confidence: low), read off the code]
    *(unsigned long long*)(*(char**)owner + dataOffset) = 0;
    *(unsigned long long*)(*(char**)owner + dataOffset + 8) = 0;
    *(unsigned long long*)(*(char**)owner + dataOffset + 16) = 0;
    float* slot = (float*)(*(char**)owner + owner->stackPos);  // src: GUESS (medium)
    AITimer_LoadGame(slot, stream);
    AITimer_LoadGame(slot + 2, stream);
    AITimer_LoadGame(slot + 4, stream);
}

// sub_140881e00  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorBlockAttack>::LoadGame  // src: LE_MAP (?LoadGame@?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorBlockAttack@@@@UBEXPAVCombatBehaviorThread@@PAVBGSLoadFormBuffer@@@Z, matched by vtable slot 0x7 of ?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorBlockAttack@@ +1 more)
// sub_140881e00: zero a 16-byte slot in *a2, then stream two floats at *a2+[a2+0x120] and +8 to a3.
void* CombatBehaviorTreeNodeObjectBase::LoadGame_CombatBehaviorBlockAttack(CombatBehaviorThread* obj /* src: GUESS (medium) */, BGSLoadGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(140881e00);
    (void)((void*)this);
    unsigned char buf[16];  // src: GUESS (medium) scratch copy of the object header
    ByteBuffer_ReserveAdvance((void**)obj, (Struct_14055f110*)buf, 0x10);
    // slot offset comes from the header copy, so it is read from buf rather than obj
    Struct_140881e00_slot* slot = (Struct_140881e00_slot*)((*(char**)obj) + ((Struct_140879be0_rec*)buf)->unk08);  // src: GUESS (medium) 16-byte slot being zeroed
    slot->unk00 = 0;
    slot->unk08 = 0;
    // float block offset is stored in obj at +0x120
    float* values = (float*)((*(char**)obj) + obj->stackPos);  // src: GUESS (medium) float data inside the slot
    AITimer_LoadGame(values, stream);
    return ((void* (*)(float*, void*))AITimer_LoadGame)(values + 2, stream);
}

// sub_140881ea0  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorBlock>::SaveGame  // src: LE_MAP (?SaveGame@?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorBlock@@@@UBEXPAVCombatBehaviorThread@@PAVBGSSaveFormBuffer@@@Z, matched by vtable slot 0x6 of ?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorBlock@@ +1 more)
// sub_140881ea0: call sub_140736e90 on the float triple at (*(char**)a2 + *(u32*)(a2+0x120)) with stride 8 bytes.
void CombatBehaviorTreeNodeObjectBase::SaveGame_CombatBehaviorBlock(CombatBehaviorThread* self /* src: GUESS (medium) */, BGSSaveGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(140881ea0);
    // Base pointer comes from the object's indirect block at offset 0x120.
    float* triples = (float*)(self->stack.buffer + self->stackPos);  // src: GUESS (medium)
    AITimer_SaveGame(triples, stream);
    AITimer_SaveGame(triples + 2, stream);
    AITimer_SaveGame(triples + 4, stream);
}

// sub_140881ef0  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorBlockAttack>::SaveGame  // src: LE_MAP (?SaveGame@?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorBlockAttack@@@@UBEXPAVCombatBehaviorThread@@PAVBGSSaveFormBuffer@@@Z, matched by vtable slot 0x6 of ?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorBlockAttack@@ +1 more)
// sub_140881ef0: computes this = *(char**)a2 + *(uint*)(a2+0x120); calls sub_140736e90(this, a3) and tail-calls sub_140736e90(this+8, a3)
void CombatBehaviorTreeNodeObjectBase::SaveGame_CombatBehaviorBlockAttack(CombatBehaviorThread* owner /* src: GUESS (medium) */, BGSSaveGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(140881ef0);
    float* vec = (float*)(*(char**)owner + owner->stackPos);  // src: GUESS (low) pointer into owner's buffer at +0x120 offset
    AITimer_SaveGame(vec, stream);
    return AITimer_SaveGame(vec + 2, stream);
}

// sub_140881f30  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorBash>::Update  // src: LE_MAP (?Update@?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorBash@@@@UBEXPAVCombatBehaviorThread@@@Z, matched by vtable slot 0x4 of ?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorBash@@ +1 more)
// sub_140881f30: template twin of sub_1408808e0 (retail code identical except nothing); ported from that file by twinport.py.
// sub_140881f30: checks actor flags from TLS context and invokes sub_140872fa0 if bit 28 is clear.
void CombatBehaviorTreeNodeObjectBase::Update_CombatBehaviorBash() {
    SKD_FN(140881f30);
    Struct_140881f30_tlsSlot* tlsSlot = (Struct_140881f30_tlsSlot*)&ptr_tls6a0;  // src: GUESS (medium)
    Struct_14087f3a0_p2* ctx = (Struct_14087f3a0_p2*)((Struct_140881900_unk158*)(((Struct_140881900_tls_6a0*)tlsSlot->unk00)->unk158))->unk20;  // src: GUESS (medium)
    HandlePair_140881f30 hp;  // src: GUESS (medium)
    if (ctx->unkC8) {
        hp.p = (char*)ctx->unkD0;
        hp.h = 0;
    } else {
        hp.h = ctx->unk28;
        hp.p = nullptr;
    }
    DualPtr_140881f30 dp(hp);  // src: GUESS (medium)
    // actor flags bit 28 clear -> ascend
    if (((Struct_140881f30_raw*)dp.raw)->unkC8 < 0x10000000u) {
        CombatBehaviorThread_Ascend((char*)tlsSlot->unk00);
    }
}

// sub_140882010  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorBlockAttack>::Update  // src: LE_MAP (?Update@?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorBlockAttack@@@@UBEXPAVCombatBehaviorThread@@@Z, matched by vtable slot 0x4 of ?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorBlockAttack@@ +1 more)
// Reconstruct sub_140882010: updates timer state at a2 offset and triggers callbacks on TLS +0x6a0 manager.
void CombatBehaviorTreeNodeObjectBase::Update_CombatBehaviorBlockAttack(CombatBehaviorThread* node /* src: GUESS (low) */) {
    SKD_FN(140882010);
    (void)((void*)this);
    float* timer = (float*)(*(char**)node + node->stackPos);  // src: GUESS (medium)
    Struct_140882010* mgr = (Struct_140882010*)tls_6a0;  // src: GUESS (medium)
    Struct_140877130* subObj = (Struct_140877130*)((Struct_140882010_unk158*)mgr->unk158)->unk20;  // src: GUESS (medium)

    HandleOrPtr handleOrPtr;  // src: GUESS (medium)
    char* resolvedPtr;  // src: GUESS (medium)
    unsigned handle;  // src: GUESS (medium)
    if (subObj->unkC8 != 0) {
        resolvedPtr = (char*)subObj->unkD8;
        handle = 0;
    } else {
        handle = subObj->unk2C;
        resolvedPtr = nullptr;
    }
    handleOrPtr.handle = handle;
    handleOrPtr.ptr = resolvedPtr;

    ResolvedRef refGuard;  // src: GUESS (medium)
    refGuard.ref = nullptr;
    if (handle != 0) {
        char* out = nullptr;  // src: GUESS (medium)
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handleOrPtr.handle, &out);
        refGuard.ref = out;
        resolvedPtr = out;
        refGuard.ptr = out;
    } else {
        refGuard.ptr = resolvedPtr;
    }

    if (timer[3] == 0.0f) {
        CombatBehaviorThread_SetStatus(tls_6a0, nullptr);
        timer[2] = AITimer_fTimer;
        timer[3] = 0.25f;
    }

    float now = AITimer_fTimer;  // src: GUESS (medium)
    if (now - timer[2] > timer[3]) {
        CombatBehaviorThread_Descend(tls_6a0, nullptr);
        timer[3] = 0.0f;
    } else {
        if (now - timer[0] > timer[1] || CombatUtilities_IsStaggeredOrRecoiling(resolvedPtr)) {
            OffsetPtr targetOp = *(OffsetPtr*)((Struct_140882010_tls_6a0*)tls_6a0)->unk128;  // src: GUESS (medium)
            char* target = targetOp.base ? (*targetOp.base + targetOp.offset) : nullptr;  // src: GUESS (medium)
            if (sub_14087f8f0(target)) {
                CombatBehaviorThread_Ascend(tls_6a0);
            }
        }
    }
}

// sub_1408881e0  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorChildSelector<ConditionalChildSelector> >::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeNodeObjectBase<CombatBehaviorChildSelector<ConditionalChildSelector> >::`scalar deleting destructor', vtable sim 0.74)
// sub_1408881e0: scalar deleting destructor (dtor body, optional free of 0x28-byte object, returns self)
CombatBehaviorTreeNodeObjectBase* CombatBehaviorTreeNodeObjectBase::DeletingDtor_ConditionalChildSelector(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(1408881e0);
    // base dtor first, then free the 0x28-byte block when bit 0 of the flag is set
    this->Destruct();
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x28u);
    return this;
}

// sub_140888220  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorChildSelector<RandomValueChildSelector> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of CombatBehaviorTreeNode; the LE vtable of the class has the same number of slots and this function there; 199 of 199 other sourced functions in this slot have the name)
// sub_140888220: deleting-dtor shape; teardown base, optional free (size 0x28) if flag bit0, returns self.
CombatBehaviorTreeNodeObjectBase* CombatBehaviorTreeNodeObjectBase::DeletingDtor_RandomValueChildSelector(unsigned int flag /* src: GUESS (high) */) {
    SKD_FN(140888220);
    this->Destruct();
    if ((flag & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_140888260  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorAdvance>::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeNodeObjectBase<CombatBehaviorAdvance>::`scalar deleting destructor', vtable sim 0.74)
// sub_140888260: calls sub_140875320(self); if (flag & 1) calls sub_1415a743c(self, 0x28); returns self.
CombatBehaviorTreeNodeObjectBase* CombatBehaviorTreeNodeObjectBase::DeletingDtor_CombatBehaviorAdvance(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(140888260);
    this->Destruct();
    if (flags & 1) operator_delete_sized(this, 0x28);
    return this;
}

// sub_1408882a0  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorBackoff>::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeNodeObjectBase<CombatBehaviorBackoff>::`scalar deleting destructor', vtable sim 0.74)
// sub_1408882a0: call base dtor sub_140875320(self); if (flag & 1) sub_1415a743c(self, 0x28) (sized delete); return self.
CombatBehaviorTreeNodeObjectBase* CombatBehaviorTreeNodeObjectBase::DeletingDtor_CombatBehaviorBackoff(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1408882a0);
    this->Destruct();
    // bit 0 requests the sized-delete path
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_1408882e0  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorCircle>::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeNodeObjectBase<CombatBehaviorCircle>::`scalar deleting destructor', vtable sim 0.74)
// sub_1408882e0: scalar deleting dtor - run dtor, then free(self, 0x28) if flags&1; returns self
CombatBehaviorTreeNodeObjectBase* CombatBehaviorTreeNodeObjectBase::DeletingDtor_CombatBehaviorCircle(unsigned int flags) {
    SKD_FN(1408882e0);
    this->Destruct();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_140888320  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorCircleDistant>::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeNodeObjectBase<CombatBehaviorCircleDistant>::`scalar deleting destructor', vtable sim 0.74)
CombatBehaviorTreeNodeObjectBase* CombatBehaviorTreeNodeObjectBase::DeletingDtor_CombatBehaviorCircleDistant(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140888320);
    this->Destruct();
    // bit 0 set: free the object (0x28 bytes) after the base destructor
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_140888360  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorFallback>::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeNodeObjectBase<CombatBehaviorFallback>::`scalar deleting destructor', vtable sim 0.74)
// sub_140888360: deleting-dtor shape; runs body, conditionally frees 0x28-byte object, returns this.
CombatBehaviorTreeNodeObjectBase* CombatBehaviorTreeNodeObjectBase::DeletingDtor_CombatBehaviorFallback(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140888360);
    this->Destruct();
    // bit 0 set: free the 0x28-byte object after the body runs
    if (flags & 1)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_1408883a0  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorFallbackToRanged>::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeNodeObjectBase<CombatBehaviorFallbackToRanged>::`scalar deleting destructor', vtable sim 0.74)
// sub_1408883a0: scalar deleting dtor (base dtor; if (flags&1) free(this, 0x28); return this)
CombatBehaviorTreeNodeObjectBase* CombatBehaviorTreeNodeObjectBase::DeletingDtor_CombatBehaviorFallbackToRanged(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1408883a0);
    this->Destruct();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_1408883e0  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorReposition>::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeNodeObjectBase<CombatBehaviorReposition>::`scalar deleting destructor', vtable sim 0.74)
// sub_1408883e0: deleting-dtor wrapper; runs sub_140875320((CombatBehaviorTreeNode*)self), then if (flag&1) frees self with size 0x28 via sub_1415a743c; returns self.
CombatBehaviorTreeNodeObjectBase* CombatBehaviorTreeNodeObjectBase::DeletingDtor_CombatBehaviorReposition(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1408883e0);
    this->Destruct();
    if ((flags & 1) != 0)  // bit 0 requests freeing this (deleting dtor)
        operator_delete_sized(this, 0x28u);
    return this;
}

// sub_140888420  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorSurround>::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeNodeObjectBase<CombatBehaviorSurround>::`scalar deleting destructor', vtable sim 0.74)
CombatBehaviorTreeNodeObjectBase* CombatBehaviorTreeNodeObjectBase::DeletingDtor_CombatBehaviorSurround(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140888420);
    this->Destruct();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_1408897c0  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorAdvance>::Exit  // src: LE_MAP (?Exit@?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorAdvance@@@@UBEXPAVCombatBehaviorThread@@@Z, matched by vtable slot 0x3 of ?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorAdvance@@ +1 more)
// sub_1408897c0: TLS-indexed record lookup, clear flag bit 1, pop 0x20 from a2 stack and call sub_140887d80
void CombatBehaviorTreeNodeObjectBase::Exit_CombatBehaviorAdvance(CombatBehaviorThread* stack /* src: GUESS (medium) */) {
    SKD_FN(1408897c0);
    unsigned int tlsSlot = g_tls_index;  // src: GUESS (medium) TLS index
    Struct_14055f590_threadBlk* threadLocal = (Struct_14055f590_threadBlk*)((void**)__readgsqword(0x58))[tlsSlot];  // src: GUESS (low)
    __m128i pair = _mm_loadu_si128((const __m128i*)((Struct_140882010_tls_6a0*)threadLocal->unk6A0)->unk128);  // src: GUESS (low)
    s64* loPtr = (s64*)_mm_cvtsi128_si64(pair);  // src: GUESS (low)
    Struct_140881f30_tlsSlot* entry;  // src: GUESS (low)
    if (loPtr)
        entry = (Struct_140881f30_tlsSlot*)(*loPtr + *((unsigned int*)&pair + 2));
    else
        entry = 0;
    Struct_1408897c0_flagRecord* flagRecord = (Struct_1408897c0_flagRecord*)entry->unk00;  // src: GUESS (low)
    // clear flag bit 1 in the record
    flagRecord->unk3C &= ~2u;
    // pop one 0x20-byte entry off the stack
    CombatBehaviorAdvance_dtor(*(char**)stack + (unsigned int)(stack->stack.size - 0x20));
    stack->stack.size -= 0x20;
}

// sub_140889830  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorBackoff>::Exit  // src: FO4_PDB (CombatBehaviorTreeNodeObjectBase<CombatBehaviorBackoff>::Exit, vtable sim 0.83)
long long CombatBehaviorTreeNodeObjectBase::Exit_CombatBehaviorBackoff(CombatBehaviorThread* array /* src: GUESS (medium) */) {
    SKD_FN(140889830);
    try {
        volatile long* obj = *(volatile long**)(*(char**)array + (unsigned int)(array->stack.size - 0x10));  // src: GUESS (medium)
        long long ret;  // src: GUESS (medium)
        if (obj && (ret = (unsigned int)_InterlockedExchangeAdd(obj + 2, -1)) == 1) {
            ret = ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)obj)->DeleteThis)(obj);
            array->stack.size -= 0x10;
        } else {
            array->stack.size -= 0x10;
        }
        return ret;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_140889880  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorCircle>::Exit  // src: FO4_PDB (CombatBehaviorTreeNodeObjectBase<CombatBehaviorCircle>::Exit, vtable sim 0.83)
__int64 CombatBehaviorTreeNodeObjectBase::Exit_CombatBehaviorCircle(CombatBehaviorThread* apThread /* name src: FO4_PDB */) {
    SKD_FN(140889880);
    struct Guard {
        char* p;  // src: GUESS (medium)
        // Pop the element: shrink the array size by one 0x10-byte slot on scope exit.
        __forceinline ~Guard() { ((Struct_140889880_p*)p)->unk0C -= 0x10; }
    };
    CombatBehaviorThread* arrayHolder = apThread;  // src: GUESS (medium)
    Guard sizeGuard = {(char*)arrayHolder};  // src: GUESS (medium)
    __int64 popResult = 0;  // src: GUESS (medium)
    // Element is a refcounted pointer stored at data + (size - 0x10).
    CombatPathT* lastRefCount =  // src: GUESS (medium)
        *(CombatPathT**)(arrayHolder->stack.buffer + (unsigned)((int)arrayHolder->stack.size - 0x10));  // src: GUESS (confidence: medium) (read off the code: lastRefCount -> CombatPathT)
    if (lastRefCount) {
        popResult = (unsigned)_InterlockedExchangeAdd((volatile long*)&lastRefCount->_refCount, -1);
        if ((int)popResult == 1) {
            // Last reference: call the object's destroy slot (vtable slot 1).
            popResult = ((long long (*)(volatile int*))(*(const CombatPathT_vtbl**)lastRefCount)->DeleteThis)((volatile signed __int32*)lastRefCount);
        }
    }
    return popResult;  // src: GUESS (low)
}

// sub_1408898d0  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorCircleDistant>::Exit  // src: FO4_PDB (CombatBehaviorTreeNodeObjectBase<CombatBehaviorCircleDistant>::Exit, vtable sim 0.83)
// Pops the last refcounted pointer from a {data, size} array: releases it (vfunc+8 on last ref) and shrinks size by 8.
__int64 CombatBehaviorTreeNodeObjectBase::Exit_CombatBehaviorCircleDistant(CombatBehaviorThread* array /* src: GUESS (high) */) {
    SKD_FN(1408898d0);
    // array layout: data pointer at +0, byte size at +0xc (no array header type available)
    __int64 callResult = 0;  // src: GUESS (medium)
    try {
        volatile Struct_1408898d0_refObj* refObj = (Struct_1408898d0_refObj*)*(volatile long**)(*(char**)array + (unsigned)(array->stack.size - 8));  // src: GUESS (medium)
        if (refObj && (callResult = _InterlockedExchangeAdd((volatile long*)&refObj->unk08, -1), (long)callResult == 1)) {
            // Last reference: call the object's release vfunc (slot 1).
            callResult = ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)&refObj->unk00)->DeleteThis)(&refObj->unk00);
            array->stack.size -= 8;
        } else {
            array->stack.size -= 8;
        }
    } catch (...) {
        throw;
    }
    return callResult;  // src: GUESS (low)
}

// sub_140889920  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorFallback>::Exit  // src: LE_MAP (?Exit@?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorFallback@@@@UBEXPAVCombatBehaviorThread@@@Z, matched by vtable slot 0x3 of ?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorFallback@@ +1 more)
// Release refcounted entry at (base + off - 0x18) and step the offset field back by 0x18.
void CombatBehaviorTreeNodeObjectBase::Exit_CombatBehaviorFallback(CombatBehaviorThread* list /* src: GUESS (low) */) {
    SKD_FN(140889920);
    (void)((void*)this);
    try {
        NiRefObject* entry = (NiRefObject*)*(char**)(*(char**)list + (list->stack.size - 0x18));  // src: GUESS (medium)
        // Refcount lives at entry+8; the final release calls the object's vtable slot at +8.
        if (entry && _InterlockedExchangeAdd((volatile long*)&entry->_refCount, -1) == 1) {
            entry->DeleteThis();
            list->stack.size -= 0x18;
        } else {
            list->stack.size -= 0x18;
        }
    } catch (...) {
        throw;
    }
}

// sub_140889970  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorFallbackToRanged>::Exit  // src: FO4_PDB (CombatBehaviorTreeNodeObjectBase<CombatBehaviorFallbackToRanged>::Exit, vtable sim 0.83)
long long CombatBehaviorTreeNodeObjectBase::Exit_CombatBehaviorFallbackToRanged(CombatBehaviorThread* arr /* src: GUESS (medium) */) {
    SKD_FN(140889970);
    unsigned int tailOffset = arr->stack.size - 0x10u;  // src: GUESS (medium)
    volatile long* elem = *(volatile long**)(*(char**)arr + tailOffset);  // src: GUESS (medium)
    long long result = 0;  // src: GUESS (medium)
    try {
        // Drop one reference; if this was the last one, call the object's release slot.
        if (elem && (result = (unsigned int)_InterlockedExchangeAdd(elem + 2, -1)) == 1) {
            result = ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)elem)->DeleteThis)(elem);
            *(int*)&arr->stack.size -= 0x10;
        } else {
            *(int*)&arr->stack.size -= 0x10;
        }
    } catch (...) {
        throw;
    }
    return result;
}

// sub_1408899c0  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorReposition>::Exit  // src: LE_MAP (?Exit@?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorReposition@@@@UBEXPAVCombatBehaviorThread@@@Z, matched by vtable slot 0x3 of ?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorReposition@@ +1 more)
// sub_1408899c0: TLS-slot lookup, clear flag bit 1 at +0x3c, call sub_140887d80 on a2 cursor, rewind a2 by 0x20.
void CombatBehaviorTreeNodeObjectBase::Exit_CombatBehaviorReposition(CombatBehaviorThread* cursor /* src: GUESS (medium) */) {
    SKD_FN(1408899c0);
    char* tlsBlock = (char*)__readgsqword(0x58);  // src: GUESS (medium)
    // per-thread context table, indexed by the TLS slot id in (*(unsigned*)&DAT_14369a278)
    Struct_14055f590_threadBlk* threadCtx = (Struct_14055f590_threadBlk*)((char**)tlsBlock)[(g_tls_index)];  // src: GUESS (medium)
    Struct_1408899c0_subCtx* subCtx = (Struct_1408899c0_subCtx*)threadCtx->unk6A0;  // src: GUESS (medium)
    __m128i slotPair = _mm_loadu_si128((__m128i*)&subCtx->unk128);  // src: GUESS (low)
    Struct_140881f30_tlsSlot* head = (Struct_140881f30_tlsSlot*)_mm_cvtsi128_si64(slotPair);  // src: GUESS (low)
    Struct_140881f30_tlsSlot* node;  // src: GUESS (low)
    if (head)
        node = (Struct_140881f30_tlsSlot*)((char*)head->unk00 + (unsigned)_mm_extract_epi32(slotPair, 2));
    else
        node = 0;
    ((Struct_1408899c0_unk00*)node->unk00)->unk3C &= ~2u;
    // release the 0x20-byte entry at the top of the cursor, then pop it
    CombatBehaviorAdvance_dtor(*(char**)cursor + (unsigned)(cursor->stack.size - 0x20));
    cursor->stack.size -= 0x20;
}

// sub_140889a30  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorSurround>::Exit  // src: FO4_PDB (CombatBehaviorTreeNodeObjectBase<CombatBehaviorSurround>::Exit, vtable sim 0.83)
// Pops the last refcounted element from a2's buffer (release at size-8, then size -= 8).
long long CombatBehaviorTreeNodeObjectBase::Exit_CombatBehaviorSurround(CombatBehaviorThread* buffer /* src: GUESS (medium) */) {
    SKD_FN(140889a30);
    long long result = 0;  // src: GUESS (medium) (refcount value returned by the atomic decrement)
    try {
        Struct_140889a30_element* element = (Struct_140889a30_element*)*(char**)(*(char**)buffer + (unsigned)(buffer->stack.size - 8));  // src: GUESS (medium)
        if (element && (result = (unsigned)_InterlockedExchangeAdd((volatile long*)&element->unk08, -1)) == 1) {
            result = ((long long (*)(char*))(*(const NiRefObject_vtbl**)element)->DeleteThis)((char*)element);
            buffer->stack.size -= 8;
        } else {
            buffer->stack.size -= 8;
        }
    } catch (...) {
        throw;
    }
    return result;
}

// sub_14088af10  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorChildSelector<ConditionalChildSelector> >::GetType  // src: LE_MAP (?GetType@?$CombatBehaviorTreeNodeObjectBase@V?$CombatBehaviorChildSelector@VConditionalChildSelector@@@@@@UBEABVBSFixedString@@XZ, pair by vtable; it stands only in the vtables of this class and of those that derive from it; CommonLib: CombatBehaviorTreeNodeObject<...>::GetType)
// RTTI class: ?$CombatBehaviorTreeNodeObject@V?$CombatBehaviorChildSelector@VConditionalChildSelector@@@@
// Returns the function-local static BSFixedString "CombatBehaviorTreeNodeObject" (thread-safe magic static:
// epoch check against TLS +0x2a08, _Init_thread_header/footer, atexit dtor).
void* CombatBehaviorTreeNodeObjectBase::GetType_ConditionalChildSelector() {
    SKD_FN(14088af10);
    char** tlsBlock = (char**)__readgsqword(0x58);  // src: GUESS (medium) per-thread block pointer from gs:[0x58]
    // Fast path: guard epoch already initialised for this thread.
    if (CombatBehaviorTreeNodeObjectBase_GetType_8af10_guard <= *(int*)(tlsBlock[_tls_index] + 0x2A08))
        return CombatBehaviorTreeNodeObjectBase_GetType_8af10_static_data;
    crt_Init_thread_header(&CombatBehaviorTreeNodeObjectBase_GetType_8af10_guard);
    if (CombatBehaviorTreeNodeObjectBase_GetType_8af10_guard != -1)
        return CombatBehaviorTreeNodeObjectBase_GetType_8af10_static_data;
    {
        InitFooter footer = {&CombatBehaviorTreeNodeObjectBase_GetType_8af10_guard};  // src: GUESS (low) scope guard that runs the init footer on exit
        BSFixedString_ctor_b0f90((char**)CombatBehaviorTreeNodeObjectBase_GetType_8af10_static_data, "CombatBehaviorTreeNodeObject");
        crt_atexit(BSFixedString_Release_On_a20c0);
    }
    return CombatBehaviorTreeNodeObjectBase_GetType_8af10_static_data;
}

// sub_14088afa0  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorChildSelector<RandomValueChildSelector> >::GetType  // src: LE_MAP (?GetType@?$CombatBehaviorTreeNodeObjectBase@V?$CombatBehaviorChildSelector@VRandomValueChildSelector@@@@@@UBEABVBSFixedString@@XZ, matched by vtable slot 0x9 of ?$CombatBehaviorTreeNodeObjectBase@V?$CombatBehaviorChildSelector@VRandomValueChildSelector@@@@ +1 more)
// sub_14088afa0: thread-safe function-local static accessor for CombatBehaviorTreeNodeObject (returns &obj).
void* CombatBehaviorTreeNodeObjectBase::GetType_RandomValueChildSelector() {
    SKD_FN(14088afa0);
    EhGuard ehGuard;  // src: GUESS (medium) (unwinding guard, no body)
    unsigned long long tlsSlotIndex = g_tls_index;  // src: GUESS (medium) (TLS slot index for the per-thread block)
    char* tebTlsArray = (char*)__readgsqword(0x58);  // src: GUESS (medium) (TEB thread-local storage pointer)
    Struct_14088afa0_moduleTlsBlock* moduleTlsBlock = (Struct_14088afa0_moduleTlsBlock*)*(char**)(tebTlsArray + tlsSlotIndex * 8);  // src: GUESS (medium) (per-thread block for this module)
    // Fast path: init already completed (guard value >= 0 means done).
    if (CombatBehaviorTreeNodeObjectBase_GetType_8afa0_guard <= moduleTlsBlock->unk2A08)
        return CombatBehaviorTreeNodeObjectBase_GetType_8afa0_static_data;
    crt_Init_thread_header(&CombatBehaviorTreeNodeObjectBase_GetType_8afa0_guard);
    if (CombatBehaviorTreeNodeObjectBase_GetType_8afa0_guard != -1)
        return CombatBehaviorTreeNodeObjectBase_GetType_8afa0_static_data;
    BSFixedString_ctor_b0f90((char**)CombatBehaviorTreeNodeObjectBase_GetType_8afa0_static_data, "CombatBehaviorTreeNodeObject");
    crt_atexit(BSFixedString_Release_On_a20d0);
    crt_Init_thread_footer(&CombatBehaviorTreeNodeObjectBase_GetType_8afa0_guard);
    return CombatBehaviorTreeNodeObjectBase_GetType_8afa0_static_data;
}

// sub_14088b1e0  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorCircleDistant>::GetType  // src: LE_MAP (?GetType@?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorCircleDistant@@@@UBEABVBSFixedString@@XZ, pair by vtable; it stands only in the vtables of this class and of those that derive from it; CommonLib: CombatBehaviorTreeNodeObject<...>::GetType)
// RTTI class: ?$CombatBehaviorTreeNodeObject@VCombatBehaviorCircleDistant@@
// Returns the function-local static BSFixedString "CombatBehaviorTreeNodeObject" (thread-safe magic static:
// epoch check against TLS +0x2a08, _Init_thread_header/footer, atexit dtor).
void* CombatBehaviorTreeNodeObjectBase::GetType_CombatBehaviorCircleDistant() {
    SKD_FN(14088b1e0);
    char** tlsPointers = (char**)__readgsqword(0x58);  // src: GUESS (medium) TEB ThreadLocalStoragePointer array
    // Fast path: guard already initialised for this thread's epoch.
    if (CombatBehaviorTreeNodeObjectBase_GetType_8b1e0_guard <= *(int*)(tlsPointers[_tls_index] + 0x2A08))
        return CombatBehaviorTreeNodeObjectBase_GetType_8b1e0_static_data;
    crt_Init_thread_header(&CombatBehaviorTreeNodeObjectBase_GetType_8b1e0_guard);
    if (CombatBehaviorTreeNodeObjectBase_GetType_8b1e0_guard != -1)
        return CombatBehaviorTreeNodeObjectBase_GetType_8b1e0_static_data;
    {
        InitFooter footer = {&CombatBehaviorTreeNodeObjectBase_GetType_8b1e0_guard};  // src: GUESS (medium) scope guard that runs _Init_thread_footer
        BSFixedString_ctor_b0f90((char**)CombatBehaviorTreeNodeObjectBase_GetType_8b1e0_static_data, "CombatBehaviorTreeNodeObject");
        crt_atexit(BSFixedString_Release_On_a2110);
    }
    return CombatBehaviorTreeNodeObjectBase_GetType_8b1e0_static_data;
}

// sub_14088b270  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorFallback>::GetType  // src: LE_MAP (?GetType@?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorFallback@@@@UBEABVBSFixedString@@XZ, matched by vtable slot 0x9 of ?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorFallback@@ +1 more)
// Function-local static accessor for "CombatBehaviorTreeNodeObject" with thread-safe init and atexit dtor.
void* CombatBehaviorTreeNodeObjectBase::GetType_CombatBehaviorFallback() {
    SKD_FN(14088b270);
    if (CombatBehaviorTreeNodeObjectBase_CombatBehaviorFallback_GetType_guard <= *(int*)(*((char**)__readgsqword(0x58) + _tls_index) + 0x2a08))
        return CombatBehaviorTreeNodeObjectBase_CombatBehaviorFallback_GetType_static_data;
    crt_Init_thread_header(&CombatBehaviorTreeNodeObjectBase_CombatBehaviorFallback_GetType_guard);
    if (CombatBehaviorTreeNodeObjectBase_CombatBehaviorFallback_GetType_guard != -1)
        return CombatBehaviorTreeNodeObjectBase_CombatBehaviorFallback_GetType_static_data;
    try {
        BSFixedString_ctor_b0f90((char**)CombatBehaviorTreeNodeObjectBase_CombatBehaviorFallback_GetType_static_data, "CombatBehaviorTreeNodeObject");
        crt_atexit(BSFixedString_Release_On_a2120);
    } catch (...) {
        throw;
    }
    crt_Init_thread_footer(&CombatBehaviorTreeNodeObjectBase_CombatBehaviorFallback_GetType_guard);
    return CombatBehaviorTreeNodeObjectBase_CombatBehaviorFallback_GetType_static_data;
}

// sub_14088b300  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorFallbackToRanged>::GetType  // src: LE_MAP (?GetType@?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorFallbackToRanged@@@@UBEABVBSFixedString@@XZ, pair by vtable; it stands only in the vtables of this class and of those that derive from it; CommonLib: CombatBehaviorTreeNodeObject<...>::GetType)
// RTTI class: ?$CombatBehaviorTreeNodeObject@VCombatBehaviorFallbackToRanged@@
// Returns the function-local static BSFixedString "CombatBehaviorTreeNodeObject" (thread-safe magic static:
// epoch check against TLS +0x2a08, _Init_thread_header/footer, atexit dtor).
void* CombatBehaviorTreeNodeObjectBase::GetType_CombatBehaviorFallbackToRanged() {
    SKD_FN(14088b300);
    // TLS block of the current thread; the per-thread epoch lives at +0x2a08
    char** tlsBlock = (char**)__readgsqword(0x58);  // src: GUESS (medium) TLS block pointer
    if (CombatBehaviorTreeNodeObjectBase_GetType_8b300_guard <= *(int*)(tlsBlock[_tls_index] + 0x2A08))
        return CombatBehaviorTreeNodeObjectBase_GetType_8b300_static_data;
    crt_Init_thread_header(&CombatBehaviorTreeNodeObjectBase_GetType_8b300_guard);
    if (CombatBehaviorTreeNodeObjectBase_GetType_8b300_guard != -1)
        return CombatBehaviorTreeNodeObjectBase_GetType_8b300_static_data;
    {
        // Scope guard that runs the init footer once the static has been constructed
        InitFooter_14088b300 footer = {&CombatBehaviorTreeNodeObjectBase_GetType_8b300_guard};  // src: GUESS (high) RAII footer for the magic static
        BSFixedString_ctor_b0f90((char**)CombatBehaviorTreeNodeObjectBase_GetType_8b300_static_data, "CombatBehaviorTreeNodeObject");
        crt_atexit(BSFixedString_Release_On_a2130);
    }
    return CombatBehaviorTreeNodeObjectBase_GetType_8b300_static_data;
}

// sub_14088b390  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorReposition>::GetType  // src: LE_MAP (?GetType@?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorReposition@@@@UBEABVBSFixedString@@XZ, pair by vtable; it stands only in the vtables of this class and of those that derive from it; CommonLib: CombatBehaviorTreeNodeObject<...>::GetType)
// RTTI class: ?$CombatBehaviorTreeNodeObject@VCombatBehaviorReposition@@
// Returns the function-local static BSFixedString "CombatBehaviorTreeNodeObject" (thread-safe magic static:
// epoch check against TLS +0x2a08, _Init_thread_header/footer, atexit dtor).
void* CombatBehaviorTreeNodeObjectBase::GetType_CombatBehaviorReposition() {
    SKD_FN(14088b390);
    // Per-thread TLS block; the guard epoch lives at +0x2A08 in it.
    char** tlsArray = (char**)__readgsqword(0x58);  // src: GUESS (medium)
    if (CombatBehaviorTreeNodeObjectBase_GetType_8b390_guard <= *(int*)(tlsArray[_tls_index] + 0x2A08))
        return CombatBehaviorTreeNodeObjectBase_GetType_8b390_static_data;
    crt_Init_thread_header(&CombatBehaviorTreeNodeObjectBase_GetType_8b390_guard);
    if (CombatBehaviorTreeNodeObjectBase_GetType_8b390_guard != -1)
        return CombatBehaviorTreeNodeObjectBase_GetType_8b390_static_data;
    {
        InitFooter_14088b390 footer = {&CombatBehaviorTreeNodeObjectBase_GetType_8b390_guard};  // src: GUESS (medium) (scope guard for the init)
        BSFixedString_ctor_b0f90((char**)CombatBehaviorTreeNodeObjectBase_GetType_8b390_static_data, "CombatBehaviorTreeNodeObject");
        crt_atexit(BSFixedString_Release_On_a2140);
    }
    return CombatBehaviorTreeNodeObjectBase_GetType_8b390_static_data;
}

// sub_14088b420  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorSurround>::GetType  // src: LE_MAP (?GetType@?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorSurround@@@@UBEABVBSFixedString@@XZ, pair by vtable; it stands only in the vtables of this class and of those that derive from it; CommonLib: CombatBehaviorTreeNodeObject<...>::GetType)
// RTTI class: ?$CombatBehaviorTreeNodeObject@VCombatBehaviorSurround@@
// Returns the function-local static BSFixedString "CombatBehaviorTreeNodeObject" (thread-safe magic static:
// epoch check against TLS +0x2a08, _Init_thread_header/footer, atexit dtor).
void* CombatBehaviorTreeNodeObjectBase::GetType_CombatBehaviorSurround() {
    SKD_FN(14088b420);
    // per-thread block array; indexed by _tls_index to reach this thread's epoch slot
    char** tlsBlocks = (char**)__readgsqword(0x58);  // src: GUESS (medium) (TLS block array indexed by _tls_index)
    if (CombatBehaviorTreeNodeObjectBase_CombatBehaviorSurround_GetType_guard <= *(int*)(tlsBlocks[_tls_index] + 0x2A08))
        return CombatBehaviorTreeNodeObjectBase_CombatBehaviorSurround_GetType_static_data;
    crt_Init_thread_header(&CombatBehaviorTreeNodeObjectBase_CombatBehaviorSurround_GetType_guard);
    if (CombatBehaviorTreeNodeObjectBase_CombatBehaviorSurround_GetType_guard != -1)
        return CombatBehaviorTreeNodeObjectBase_CombatBehaviorSurround_GetType_static_data;
    {
        // scope guard ensures the init footer runs after construction
        InitFooter_14088b420 footer = {&CombatBehaviorTreeNodeObjectBase_CombatBehaviorSurround_GetType_guard};  // src: GUESS (low) (scope guard for the init footer)
        BSFixedString_ctor_b0f90((char**)CombatBehaviorTreeNodeObjectBase_CombatBehaviorSurround_GetType_static_data, "CombatBehaviorTreeNodeObject");
        crt_atexit(BSFixedString_Release_On_a2150);
    }
    return CombatBehaviorTreeNodeObjectBase_CombatBehaviorSurround_GetType_static_data;
}

// sub_14088b8b0  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorChildSelector<ConditionalChildSelector> >::LoadGame  // src: LE_MAP (by vtable slot, confidence: high: slot 0x7 of CombatBehaviorTreeNode; the LE vtable of the class has the same number of slots and this function there; 64 of 64 other sourced functions in this slot have the name)
void** CombatBehaviorTreeNodeObjectBase::LoadGame_ConditionalChildSelector(void** source /* src: GUESS (medium) */) {
    SKD_FN(14088b8b0);
    void* buf[3];  // src: GUESS (low) scratch array for the callee's single-element output
    return ((void**)ByteBuffer_ReserveAdvance(source, (Struct_14055f110*)buf, 1));
}

// sub_14088b8d0  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorChildSelector<RandomValueChildSelector> >::LoadGame  // src: LE_MAP (?LoadGame@?$CombatBehaviorTreeNodeObjectBase@V?$CombatBehaviorChildSelector@VRandomValueChildSelector@@@@@@UBEXPAVCombatBehaviorThread@@PAVBGSLoadFormBuffer@@@Z, matched by vtable slot 0x7 of ?$CombatBehaviorTreeNodeObjectBase@V?$CombatBehaviorChildSelector@VRandomValueChildSelector@@@@ +1 more)
// sub_14088b8d0: init call, zero dword at (*self + v7 + 4), tail-call sub_14086fd50(*self + 4 + self[0x120], a3)
void CombatBehaviorTreeNodeObjectBase::LoadGame_RandomValueChildSelector(CombatBehaviorThread* self /* src: GUESS (medium) */, BGSLoadGameBuffer* a3 /* src: GUESS (low) */) {
    SKD_FN(14088b8d0);
    Tmp_14088b8d0 t;  // src: GUESS (medium) (scratch buffer filled by the init call)
    ByteBuffer_ReserveAdvance((void**)self, (Struct_14055f110*)t.buf, 8);
    // clear the dword at the offset returned by the init call
    *(unsigned*)(self->stack.buffer + (size_t)t.index + 4) = 0;
    sub_14086fd50(self->stack.buffer + 4 + (size_t)self->stackPos, (char*)a3);
}

// sub_14088b930  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorAdvance>::LoadGame  // src: FO4_PDB (CombatBehaviorTreeNodeObjectBase<CombatBehaviorAdvance>::LoadGame, vtable sim 0.74)
// sub_14088b930: zero a 32-byte slot at *self+off (off from 0x20-byte out-record), then tail-call sub_140883300.
void* CombatBehaviorTreeNodeObjectBase::LoadGame_CombatBehaviorAdvance(void** self, BGSLoadGameBuffer* extra /* src: GUESS (low) */) {
    SKD_FN(14088b930);
    unsigned char outRec[0x20];  // src: GUESS (medium) out-record filled by sub_14055f110
    ByteBuffer_ReserveAdvance(self, (Struct_14055f110*)outRec, 0x20);
    unsigned slotOffset = ((Struct_14055f110*)outRec)->unk08;  // src: GUESS (medium) slot offset within *self [retyped member Struct_14055f110: GUESS (confidence: low), read off the code]
    // clear the 32-byte slot at *self + slotOffset
    Struct_14088b930_slot* slot = (Struct_14088b930_slot*)((char*)*self + slotOffset);  // src: GUESS (medium) 32-byte slot to clear
    slot->unk00 = 0;
    slot->unk08 = 0;
    slot->unk10 = 0;
    slot->unk18 = 0;
    // tail-call the helper (sub_140883300 = CombatBehaviorTreeNodeObjectBase::LoadGame_CombatBehaviorFleeToCover)
    return CombatBehaviorAdvance_LoadGame((char*)*self + ((Struct_14055fb00_slot*)self)->unk120, extra);
}

// sub_14088b990  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorBackoff>::LoadGame  // src: LE_MAP (by vtable slot, confidence: high: slot 0x7 of CombatBehaviorTreeNode; the LE vtable of the class has the same number of slots and this function there; 64 of 64 other sourced functions in this slot have the name)
// Refcounted shared-pointer slot update at (*a2 + [a2+0x120]) from sub_140855090(a3); releases old ref.
long long CombatBehaviorTreeNodeObjectBase::LoadGame_CombatBehaviorBackoff(void** owner /* src: GUESS (medium) base of the slot table */, BGSLoadGameBuffer* stream /* src: GUESS (medium) passed to both helpers */) {
    SKD_FN(14088b990);
    unsigned char buf[16];  // src: GUESS (low) out-buffer filled by ReserveAdvance
    ByteBuffer_ReserveAdvance(owner, (Struct_14055f110*)buf, 0x10);
    unsigned offset = ((Struct_140879be0_rec*)buf)->unk08;  // src: GUESS (medium) offset into owner's table
    Struct_1408b2340_subObject* slot = (Struct_1408b2340_subObject*)((char*)*owner + offset);  // src: GUESS (medium) slot being cleared
    slot->unk00 = 0;
    slot->unk08 = 0;
    Struct_14088b990_refSlot* refSlot = (Struct_14088b990_refSlot*)((char*)*owner + ((Struct_14055fb00_slot*)owner)->unk120);  // src: GUESS (medium) shared-ptr slot
    AITimer_LoadGame(&refSlot->unk08, stream);
    long long newRef = (long long)sub_140855090(stream);  // src: GUESS (medium) new referenced object
    volatile Struct_14088b990_oldRef* oldRef = (Struct_14088b990_oldRef*)refSlot->unk00;  // src: GUESS (medium) previously held object
    if ((long long)refSlot->unk00 != newRef) {
        if (newRef)
            _InterlockedIncrement((volatile long*)((Struct_14087f3a0_unk20*)newRef)->unk08);
        *(long long*)&refSlot->unk00 = newRef;
        if (oldRef) {
            newRef = (unsigned)_InterlockedExchangeAdd((volatile long*)&oldRef->unk08, -1);
            if ((unsigned)newRef == 1)
                return ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)&oldRef->unk00)->DeleteThis)(&oldRef->unk00);
        }
    }
    return newRef;  // src: GUESS (low)
}

// sub_14088ba30  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorCircle>::LoadGame  // src: LE_MAP (by vtable slot, confidence: high: slot 0x7 of CombatBehaviorTreeNode; the LE vtable of the class has the same number of slots and this function there; 64 of 64 other sourced functions in this slot have the name)
// sub_14088ba30: fill a 16-byte record at this+off, then swap a refcounted pointer slot (release old on last ref).
void* CombatBehaviorTreeNodeObjectBase::LoadGame_CombatBehaviorCircle(CombatBehaviorThread* owner /* src: GUESS (medium) */, BGSLoadGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(14088ba30);
    Struct_14055f110 recordBuf;  // 16-byte record filled by sub_14055f110 (src: GUESS (low)) [retyped recordBuf -> Struct_14055f110: GUESS (confidence: low), read off the code]
    ByteBuffer_ReserveAdvance((void**)owner, &recordBuf, 0x10);  // src: GUESS (low)
    unsigned recordOffset = recordBuf.unk08;  // offset of the record inside owner's buffer (src: GUESS (low))
    Struct_1408b2340_subObject* recordSlot = (Struct_1408b2340_subObject*)((char*)*(void**)owner + recordOffset);  // src: GUESS (medium)
    recordSlot->unk00 = 0;
    recordSlot->unk08 = 0;
    Struct_14088ba30_slotBytes* slotBytes = (Struct_14088ba30_slotBytes*)((char*)*(void**)owner + owner->stackPos);  // src: GUESS (medium)
    AITimer_LoadGame(&slotBytes->unk08, stream);
    CombatProjectileAimController* newRef = sub_140855090(stream);  // src: GUESS (medium) [retyped newRef -> CombatProjectileAimController: GUESS (confidence: medium), read off the code]
    Struct_140881f30_tlsSlot* refSlot = (Struct_140881f30_tlsSlot*)slotBytes;  // src: GUESS (medium)
    volatile long* oldRef = (volatile long*)refSlot->unk00;  // src: GUESS (medium)
    if (refSlot->unk00 != newRef) {
        if (newRef)
            _InterlockedIncrement((volatile long*)&newRef->_refCount);
        refSlot->unk00 = newRef;
        if (oldRef) {
            // last reference released: call the object's destructor slot
            newRef = (CombatProjectileAimController*)(void*)(unsigned)_InterlockedExchangeAdd(oldRef + 2, -1);
            if ((unsigned)newRef == 1)
                return ((void* (*)(void*))(*(const NiRefObject_vtbl**)oldRef)->DeleteThis)((void*)oldRef);
        }
    }
    return newRef;  // src: GUESS (low)
}

// sub_14088bad0  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorCircleDistant>::LoadGame  // src: FO4_PDB (CombatBehaviorTreeNodeObjectBase<CombatBehaviorCircleDistant>::LoadGame, vtable sim 0.80)
__int64 CombatBehaviorTreeNodeObjectBase::LoadGame_CombatBehaviorCircleDistant(CombatBehaviorThread* self, BGSLoadGameBuffer* stream /* src: GUESS (medium) (tagged object stream passed to ReadTaggedObject) */) {
    SKD_FN(14088bad0);
    Struct_14055f110 buf;  // src: GUESS (medium) (scratch output of sub_14055f110, sub_14055f110 writes {ptr; u32 @+8} (0xc)) [retyped member Struct_14055f110: GUESS (confidence: low), read off the code]
    CombatProjectileAimController* resolved;  // src: GUESS (medium) (value returned by sub_140855090) [retyped resolved -> CombatProjectileAimController: GUESS (confidence: medium), read off the code]
    volatile long* oldObj;  // src: GUESS (medium) (previous slot occupant, released below)
    volatile long** slot;  // src: GUESS (medium) (refcounted slot at self + 0x120)
    ByteBuffer_ReserveAdvance((void**)self, &buf, 8);
    *(void**)((unsigned long long)buf.unk08 + self->stack.buffer) = 0;
    slot = (volatile long**)(self->stack.buffer + self->stackPos);
    resolved = sub_140855090(stream);  // src: GUESS (low)
    oldObj = *slot;
    if (*slot != (volatile long*)resolved) {
        if (resolved)
            _InterlockedIncrement((volatile long*)&resolved->_refCount);  // AddRef new object
        *slot = (volatile long*)resolved;
        if (oldObj) {
            resolved = (CombatProjectileAimController*)(unsigned)_InterlockedExchangeAdd(oldObj + 2, -1);  // Release old object
            if ((unsigned)resolved == 1)
                return ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)oldObj)->DeleteThis)(oldObj);
        }
    }
    return (__int64)resolved;  // src: GUESS (low)
}

// sub_14088bb60  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorFallback>::LoadGame  // src: LE_MAP (?LoadGame@?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorFallback@@@@UBEXPAVCombatBehaviorThread@@PAVBGSLoadFormBuffer@@@Z, matched by vtable slot 0x7 of ?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorFallback@@ +1 more)
__int64 CombatBehaviorTreeNodeObjectBase::LoadGame_CombatBehaviorFallback(void** owner /* src: GUESS (medium) */, BGSLoadGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(14088bb60);
    char record[0x18];  // src: GUESS (medium)
    ByteBuffer_ReserveAdvance(owner, (Struct_14055f110*)record, 0x18);
    // entry lives at the offset the helper wrote into record+8
    Struct_14088bb60_entry* entry = (Struct_14088bb60_entry*)((char*)*owner + ((Struct_14055f110*)record)->unk08);  // src: GUESS (medium) [retyped member Struct_14055f110: GUESS (confidence: low), read off the code]
    entry->unk08 = 0;
    entry->unk10 = 0;
    entry->unk00 = 0;
    Struct_140881f30_tlsSlot* slot = (Struct_140881f30_tlsSlot*)((char*)*owner + ((Struct_14055fb00_slot*)owner)->unk120);  // src: GUESS (medium)
    AITimer_LoadGame(&((Struct_14088bb60_slot*)slot)->unk08, stream);
    AITimer_LoadGame(&((Struct_14088bb60_slot*)slot)->unk10, stream);
    CombatProjectileAimController* newRef = sub_140855090(stream);  // src: GUESS (medium) [retyped newRef -> CombatProjectileAimController: GUESS (confidence: medium), read off the code]
    volatile Struct_14088bb60_oldRef* oldRef = (Struct_14088bb60_oldRef*)slot->unk00;  // src: GUESS (medium)
    if ((long long)slot->unk00 != (__int64)newRef) {
        if (newRef)
            _InterlockedIncrement((volatile long*)&newRef->_refCount);
        slot->unk00 = newRef;
        if (oldRef) {
            // drop the reference on the previous object; destroy it when the count hits zero
            newRef = (CombatProjectileAimController*)(unsigned)_InterlockedExchangeAdd((volatile long*)&oldRef->unk08, -1);
            if ((int)(__int64)newRef == 1)
                return ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)&oldRef->unk00)->DeleteThis)(&oldRef->unk00);
        }
    }
    return (__int64)newRef;  // src: GUESS (low)
}

// sub_14088bc10  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorFallbackToRanged>::LoadGame  // src: FO4_PDB (CombatBehaviorTreeNodeObjectBase<CombatBehaviorFallbackToRanged>::LoadGame, vtable sim 0.77)
void CombatBehaviorTreeNodeObjectBase::LoadGame_CombatBehaviorFallbackToRanged(void** obj /* src: GUESS (medium) */, BGSLoadGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(14088bc10);
    Struct_14055f110 recordBuf;  // src: GUESS (medium) 0x10-byte record copy [retyped recordBuf -> Struct_14055f110: GUESS (confidence: low), read off the code]
    ByteBuffer_ReserveAdvance(obj, &recordBuf, 16);
    Struct_1408b2340_subObject* slot = (Struct_1408b2340_subObject*)((char*)*obj + recordBuf.unk08);  // src: GUESS (medium)
    slot->unk00 = 0;
    slot->unk08 = 0;
    Struct_14088b990_refSlot* refSlot = (Struct_14088b990_refSlot*)((char*)*obj + ((Struct_14055fb00_slot*)obj)->unk120);  // src: GUESS (medium) refcounted ptr slot
    CombatProjectileAimController* newObj = sub_140855090(stream);  // src: GUESS (medium)
    NiRefObject* oldObj = (NiRefObject*)refSlot->unk00;  // src: GUESS (medium)
    if (refSlot->unk00 != (void*)newObj) {
        if (newObj)
            _InterlockedIncrement((volatile long*)(&newObj->_refCount));
        refSlot->unk00 = newObj;
        // release the previous referent
        if (oldObj && _InterlockedExchangeAdd((volatile long*)&oldObj->_refCount, -1) == 1)
            oldObj->DeleteThis();
    }
    AITimer_LoadGame(&refSlot->unk08, stream);
}

// sub_14088bcb0  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorReposition>::LoadGame  // src: LE_MAP (?LoadGame@?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorReposition@@@@UBEXPAVCombatBehaviorThread@@PAVBGSLoadFormBuffer@@@Z, matched by vtable slot 0x7 of ?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorReposition@@ +1 more)
// sub_14088bcb0: fill 0x20 bytes via sub_14055f110, zero 4 qwords at base+off, tail-call sub_140883300
long long CombatBehaviorTreeNodeObjectBase::LoadGame_CombatBehaviorReposition(void** src /* src: GUESS (medium) */, BGSLoadGameBuffer* tail /* src: GUESS (medium) */) {
    SKD_FN(14088bcb0);
    struct Loc {
        char pad[8];
        unsigned offset;  // src: GUESS (medium)
        char rest[0x10];
    } buf;  // src: GUESS (medium)
    // reserve the 0x20-byte block, then read back where it landed
    ByteBuffer_ReserveAdvance(src, (Struct_14055f110*)&buf, 0x20);
    Struct_14088b930_slot* zeroed = (Struct_14088b930_slot*)((char*)*src + buf.offset);  // src: GUESS (medium)
    // clear the four qwords of the reserved block
    zeroed->unk00 = 0;
    zeroed->unk08 = 0;
    zeroed->unk10 = 0;
    zeroed->unk18 = 0;
    // tail-call the release helper with the object at the stored offset
    return ((long long (*)(volatile signed __int32** p, void* a3))CombatBehaviorAdvance_LoadGame)((volatile signed __int32**)((char*)*src + ((Struct_14055fb00_slot*)src)->unk120), tail);
}

// sub_14088bd10  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorSurround>::LoadGame  // src: LE_MAP (by vtable slot, confidence: high: slot 0x7 of CombatBehaviorTreeNode; the LE vtable of the class has the same number of slots and this function there; 64 of 64 other sourced functions in this slot have the name)
long long CombatBehaviorTreeNodeObjectBase::LoadGame_CombatBehaviorSurround(CombatBehaviorThread* owner /* src: GUESS (low) */, BGSLoadGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(14088bd10);
    struct Tmp {
        unsigned char v8[8];
        unsigned v9;
    } tmp;  // src: GUESS (medium) offset record filled by sub_14055f110
    ByteBuffer_ReserveAdvance((void**)owner, (Struct_14055f110*)&tmp, 8);
    *(long long*)((char*)*(void**)owner + tmp.v9) = 0;
    volatile long** slot = (volatile long**)((char*)*(void**)owner + owner->stackPos);  // src: GUESS (medium) refcounted pointer slot at +0x120
    CombatProjectileAimController* result = sub_140855090(stream);  // src: GUESS (medium) object read from stream
    volatile long* oldRef = *slot;  // src: GUESS (medium) previous referent
    if (oldRef != (volatile long*)result) {
        if (result)
            _InterlockedIncrement((volatile long*)(&result->_refCount));
        *slot = (volatile long*)result;
        if (oldRef) {
            long refCount = _InterlockedExchangeAdd(oldRef + 2, -1);  // src: GUESS (medium) release count
            if (refCount == 1)
                return ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)oldRef)->DeleteThis)(oldRef);
            return (unsigned)refCount;
        }
    }
    return (long long)result;
}

// sub_14088bff0  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorAdvance>::SaveGame  // src: LE_MAP (by vtable slot, confidence: high: slot 0x6 of CombatBehaviorTreeNode; the LE vtable of the class has the same number of slots and this function there; 51 of 51 other sourced functions in this slot have the name)
// sub_14088bff0: forwards four table entries (base at a2 + [a2+0x120]) to sub_140854fa0 with stream a3, tail-calling the last.
void CombatBehaviorTreeNodeObjectBase::SaveGame(CombatBehaviorTreeNodeObjectBase* self /* src: GUESS (medium) */, BGSSaveGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(14088bff0);
    Struct_14088bff0_entries* entries = (Struct_14088bff0_entries*)((char*)(*(const CombatBehaviorTreeNodeObjectBase_vtbl**)(self)) + ((Struct_14055fb00_slot*)self)->unk120);  // src: GUESS (medium)
    CombatObject_Save(stream, (VObj*)entries->unk00);
    CombatObject_Save(stream, (VObj*)entries->unk08);
    CombatObject_Save(stream, (VObj*)entries->unk10);
    return CombatObject_Save(stream, (VObj*)entries->unk18);
}

// sub_14088c040  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorBackoff>::SaveGame  // src: LE_MAP (by vtable slot, confidence: high: slot 0x6 of CombatBehaviorTreeNode; the LE vtable of the class has the same number of slots and this function there; 51 of 51 other sourced functions in this slot have the name)
// sub_14088c040: computes v4 = *(a2) + *(u32*)(a2+0x120), calls sub_140736e90(v4+8, a3), tail-jumps sub_140854fa0(a3, *v4).
void CombatBehaviorTreeNodeObjectBase::SaveGame_CombatBehaviorBackoff(CombatBehaviorThread* self /* src: GUESS (low) */, BGSSaveGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(14088c040);
    (void)((void*)this);
    Struct_14088c040_slot* slot = (Struct_14088c040_slot*)(self->stack.buffer + self->stackPos);  // src: GUESS (low)
    AITimer_SaveGame((float*)&slot->unk08, stream);
    CombatObject_Save(stream, (VObj*)slot->unk00);
}

// sub_14088c080  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorCircle>::SaveGame  // src: LE_MAP (by vtable slot, confidence: high: slot 0x6 of CombatBehaviorTreeNode; the LE vtable of the class has the same number of slots and this function there; 51 of 51 other sourced functions in this slot have the name)
// Computes sub-object at a2->[0]+u32[0x120], forwards to sub_140736e90(+8) then sub_140854fa0.
void CombatBehaviorTreeNodeObjectBase::SaveGame_CombatBehaviorCircle(CombatBehaviorThread* owner /* src: GUESS (medium) */, BGSSaveGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(14088c080);
    Struct_14088c080_subObject* subObject = (Struct_14088c080_subObject*)(*(char**)owner + owner->stackPos);  // src: GUESS (medium)
    AITimer_SaveGame(&subObject->unk08, stream);
    CombatObject_Save(stream, (VObj*)subObject->unk00);
}

// sub_14088c0e0  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorFallback>::SaveGame  // src: LE_MAP (?SaveGame@?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorFallback@@@@UBEXPAVCombatBehaviorThread@@PAVBGSSaveFormBuffer@@@Z, matched by vtable slot 0x6 of ?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorFallback@@ +1 more)
// sub_14088c0e0: calls sub_140736e90 on v4+8 and v4+0x10 (v4 = *(a2) + u32(a2+0x120)), then tail-calls sub_140854fa0(a3, *v4).
void CombatBehaviorTreeNodeObjectBase::SaveGame_CombatBehaviorFallback(CombatBehaviorThread* owner /* src: GUESS (medium) */, BGSSaveGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(14088c0e0);
    // owner holds a pointer to a base block; the offset at +0x120 selects the sub-block that is serialized
    Struct_14088c0e0_base* base = (Struct_14088c0e0_base*)(*(char**)owner + owner->stackPos);  // src: GUESS (medium)
    AITimer_SaveGame(&base->unk08, stream);
    AITimer_SaveGame(&base->unk10, stream);
    CombatObject_Save(stream, (VObj*)base->unk00);
}

// sub_14088c130  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorFallbackToRanged>::SaveGame  // src: FO4_PDB (CombatBehaviorTreeNodeObjectBase<CombatBehaviorFallbackToRanged>::SaveGame, vtable sim 0.93)
// sub_14088c130: fetch record at (*a2 + u32[a2+0x120]), call sub_140854fa0(a3, rec->obj), tail-call sub_140736e90(&rec+8, a3)
void CombatBehaviorTreeNodeObjectBase::SaveGame_CombatBehaviorFallbackToRanged(CombatBehaviorThread* ctx /* src: GUESS (medium) */, BGSSaveGameBuffer* stream /* src: GUESS (high) */) {
    SKD_FN(14088c130);
    Struct_14088c130_rec* rec = (Struct_14088c130_rec*)(*(char**)ctx + ctx->stackPos);  // src: GUESS (medium) record fetched via index at ctx+0x120
    CombatObject_Save(stream, (VObj*)rec->unk00);
    return AITimer_SaveGame(&rec->unk08, stream);
}

// sub_14088c170  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorReposition>::SaveGame  // src: LE_MAP (by vtable slot, confidence: high: slot 0x6 of CombatBehaviorTreeNode; the LE vtable of the class has the same number of slots and this function there; 51 of 51 other sourced functions in this slot have the name)
// sub_14088c170: fetch 4 VObj* slots from a2's table (base + u32 offset @0x120) and write each via sub_140854fa0; last is tail call.
void CombatBehaviorTreeNodeObjectBase::SaveGame_CombatBehaviorReposition(CombatBehaviorThread* owner /* src: GUESS (medium) */, BGSSaveGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(14088c170);
    // slot table: pointer at owner, offset stored at owner+0x120
    Struct_14088bff0_entries* slots = (Struct_14088bff0_entries*)(*(char**)owner + owner->stackPos);  // src: GUESS (medium)
    CombatObject_Save(stream, (VObj*)slots->unk00);
    CombatObject_Save(stream, (VObj*)slots->unk08);
    CombatObject_Save(stream, (VObj*)slots->unk10);
    CombatObject_Save(stream, (VObj*)slots->unk18);
}

// sub_14088c7e0  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorCircleDistant>::Update  // src: LE_MAP (by vtable slot, confidence: high: slot 0x4 of CombatBehaviorTreeNode; the LE vtable of the class has the same number of slots and this function there; 46 of 46 other sourced functions in this slot have the name)
// sub_14088c7e0: dispatch on object type field +0x14 with TLS-slot tail calls to sub_140872fa0.
char CombatBehaviorTreeNodeObjectBase::Update_CombatBehaviorCircleDistant(CombatBehaviorThread* context /* src: GUESS (low) */) {
    SKD_FN(14088c7e0);
    Struct_140881f30_tlsSlot* slot = (Struct_140881f30_tlsSlot*)(*(char**)context + context->stackPos);  // src: GUESS (medium)
    ((CombatPath*)slot->unk00)->Update();
    int objectType = ((Struct_14088c7e0_unk00*)slot->unk00)->unk14;  // src: GUESS (medium)
    if (objectType == 5) {
        // Type 5 is handed to the combat thread after being flagged with 1.
        Opaque_14088c7e0_combatThread* combatThread = (Opaque_14088c7e0_combatThread*)*(char**)(((char**)__readgsqword(0x58))[g_tls_index] + 0x6a0);  // src: GUESS (medium)
        CombatBehaviorThread_SetStatus((char*)combatThread, (char*)(uintptr_t)1);
        return ((char (*)(char*))CombatBehaviorThread_Ascend)((char*)combatThread);
    }
    if ((unsigned int)(objectType - 1) > 2)
        return ((char (*)(char*))CombatBehaviorThread_Ascend)(
            *(char**)(((char**)__readgsqword(0x58))[g_tls_index] + 0x6a0));
    // Types 1-3 check whether the target changed before deciding to ascend.
    char changed = CombatBehavior_CheckTargetChanged((char*)slot);  // src: GUESS (medium)
    if (changed)
        return ((char (*)(char*))CombatBehaviorThread_Ascend)(
            *(char**)(((char**)__readgsqword(0x58))[g_tls_index] + 0x6a0));
    return changed;  // src: GUESS (low)
}

// sub_14088c8b0  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorSurround>::Update  // src: LE_MAP (by vtable slot, confidence: high: slot 0x4 of CombatBehaviorTreeNode; the LE vtable of the class has the same number of slots and this function there; 46 of 46 other sourced functions in this slot have the name)
// sub_14088c8b0: dispatches on object state (+0x14) and tail-calls via the TLS block at +0x6a0.
char CombatBehaviorTreeNodeObjectBase::Update_CombatBehaviorSurround(CombatBehaviorThread* self /* src: GUESS (medium) */) {
    SKD_FN(14088c8b0);
    // slot pointer read from self + 0x120 (indexed array of object pointers)
    Struct_140881f30_tlsSlot* slot = (Struct_140881f30_tlsSlot*)(self->stack.buffer + self->stackPos);  // src: GUESS (medium)
    ((CombatPath*)slot->unk00)->Update();
    int stateId = ((Struct_14088c7e0_unk00*)slot->unk00)->unk14;  // src: GUESS (medium)
    if (stateId == 5) {
        Opaque_14088c8b0_tlsObj* tlsObj = (Opaque_14088c8b0_tlsObj*)((Struct_14088c8b0_teb*)(tlsBlk()))->unk6A0;  // src: GUESS (medium)
        ((void (*)(char* thread /* src: GUESS (medium) */, char* flag /* src: GUESS (low) always 1 */))CombatBehaviorThread_SetStatus)((char*)tlsObj, (char*)1);
        return ((TailFn)CombatBehaviorThread_Ascend)((char*)tlsObj);
    }
    // states 1..3 go through the target-changed check; anything else tail-calls directly
    if ((unsigned int)(stateId - 1) > 2)
        return ((TailFn)CombatBehaviorThread_Ascend)(((Struct_14088c8b0_teb*)(tlsBlk()))->unk6A0);
    char handled = ((char (*)(char* slotPtr /* src: GUESS (medium) */))CombatBehavior_CheckTargetChanged)((char*)slot);  // src: GUESS (medium)
    if (handled)
        return ((TailFn)CombatBehaviorThread_Ascend)(((Struct_14088c8b0_teb*)(tlsBlk()))->unk6A0);
    return handled;  // src: GUESS (low)
}

// sub_14088cb40  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorChildSelector<ConditionalChildSelector> >::Validate  // src: LE_MAP (?Validate@?$CombatBehaviorTreeNodeObjectBase@V?$CombatBehaviorChildSelector@VConditionalChildSelector@@@@@@UBE_NPBVCombatBehaviorTreeNode@@@Z, matched by vtable slot 0x8 of ?$CombatBehaviorTreeNodeObjectBase@V?$CombatBehaviorChildSelector@VConditionalChildSelector@@@@ +1 more)
// sub_14088cb40: returns sub_14086d900(a2) if sub_140870170(a2) is true, else false.
unsigned int CombatBehaviorTreeNodeObjectBase::Validate_ConditionalChildSelector(CombatBehaviorTreeNodeObjectBase* target /* src: GUESS (low) */) {
    SKD_FN(14088cb40);
    (void)((char*)this);
    bool satisfies = CombatBehaviorNode_Validate((char*)target);  // src: GUESS (medium)
    bool resolved = ConditionalChildSelector_Validate(target);  // src: GUESS (medium)
    return (unsigned int)(bool)(resolved ? satisfies : false);
}

// sub_14088cb80  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorChildSelector<RandomValueChildSelector> >::Validate  // src: LE_MAP (?Validate@?$CombatBehaviorTreeNodeObjectBase@V?$CombatBehaviorChildSelector@VRandomValueChildSelector@@@@@@UBE_NPBVCombatBehaviorTreeNode@@@Z, matched by vtable slot 0x8 of ?$CombatBehaviorTreeNodeObjectBase@V?$CombatBehaviorChildSelector@VRandomValueChildSelector@@@@ +1 more)
// sub_14088cb80: returns sub_14086d900(a2) && sub_14086fd70(a2)
unsigned int CombatBehaviorTreeNodeObjectBase::Validate_RandomValueChildSelector(CombatBehaviorTreeNode* target /* src: GUESS (medium) */) {
    SKD_FN(14088cb80);
    bool firstCheck = CombatBehaviorNode_Validate((char*)target);  // src: GUESS (medium)
    bool secondCheck = sub_14086fd70(target);  // src: GUESS (medium)
    bool firstValue = firstCheck;  // src: GUESS (medium)
    if (!secondCheck)
        return (unsigned int)(bool)(false);
    return (unsigned int)(bool)(firstValue);
}

// sub_140892020  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorFindAllyAttackLocation>::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeNodeObjectBase<CombatBehaviorFindAllyAttackLocation>::`scalar deleting destructor', vtable sim 0.74)
CombatBehaviorTreeNodeObjectBase* CombatBehaviorTreeNodeObjectBase::DeletingDtor_CombatBehaviorFindAllyAttackLocation(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140892020);
    this->Destruct();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_140892060  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorFindAttackLocation>::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeNodeObjectBase<CombatBehaviorFindAttackLocation>::`scalar deleting destructor', vtable sim 0.74)
// sub_140892060: calls sub_140875320((CombatBehaviorTreeNode*)self); if (flag & 1) sub_1415a743c(self, 0x28); returns self.
CombatBehaviorTreeNodeObjectBase* CombatBehaviorTreeNodeObjectBase::DeletingDtor_CombatBehaviorFindAttackLocation(unsigned int flag) {
    SKD_FN(140892060);
    this->Destruct();
    if ((flag & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_1408920a0  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorFindLateralAttackLocation>::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeNodeObjectBase<CombatBehaviorFindLateralAttackLocation>::`scalar deleting destructor', vtable sim 0.74)
// sub_1408920a0: scalar deleting dtor wrapper (base dtor, then sized free of 0x28 bytes if flags&1), returns this.
CombatBehaviorTreeNodeObjectBase* CombatBehaviorTreeNodeObjectBase::DeletingDtor_CombatBehaviorFindLateralAttackLocation(unsigned int flags) {
    SKD_FN(1408920a0);
    this->Destruct();
    if (flags & 1)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_1408920e0  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorSetBlackboardData>::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeNodeObjectBase<CombatBehaviorSetBlackboardData>::`scalar deleting destructor', vtable sim 0.74)
// sub_1408920e0: calls sub_140875320((CombatBehaviorTreeNode*)self); if (flag & 1) sub_1415a743c(self, 0x28); returns self
CombatBehaviorTreeNodeObjectBase* CombatBehaviorTreeNodeObjectBase::DeletingDtor_CombatBehaviorSetBlackboardData(unsigned int flag) {
    SKD_FN(1408920e0);
    this->Destruct();
    if ((flag & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_1408925f0  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorFindAllyAttackLocation>::Exit  // src: FO4_PDB (CombatBehaviorTreeNodeObjectBase<CombatBehaviorFindAllyAttackLocation>::Exit, vtable sim 0.83)
// Release refcounted element at buf[size-0x10] (destroy on last ref), then size -= 0x10.
long long CombatBehaviorTreeNodeObjectBase::PopBack(CombatBehaviorThread* buffer /* src: GUESS (medium) */) {
    SKD_FN(1408925f0);
    s64 releaseResult;  // src: GUESS (low)
    try {
        // Element pointer lives at data + (size - 0x10); the refcount is at +0x8 of the object.
        volatile long* refObj = *(volatile long**)(*(char**)buffer + (unsigned int)(buffer->stack.size - 0x10));  // src: GUESS (medium)
        if (refObj && (releaseResult = (unsigned int)_InterlockedExchangeAdd(refObj + 2, 0xFFFFFFFF), (int)releaseResult == 1)) {
            // Last reference dropped: call the object's virtual slot 1 to destroy it.
            releaseResult = ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)refObj)->DeleteThis)(refObj);
            *(int*)&buffer->stack.size -= 0x10;
        } else {
            *(int*)&buffer->stack.size -= 0x10;
        }
    } catch (...) {
        throw;
    }
    return releaseResult;  // src: GUESS (low)
}

// sub_140892640  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorFindAttackLocation>::Exit  // src: LE_MAP (by vtable slot, confidence: high: slot 0x3 of CombatBehaviorTreeNode; the LE vtable of the class has the same number of slots and this function there; 74 of 74 other sourced functions in this slot have the name)
// Pops the last 8-byte refcounted slot from a container: releases the object (vtbl[1] on last ref) and shrinks size by 8.
long long CombatBehaviorTreeNodeObjectBase::Exit_CombatBehaviorFindAttackLocation(CombatBehaviorThread* a2 /* src: GUESS (medium) */) {
    SKD_FN(140892640);
    CombatBehaviorThread* container = a2;  // src: GUESS (medium)
    long long result;  // src: GUESS (low)
    try {
        volatile long* refObj = *(volatile long**)(container->stack.buffer + (unsigned long long)(container->stack.size - 8));  // src: GUESS (medium)
        if (refObj && (result = _InterlockedExchangeAdd(refObj + 2, -1)) == 1) {
            // Last reference: destroy the object through its vtable.
            result = ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)refObj)->DeleteThis)(refObj);
            container->stack.size -= 8;
        } else {
            container->stack.size -= 8;
        }
    } catch (...) {
        throw;
    }
    return result;
}

// sub_140892690  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorFindLateralAttackLocation>::Exit  // src: LE_MAP (by vtable slot, confidence: high: slot 0x3 of CombatBehaviorTreeNode; the LE vtable of the class has the same number of slots and this function there; 74 of 74 other sourced functions in this slot have the name)
long long CombatBehaviorTreeNodeObjectBase::Exit_CombatBehaviorFindLateralAttackLocation(CombatBehaviorThread* handleArray /* src: GUESS (medium) */) {
    SKD_FN(140892690);
    OffGuard g{((char*)handleArray)};
    // Load the refcounted object at the current slot (offset stored at +0xC, minus 8).
    volatile Struct_140892690_refObj* refObj = (Struct_140892690_refObj*)*(volatile long**)(*(char**)handleArray + (unsigned)(handleArray->stack.size - 8));  // src: GUESS (low)
    long long ret;  // src: GUESS (medium)
    // Drop one reference; when it hits zero, call the object's slot-1 release method.
    if (refObj && (ret = (unsigned)_InterlockedExchangeAdd((volatile long*)&refObj->unk08, -1)) == 1) {
        ret = ((long long (*)(void*))(*(const NiRefObject_vtbl**)refObj)->DeleteThis)((void*)refObj);
    }
    return ret;  // src: GUESS (low)
}

// sub_140892a00  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorFindAllyAttackLocation>::GetType  // src: LE_MAP (?GetType@?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorFindAllyAttackLocation@@@@UBEABVBSFixedString@@XZ, pair by vtable; it stands only in the vtables of this class and of those that derive from it; CommonLib: CombatBehaviorTreeNodeObject<...>::GetType)
// RTTI class: ?$CombatBehaviorTreeNodeObject@VCombatBehaviorFindAllyAttackLocation@@
// Returns the function-local static BSFixedString "CombatBehaviorTreeNodeObject" (thread-safe magic static:
// epoch check against TLS +0x2a08, _Init_thread_header/footer, atexit dtor).
void* CombatBehaviorTreeNodeObjectBase::GetType_CombatBehaviorFindAllyAttackLocation() {
    SKD_FN(140892a00);
    // TLS block of the current thread; the per-thread epoch lives at +0x2A08
    char** tlsBlock = (char**)__readgsqword(0x58);  // src: GUESS (medium)
    if (CombatBehaviorTreeNodeObjectBase_GetType_92a00_guard <= *(int*)(tlsBlock[_tls_index] + 0x2A08))
        return CombatBehaviorTreeNodeObjectBase_GetType_92a00_static_data;
    crt_Init_thread_header(&CombatBehaviorTreeNodeObjectBase_GetType_92a00_guard);
    if (CombatBehaviorTreeNodeObjectBase_GetType_92a00_guard != -1)
        return CombatBehaviorTreeNodeObjectBase_GetType_92a00_static_data;
    {
        // scope guard that runs the init-footer when construction finishes
        InitFooter_140892a00 footer = {&CombatBehaviorTreeNodeObjectBase_GetType_92a00_guard};  // src: GUESS (medium)
        BSFixedString_ctor_b0f90((char**)CombatBehaviorTreeNodeObjectBase_GetType_92a00_static_data, "CombatBehaviorTreeNodeObject");
        crt_atexit(BSFixedString_Release_On_a21f0);
    }
    return CombatBehaviorTreeNodeObjectBase_GetType_92a00_static_data;
}

// sub_140892a90  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorFindAttackLocation>::GetType  // src: LE_MAP (?GetType@?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorFindAttackLocation@@@@UBEABVBSFixedString@@XZ, pair by vtable; it stands only in the vtables of this class and of those that derive from it; CommonLib: CombatBehaviorTreeNodeObject<...>::GetType)
// RTTI class: ?$CombatBehaviorTreeNodeObject@VCombatBehaviorFindAttackLocation@@
// Returns the function-local static BSFixedString "CombatBehaviorTreeNodeObject" (thread-safe magic static:
// epoch check against TLS +0x2a08, _Init_thread_header/footer, atexit dtor).
void* CombatBehaviorTreeNodeObjectBase::GetType_CombatBehaviorFindAttackLocation() {
    SKD_FN(140892a90);
    char** tls = (char**)__readgsqword(0x58);  // src: GUESS (medium) (TLS block array)
    if (CombatBehaviorTreeNodeObjectBase_GetType_92a90_guard <= *(int*)(tls[_tls_index] + 0x2A08))
        return CombatBehaviorTreeNodeObjectBase_GetType_92a90_static_data;
    crt_Init_thread_header(&CombatBehaviorTreeNodeObjectBase_GetType_92a90_guard);
    if (CombatBehaviorTreeNodeObjectBase_GetType_92a90_guard != -1)
        return CombatBehaviorTreeNodeObjectBase_GetType_92a90_static_data;
    {
        InitFooter_140892a90 f = {&CombatBehaviorTreeNodeObjectBase_GetType_92a90_guard};  // src: GUESS (medium) (scope guard for the init footer)
        BSFixedString_ctor_b0f90((char**)CombatBehaviorTreeNodeObjectBase_GetType_92a90_static_data, "CombatBehaviorTreeNodeObject");
        crt_atexit(BSFixedString_Release_On_a2200);
    }
    return CombatBehaviorTreeNodeObjectBase_GetType_92a90_static_data;
}

// sub_140892b20  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorFindLateralAttackLocation>::GetType  // src: LE_MAP (?GetType@?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorFindLateralAttackLocation@@@@UBEABVBSFixedString@@XZ, pair by vtable; it stands only in the vtables of this class and of those that derive from it; CommonLib: CombatBehaviorTreeNodeObject<...>::GetType)
// RTTI class: ?$CombatBehaviorTreeNodeObject@VCombatBehaviorFindLateralAttackLocation@@
// Returns the function-local static BSFixedString "CombatBehaviorTreeNodeObject" (thread-safe magic static:
// epoch check against TLS +0x2a08, _Init_thread_header/footer, atexit dtor).
void* CombatBehaviorTreeNodeObjectBase::GetType_CombatBehaviorFindLateralAttackLocation() {
    SKD_FN(140892b20);
    // Current thread's TLS block; the per-thread epoch at +0x2a08 is compared against the guard.
    char** tls = (char**)__readgsqword(0x58);  // src: GUESS (medium)
    if (CombatBehaviorTreeNodeObjectBase_GetType_92b20_guard <= *(int*)(tls[_tls_index] + 0x2A08))
        return CombatBehaviorTreeNodeObjectBase_GetType_92b20_static_data;
    crt_Init_thread_header(&CombatBehaviorTreeNodeObjectBase_GetType_92b20_guard);
    if (CombatBehaviorTreeNodeObjectBase_GetType_92b20_guard != -1)
        return CombatBehaviorTreeNodeObjectBase_GetType_92b20_static_data;
    {
        InitFooter_140892b20 f = {&CombatBehaviorTreeNodeObjectBase_GetType_92b20_guard};  // src: GUESS (low)
        BSFixedString_ctor_b0f90((char**)CombatBehaviorTreeNodeObjectBase_GetType_92b20_static_data, "CombatBehaviorTreeNodeObject");
        crt_atexit(BSFixedString_Release_On_a2210);
    }
    return CombatBehaviorTreeNodeObjectBase_GetType_92b20_static_data;
}

// sub_140892cb0  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorFindAllyAttackLocation>::LoadGame  // src: LE_MAP (?LoadGame@?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorFindAllyAttackLocation@@@@UBEXPAVCombatBehaviorThread@@PAVBGSLoadFormBuffer@@@Z, matched by vtable slot 0x7 of ?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorFindAllyAttackLocation@@ +1 more)
__int64 CombatBehaviorTreeNodeObjectBase::LoadGame_CombatBehaviorFindAllyAttackLocation(CombatBehaviorThread* owner /* src: GUESS (medium) */, BGSLoadGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(140892cb0);
    Struct_14055f110 header;  // src: GUESS (low) (16-byte buffer filled by sub_14055f110) [retyped header -> Struct_14055f110: GUESS (confidence: low), read off the code]
    ByteBuffer_ReserveAdvance((void**)owner, &header, 16);
    unsigned dataOffset = header.unk08;  // src: GUESS (medium) (offset read from header)
    Struct_140892cb0_dataSlots* dataSlots = (Struct_140892cb0_dataSlots*)(*(char**)owner + dataOffset);  // src: GUESS (medium) (two 64-bit slots cleared below)
    dataSlots->unk00 = 0;
    dataSlots->unk08 = 0;
    volatile long** refSlot = (volatile long**)(*(char**)owner + owner->stackPos);  // src: GUESS (medium) (refcounted pointer slot at +0x120)
    // ReadTaggedObject (sub_140855090) yields the replacement object from the stream.
    CombatProjectileAimController* newObj = sub_140855090(stream);  // src: GUESS (medium) (object acquired from stream) [retyped newObj -> CombatProjectileAimController: GUESS (confidence: medium), read off the code]
    volatile long* oldObj = *refSlot;  // src: GUESS (high) (previous value, released below)
    if (*refSlot != (volatile long*)newObj) {
        // Take a reference on the new object before swapping it in.
        if (newObj)
            _InterlockedIncrement((volatile long*)&newObj->_refCount);
        *refSlot = (volatile long*)newObj;
        if (oldObj) {
            newObj = (CombatProjectileAimController*)(unsigned long long)(unsigned int)_InterlockedExchangeAdd(oldObj + 2, -1);
            if ((unsigned)(unsigned long long)newObj == 1)
                return ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)oldObj)->DeleteThis)(oldObj);
        }
    }
    return (__int64)newObj;  // src: GUESS (low)
}

// sub_140892d40  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorFindAttackLocation>::LoadGame  // src: LE_MAP (by vtable slot, confidence: high: slot 0x7 of CombatBehaviorTreeNode; the LE vtable of the class has the same number of slots and this function there; 64 of 64 other sourced functions in this slot have the name)
long long CombatBehaviorTreeNodeObjectBase::LoadGame_CombatBehaviorFindAttackLocation(void** self /* src: GUESS (medium) */, BGSLoadGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(140892d40);
    struct Tmp {
        void* p;
        unsigned off;
    } slotInfo;  // src: GUESS (low)
    (void)((void*)this);
    ByteBuffer_ReserveAdvance(self, (Struct_14055f110*)&slotInfo, 8);
    *(void**)((char*)*self + slotInfo.off) = 0;
    volatile long** slot = (volatile long**)((char*)*self + ((Struct_14055fb00_slot*)self)->unk120);  // src: GUESS (medium)
    long long incoming = (long long)sub_140855090(stream);  // src: GUESS (medium)
    volatile long* oldObj = *slot;  // src: GUESS (medium)
    if ((long long)oldObj != incoming) {
        if (incoming)
            _InterlockedIncrement((volatile long*)((Struct_14087f3a0_unk20*)incoming)->unk08);
        *slot = (volatile long*)incoming;
        if (oldObj) {
            incoming = (unsigned)_InterlockedExchangeAdd(oldObj + 2, -1);
            if ((unsigned)incoming == 1)
                return ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)oldObj)->DeleteThis)(oldObj);
        }
    }
    return incoming;  // src: GUESS (low)
}

// sub_140892dd0  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorFindLateralAttackLocation>::LoadGame  // src: LE_MAP (by vtable slot, confidence: high: slot 0x7 of CombatBehaviorTreeNode; the LE vtable of the class has the same number of slots and this function there; 64 of 64 other sourced functions in this slot have the name)
// sub_140892dd0: zero a computed slot, then swap a refcounted pointer (acquire new, release old) in the slot at +0x120.
long long CombatBehaviorTreeNodeObjectBase::LoadGame_CombatBehaviorFindLateralAttackLocation(CombatBehaviorThread* self /* src: GUESS (medium) */, BGSLoadGameBuffer* source /* src: GUESS (medium) */) {
    SKD_FN(140892dd0);
    struct Out {
        void* p;
        unsigned int off;
    } out /* src: GUESS (medium) */;
    ByteBuffer_ReserveAdvance((void**)self, (Struct_14055f110*)&out, 8);
    // Clear the slot whose offset was just computed.
    *(long long*)(self->stack.buffer + out.off) = 0;
    CombatProjectileAimController* newObj = sub_140855090(source);  // src: GUESS (medium)
    Struct_140881f30_tlsSlot* slotPtr = (Struct_140881f30_tlsSlot*)(self->stack.buffer + self->stackPos);  // src: GUESS (medium)
    Struct_140892dd0_oldObj* oldObj = (Struct_140892dd0_oldObj*)slotPtr->unk00;  // src: GUESS (medium)
    long long result = (long long)newObj;  // src: GUESS (medium)
    if ((char*)oldObj != (char*)newObj) {
        // Acquire the new object before publishing it.
        if (newObj)
            _InterlockedIncrement((volatile long*)&newObj->_refCount);
        slotPtr->unk00 = newObj;
        // Release the old object; destroy it when the count hits zero.
        if (oldObj) {
            result = (unsigned int)_InterlockedExchangeAdd((volatile long*)&oldObj->unk08, -1);
            if ((unsigned int)result == 1)
                return ((long long (*)(void*))(*(const NiRefObject_vtbl**)oldObj)->DeleteThis)(oldObj);
        }
    }
    return result;
}

// sub_140892e60  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorSetBlackboardData>::LoadGame  // src: LE_MAP (by vtable slot, confidence: high: slot 0x7 of CombatBehaviorTreeNode; the LE vtable of the class has the same number of slots and this function there; 64 of 64 other sourced functions in this slot have the name)
// sub_140892e60: forwards a2 plus a 24-byte stack scratch buffer to sub_14055f110(n=1) and returns its result.
void** CombatBehaviorTreeNodeObjectBase::LoadGame_CombatBehaviorSetBlackboardData(void** self /* src: GUESS (low) */) {
    SKD_FN(140892e60);
    char scratch[24];  // src: GUESS (medium) stack buffer passed as the out pointer
    return ((void**)ByteBuffer_ReserveAdvance(self, (Struct_14055f110*)scratch, 1));
}

// sub_1408931e0  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorFindAllyAttackLocation>::Update  // src: LE_MAP (?Update@?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorFindAllyAttackLocation@@@@UBEXPAVCombatBehaviorThread@@@Z, matched by vtable slot 0x4 of ?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorFindAllyAttackLocation@@ +1 more)
// sub_1408931e0: per-frame timer/state update on object at a2 (TLS-held handle, 0.25s reset).
long long CombatBehaviorTreeNodeObjectBase::Update_CombatBehaviorFindAllyAttackLocation(CombatBehaviorThread* obj /* src: GUESS (medium) */) {
    SKD_FN(1408931e0);
    (void)((char*)this);
    // timer block lives at obj + *(obj + 0x120) (indexed slot)
    float* timer = (float*)(*(char**)obj + obj->stackPos);  // src: GUESS (medium)
    ((CombatPath*)*(char**)timer)->Update();
    int stateType = *(int*)(*(char**)timer + 0x14);  // src: GUESS (medium)
    if (stateType == 5) {
        // TLS slot holds the combat handle; state 5 aborts and ascends
        char* handle = *(char**)(((char**)__readgsqword(0x58))[(g_tls_index)] + 0x6a0);  // src: GUESS (medium)
        CombatBehaviorThread_SetStatus(handle, (char*)1);
        CombatBehaviorThread_Ascend(handle);
        return 0;
    }
    long long retval = (unsigned)(stateType - 1);  // src: GUESS (medium)
    if ((unsigned)(stateType - 1) <= 2) {
        float now = *(float*)&DAT_14324430C;  // src: GUESS (medium)
        // throttle: re-evaluate only once the 0.25s interval has elapsed
        if ((*(float*)&DAT_14324430C - timer[2]) > timer[3]) {
            Struct_1408931e0_combatCtx* combatCtx = (Struct_1408931e0_combatCtx*)*(char**)(((char**)__readgsqword(0x58))[(g_tls_index)] + 0x6a0);  // src: GUESS (medium)
            retval = ((Struct_1408931e0_unk20*)combatCtx->unk158->unk20)->unk08;
            if (((Struct_1408931e0_retval*)retval)->unk09) {
                CombatBehaviorThread_Ascend((char*)combatCtx);
                now = *(float*)&DAT_14324430C;
            }
            ((Struct_1408931e0_timer*)timer)->unk08 = now;
            timer[3] = 0.25f;
        }
        return retval;  // src: GUESS (low)
    }
    Opaque_1408931e0_ctx* ctx = (Opaque_1408931e0_ctx*)*(char**)(((char**)__readgsqword(0x58))[(g_tls_index)] + 0x6a0);  // src: GUESS (medium)
    CombatBehaviorThread_Ascend((char*)ctx);
    return 0;
}

// sub_1408932d0  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorFindAttackLocation>::Update  // src: LE_MAP (by vtable slot, confidence: high: slot 0x4 of CombatBehaviorTreeNode; 40 of 40 other functions with a known name in this slot have it; the LE vtable of the class too)
// sub_1408932d0: dispatches on object type byte at +0x14 and calls TLS-held handler
long long CombatBehaviorTreeNodeObjectBase::Update_CombatBehaviorFindAttackLocation(CombatBehaviorThread* state /* src: GUESS (medium) */) {
    SKD_FN(1408932d0);
    Struct_140881f30_tlsSlot* item = (Struct_140881f30_tlsSlot*)(*(char**)state + state->stackPos);  // src: GUESS (medium) pointer taken from state+0x120 index
    ((CombatPath*)item->unk00)->Update();
    unsigned int typeId = ((Struct_1408932d0_unk00*)item->unk00)->unk14;  // src: GUESS (medium) type byte at +0x14
    if (typeId == 5) {
        // type 5 hands the TLS handler a flag of 1 before ascending
        Struct_1408932d0_handler* handler = (Struct_1408932d0_handler*)(*(char**)((char*)__readgsqword(0x58) + (unsigned long long)g_tls_index * 8) + 0x6a0);  // src: GUESS (medium)
        handler = handler->unk00;
        CombatBehaviorThread_SetStatus((char*)handler, (char*)1);
        CombatBehaviorThread_Ascend((char*)handler);
        return 0;
    }
    unsigned int typeIndex = typeId - 1;  // src: GUESS (medium) normalised type index
    if (typeIndex > 2) {
        CombatBehaviorThread_Ascend(*(char**)(*(char**)((char*)__readgsqword(0x58) + (unsigned long long)g_tls_index * 8) + 0x6a0));
        return 0;
    }
    return typeIndex;
}

// sub_140893360  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorFindLateralAttackLocation>::Update  // src: LE_MAP (by vtable slot, confidence: high: slot 0x4 of CombatBehaviorTreeNode; 40 of 40 other functions with a known name in this slot have it; the LE vtable of the class too)
void CombatBehaviorTreeNodeObjectBase::Update_CombatBehaviorFindLateralAttackLocation(CombatBehaviorThread* obj /* src: GUESS (medium) */) {
    SKD_FN(140893360);
    unsigned int slotOffset = obj->stackPos;  // src: GUESS (medium)
    Struct_140881f30_tlsSlot* slot = (Struct_140881f30_tlsSlot*)(*(char**)obj + slotOffset);  // src: GUESS (medium)
    ((CombatPath*)slot->unk00)->Update();
    int type = ((Struct_14088c7e0_unk00*)slot->unk00)->unk14;  // src: GUESS (high)
    if (type == 5) {
        // per-thread block: TLS array from gs:[0x58] indexed by the module's TLS slot
        Struct_140893360_tls* tls = (Struct_140893360_tls*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium)
        Opaque_140893360_thread* thread = (Opaque_140893360_thread*)tls->unk6A0;  // src: GUESS (medium)
        CombatBehaviorThread_SetStatus((char*)thread, (char*)1);
        CombatBehaviorThread_Ascend((char*)thread);
        return;
    }
    unsigned int typeMinus1 = type - 1;  // src: GUESS (medium)
    if (typeMinus1 > 2) {
        // same per-thread lookup as the type-5 path
        Struct_140893360_tls* tls = (Struct_140893360_tls*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium)
        CombatBehaviorThread_Ascend(tls->unk6A0);
    }
}

// sub_14089cc50  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorChase>::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeNodeObjectBase<CombatBehaviorChase>::`scalar deleting destructor', vtable sim 0.74)
// sub_14089cc50: teardown of object at self; if (flag & 1), release it with size 0x28; returns self.
CombatBehaviorTreeNodeObjectBase* CombatBehaviorTreeNodeObjectBase::DeletingDtor_CombatBehaviorChase(unsigned int flag) {
    SKD_FN(14089cc50);
    this->Destruct();
    if ((flag & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_14089cc90  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorFlank>::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeNodeObjectBase<CombatBehaviorFlank>::`scalar deleting destructor', vtable sim 0.74)
// sub_14089cc90: dtor body then conditional sized free (size 0x28) when flags&1; returns self.
CombatBehaviorTreeNodeObjectBase* CombatBehaviorTreeNodeObjectBase::DeletingDtor_CombatBehaviorFlank(unsigned int flags) {
    SKD_FN(14089cc90);
    this->Destruct();
    if (flags & 1)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_14089ccd0  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorFlankDistant>::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeNodeObjectBase<CombatBehaviorFlankDistant>::`scalar deleting destructor', vtable sim 0.74)
// Conditional teardown: calls sub_140875320(self), then sub_1415a743c(self, 0x28) when flag&1; returns self.
CombatBehaviorTreeNodeObjectBase* CombatBehaviorTreeNodeObjectBase::DeletingDtor_CombatBehaviorFlankDistant(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14089ccd0);
    this->Destruct();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_14089cd10  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorStalk>::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeNodeObjectBase<CombatBehaviorStalk>::`scalar deleting destructor', vtable sim 0.74)
// sub_14089cd10: deleting-dtor wrapper; runs base teardown, conditionally frees 0x28-byte object, returns this.
CombatBehaviorTreeNodeObjectBase* CombatBehaviorTreeNodeObjectBase::DeletingDtor_CombatBehaviorStalk(unsigned int flags) {
    SKD_FN(14089cd10);
    this->Destruct();
    if (flags & 1)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_14089cd50  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorWatchTarget>::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeNodeObjectBase<CombatBehaviorWatchTarget>::`scalar deleting destructor', vtable sim 0.74)
// sub_14089cd50: calls sub_140875320((CombatBehaviorTreeNode*)self); if (flags & 1) sub_1415a743c(self, 0x28); returns self
CombatBehaviorTreeNodeObjectBase* CombatBehaviorTreeNodeObjectBase::DeletingDtor_CombatBehaviorWatchTarget(unsigned int flags) {
    SKD_FN(14089cd50);
    this->Destruct();
    if (flags & 1)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_14089d170  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorChase>::Exit  // src: LE_MAP (by vtable slot, confidence: high: slot 0x3 of CombatBehaviorTreeNode; the LE vtable of the class has the same number of slots and this function there; 74 of 74 other sourced functions in this slot have the name)
__int64 CombatBehaviorTreeNodeObjectBase::Exit_CombatBehaviorChase(CombatBehaviorThread* entryArray /* src: GUESS (medium) */) {
    SKD_FN(14089d170);
    Struct_14088bff0_entries* lastEntry = (Struct_14088bff0_entries*)(*(char**)entryArray + (unsigned)(entryArray->stack.size - 0x20));  // src: GUESS (high)
    __int64 refResult = 0;  // src: GUESS (low) (last InterlockedExchangeAdd / release result)
    CombatPathT* obj;  // src: GUESS (medium) [retyped obj -> CombatPathT: GUESS (confidence: medium), read off the code]
    obj = (CombatPathT*)lastEntry->unk18;
    if (obj) {
        // refcount lives at +8 of the refcounted object; release when it drops to zero
        refResult = (unsigned)_InterlockedExchangeAdd((volatile long*)&obj->_refCount, -1);
        if ((int)refResult == 1)
            refResult = ((long long (*)(void*))(*(const CombatPathT_vtbl**)obj)->DeleteThis)(obj);
    }
    obj = (CombatPathT*)lastEntry->unk10;
    if (obj) {
        refResult = (unsigned)_InterlockedExchangeAdd((volatile long*)&obj->_refCount, -1);
        if ((int)refResult == 1)
            refResult = ((long long (*)(void*))(*(const CombatPathT_vtbl**)obj)->DeleteThis)(obj);
    }
    obj = (CombatPathT*)lastEntry->unk08;
    if (obj) {
        refResult = (unsigned)_InterlockedExchangeAdd((volatile long*)&obj->_refCount, -1);
        if ((int)refResult == 1)
            refResult = ((long long (*)(void*))(*(const CombatPathT_vtbl**)obj)->DeleteThis)(obj);
    }
    obj = (CombatPathT*)lastEntry->unk00;
    if (obj && _InterlockedExchangeAdd((volatile long*)&obj->_refCount, -1) == 1)
        refResult = ((long long (*)(void*))(*(const CombatPathT_vtbl**)obj)->DeleteThis)(obj);
    entryArray->stack.size -= 0x20;
    return refResult;  // src: GUESS (low)
}

// sub_14089d220  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorFlank>::Exit  // src: LE_MAP (by vtable slot, confidence: high: slot 0x3 of CombatBehaviorTreeNode; the LE vtable of the class has the same number of slots and this function there; 74 of 74 other sourced functions in this slot have the name)
// Releases the four refcounted slots of the last 0x20-byte entry and pops it (cnt -= 0x20).
void CombatBehaviorTreeNodeObjectBase::Exit_CombatBehaviorFlank(CombatBehaviorThread* array /* src: GUESS (medium) */) {
    SKD_FN(14089d220);
    Struct_14088bff0_entries* entry = (Struct_14088bff0_entries*)(*(char**)array + (unsigned int)(array->stack.size - 0x20));  // src: GUESS (medium)
    RcObj* slot3 = (RcObj*)entry->unk18;  // src: GUESS (medium)
    if (slot3) releaseRc(slot3);
    RcObj* slot2 = (RcObj*)entry->unk10;  // src: GUESS (medium)
    if (slot2) releaseRc(slot2);
    RcObj* slot1 = (RcObj*)entry->unk08;  // src: GUESS (medium)
    if (slot1) releaseRc(slot1);
    RcObj* slot0 = (RcObj*)entry->unk00;  // src: GUESS (medium)
    if (slot0) releaseRc(slot0);
    *(int*)&array->stack.size -= 0x20;
}

// sub_14089d2d0  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorFlankDistant>::Exit  // src: FO4_PDB (CombatBehaviorTreeNodeObjectBase<CombatBehaviorFlankDistant>::Exit, vtable sim 0.73)
void CombatBehaviorTreeNodeObjectBase::Exit_CombatBehaviorFlankDistant(CombatBehaviorThread* container /* src: GUESS (medium) */) {
    SKD_FN(14089d2d0);
    (void)((char*)this);
    SizePop sizeGuard;  // src: GUESS (medium)
    sizeGuard.sz = &container->stack.size;
    unsigned lastOffset = container->stack.size - 0x10;  // src: GUESS (high)
    RefSlot* slot = (RefSlot*)(container->stack.buffer + lastOffset);  // src: GUESS (high)
    release_ref(slot->second);
    release_ref(slot->first);
}

// sub_14089d350  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorStalk>::Exit  // src: LE_MAP (?Exit@?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorStalk@@@@UBEXPAVCombatBehaviorThread@@@Z, matched by vtable slot 0x3 of ?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorStalk@@ +1 more)
// Pops the last 0x18-byte record (two refcounted pointers) from a buffer and releases both.
__int64 CombatBehaviorTreeNodeObjectBase::Exit_CombatBehaviorStalk(CombatBehaviorThread* buf /* src: GUESS (medium) */) {
    SKD_FN(14089d350);
    unsigned int recOffset = *(unsigned int*)&buf->stack.size - 0x18;  // src: GUESS (medium)
    Rec_14089d350* rec = (Rec_14089d350*)(*(char**)buf + recOffset);  // src: GUESS (medium)
    s64 ret = 0;  // src: GUESS (medium)
    Ctl* qCtl = rec->q;  // src: GUESS (medium)
    if (qCtl) {
        ret = (unsigned int)_InterlockedExchangeAdd(&qCtl->rc, -1);
        if ((unsigned int)ret == 1)
            ret = ((long long (*)(Ctl*))(*(const NiRefObject_vtbl**)qCtl)->DeleteThis)(qCtl);
    }
    Ctl* pCtl = rec->p;  // src: GUESS (medium)
    if (pCtl && _InterlockedExchangeAdd(&pCtl->rc, -1) == 1)
        ret = ((long long (*)(Ctl*))(*(const NiRefObject_vtbl**)pCtl)->DeleteThis)(pCtl);
    *(unsigned int*)&buf->stack.size -= 0x18;
    return ret;  // src: GUESS (low)
}

// sub_14089d3d0  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorWatchTarget>::Exit  // src: LE_MAP (?Exit@?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorWatchTarget@@@@UBEXPAVCombatBehaviorThread@@@Z, matched by vtable slot 0x3 of ?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorWatchTarget@@ +1 more)
// sub_14089d3d0: pops 0x10 bytes off a2's (base, size) buffer, calls sub_1408bb060 on the old tail, returns its result
long long CombatBehaviorTreeNodeObjectBase::Exit_CombatBehaviorWatchTarget(CombatBehaviorThread* buf /* src: GUESS (medium) */) {
    SKD_FN(14089d3d0);
    (void)((long long)this);
    unsigned int newSize = buf->stack.size - 0x10;  // src: GUESS (medium)
    // sub_1408bb060 is NiPointer_Release, applied to the entry being popped
    s64 tailResult = NiPointer_Release_bb060(*(char**)buf + newSize);  // src: GUESS (medium)
    buf->stack.size -= 0x10;
    return tailResult;  // src: GUESS (low)
}

// sub_14089dbc0  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorChase>::GetType  // src: LE_MAP (?GetType@?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorChase@@@@UBEABVBSFixedString@@XZ, pair by vtable; it stands only in the vtables of this class and of those that derive from it; CommonLib: CombatBehaviorTreeNodeObject<...>::GetType)
// RTTI class: ?$CombatBehaviorTreeNodeObject@VCombatBehaviorChase@@
// Returns the function-local static BSFixedString "CombatBehaviorTreeNodeObject" (thread-safe magic static:
// epoch check against TLS +0x2a08, _Init_thread_header/footer, atexit dtor).
void* CombatBehaviorTreeNodeObjectBase::GetType_CombatBehaviorChase() {
    SKD_FN(14089dbc0);
    char** teb = (char**)__readgsqword(0x58);  // src: GUESS (medium) thread environment block for TLS lookup
    if (CombatBehaviorTreeNodeObjectBase_CombatBehaviorChase_GetType_guard <= *(int*)(teb[_tls_index] + 0x2A08))
        return CombatBehaviorTreeNodeObjectBase_CombatBehaviorChase_GetType_static_data;
    crt_Init_thread_header(&CombatBehaviorTreeNodeObjectBase_CombatBehaviorChase_GetType_guard);
    if (CombatBehaviorTreeNodeObjectBase_CombatBehaviorChase_GetType_guard != -1)
        return CombatBehaviorTreeNodeObjectBase_CombatBehaviorChase_GetType_static_data;
    {
        InitFooter footer = {&CombatBehaviorTreeNodeObjectBase_CombatBehaviorChase_GetType_guard};  // src: GUESS (low) scope guard that ends the init section
        // constructs the static BSFixedString in place (sub_140eb0f90 = detail::BSFixedString::ctor8)
        BSFixedString_ctor_b0f90((char**)CombatBehaviorTreeNodeObjectBase_CombatBehaviorChase_GetType_static_data, "CombatBehaviorTreeNodeObject");
        crt_atexit(BSFixedString_Release_On_a22d0);
    }
    return CombatBehaviorTreeNodeObjectBase_CombatBehaviorChase_GetType_static_data;
}

// sub_14089dc50  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorFlank>::GetType  // src: LE_MAP (?GetType@?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorFlank@@@@UBEABVBSFixedString@@XZ, pair by vtable; it stands only in the vtables of this class and of those that derive from it; CommonLib: CombatBehaviorTreeNodeObject<...>::GetType)
// RTTI class: ?$CombatBehaviorTreeNodeObject@VCombatBehaviorFlank@@
// Returns the function-local static BSFixedString "CombatBehaviorTreeNodeObject" (thread-safe magic static:
// epoch check against TLS +0x2a08, _Init_thread_header/footer, atexit dtor).
void* CombatBehaviorTreeNodeObjectBase::GetType_CombatBehaviorFlank() {
    SKD_FN(14089dc50);
    char** tls = (char**)__readgsqword(0x58);  // src: GUESS (medium) (TLS array pointer indexed by _tls_index)
    // Fast path: guard epoch already initialised for this thread's TLS slot.
    if (CombatBehaviorTreeNodeObjectBase_CombatBehaviorFlank_GetType_guard <= *(int*)(tls[_tls_index] + 0x2A08))
        return CombatBehaviorTreeNodeObjectBase_CombatBehaviorFlank_GetType_static_data;
    crt_Init_thread_header(&CombatBehaviorTreeNodeObjectBase_CombatBehaviorFlank_GetType_guard);
    if (CombatBehaviorTreeNodeObjectBase_CombatBehaviorFlank_GetType_guard != -1)
        return CombatBehaviorTreeNodeObjectBase_CombatBehaviorFlank_GetType_static_data;
    {
        InitFooter f = {&CombatBehaviorTreeNodeObjectBase_CombatBehaviorFlank_GetType_guard};  // src: GUESS (low) (scope guard that runs the init footer on exit)
        // Construct the static string once, then register its destructor with atexit.
        BSFixedString_ctor_b0f90((char**)CombatBehaviorTreeNodeObjectBase_CombatBehaviorFlank_GetType_static_data, "CombatBehaviorTreeNodeObject");
        crt_atexit(BSFixedString_Release_On_a22e0);
    }
    return CombatBehaviorTreeNodeObjectBase_CombatBehaviorFlank_GetType_static_data;
}

// sub_14089dd70  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorStalk>::GetType  // src: LE_MAP (?GetType@?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorStalk@@@@UBEABVBSFixedString@@XZ, matched by vtable slot 0x9 of ?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorStalk@@ +1 more)
// sub_14089dd70: thread-slot-checked function-local static init for CombatBehaviorTreeNodeObject; returns its address.
void* CombatBehaviorTreeNodeObjectBase::GetType_CombatBehaviorStalk() {
    SKD_FN(14089dd70);
    unsigned int slot_index = g_tls_index;  // src: GUESS (medium) index of this thread's TLS slot
    Struct_14088afa0_moduleTlsBlock* tls_block = (Struct_14088afa0_moduleTlsBlock*)((char**)__readgsqword(0x58))[slot_index];  // src: GUESS (medium) per-thread block for that slot
    // Fast path: static already initialised for this thread-slot generation.
    if (CombatBehaviorTreeNodeObjectBase_CombatBehaviorStalk_GetType_guard <= tls_block->unk2A08)
        return CombatBehaviorTreeNodeObjectBase_CombatBehaviorStalk_GetType_static_data;
    crt_Init_thread_header(&CombatBehaviorTreeNodeObjectBase_CombatBehaviorStalk_GetType_guard);
    if (CombatBehaviorTreeNodeObjectBase_CombatBehaviorStalk_GetType_guard != -1)
        return CombatBehaviorTreeNodeObjectBase_CombatBehaviorStalk_GetType_static_data;
    {
        // Scope guard releases the init lock when construction finishes.
        InitGuard guard_scope = {&CombatBehaviorTreeNodeObjectBase_CombatBehaviorStalk_GetType_guard};  // src: GUESS (low) lock/guard RAII scope
        BSFixedString_ctor_b0f90((char**)CombatBehaviorTreeNodeObjectBase_CombatBehaviorStalk_GetType_static_data, str_CombatBehaviorTreeNodeObject_copy2);
        crt_atexit(dtor_1417a2300);
    }
    return CombatBehaviorTreeNodeObjectBase_CombatBehaviorStalk_GetType_static_data;
}

// sub_14089df70  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorChase>::LoadGame  // src: LE_MAP (?LoadGame@?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorChase@@@@UBEXPAVCombatBehaviorThread@@PAVBGSLoadFormBuffer@@@Z, matched by vtable slot 0x7 of ?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorChase@@ +1 more)
// sub_14089df70: fetch 0x20-byte record via sub_14055f110, zero 32 bytes at base+rec.off, tail-call sub_1408983c0.
void* CombatBehaviorTreeNodeObjectBase::LoadGame_CombatBehaviorChase(CombatBehaviorThread* self /* src: GUESS (medium) */, BGSLoadGameBuffer* arg /* src: GUESS (low) */) {
    SKD_FN(14089df70);
    // this is not read by this routine; kept for the calling convention
    char rec[0x20];  // src: GUESS (medium) record filled by sub_14055f110
    ByteBuffer_ReserveAdvance((void**)self, (Struct_14055f110*)rec, 0x20);
    unsigned recOff = ((Struct_14055f110*)rec)->unk08;  // src: GUESS (medium) record field at +8 is an offset
    Struct_14088b930_slot* zeroDst = (Struct_14088b930_slot*)(self->stack.buffer + recOff);  // src: GUESS (medium) block to clear
    zeroDst->unk00 = 0;
    zeroDst->unk08 = 0;
    zeroDst->unk10 = 0;
    zeroDst->unk18 = 0;
    unsigned tailOff = self->stackPos;  // src: GUESS (low) offset stored on the object
    return CombatBehaviorChase_LoadGame(self->stack.buffer + tailOff, arg);
}

// sub_14089dfd0  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorFlank>::LoadGame  // src: FO4_PDB (CombatBehaviorTreeNodeObjectBase<CombatBehaviorFlank>::LoadGame, vtable sim 0.74)
// sub_14089dfd0: fill 32 bytes at (base + local offset) with zeros, then tail-call sub_140897a80 on (base + [a2+0x120]).
long long CombatBehaviorTreeNodeObjectBase::LoadGame_CombatBehaviorFlank(CombatBehaviorThread* owner /* src: GUESS (medium) */, BGSLoadGameBuffer* target /* src: GUESS (low) */) {
    SKD_FN(14089dfd0);
    unsigned char localBuf[0x20];  // src: GUESS (medium)
    ByteBuffer_ReserveAdvance((void**)owner, (Struct_14055f110*)localBuf, 0x20);  // ByteBuffer::ReserveAdvance
    unsigned bufOffset = ((Struct_140879be0_rec*)localBuf)->unk08;  // src: GUESS (low)
    Struct_14088b930_slot* zeroDst = (Struct_14088b930_slot*)((char*)*(void**)owner + bufOffset);  // src: GUESS (medium)
    zeroDst->unk00 = 0;
    zeroDst->unk08 = 0;
    zeroDst->unk10 = 0;
    zeroDst->unk18 = 0;
    unsigned fieldOff = owner->stackPos;  // src: GUESS (low)
    return CombatBehaviorFlank_LoadGame((char*)*(void**)owner + fieldOff, target);  // LoadTaggedRefSlots
}

// sub_14089e030  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorFlankDistant>::LoadGame  // src: LE_MAP (by vtable slot, confidence: high: slot 0x7 of CombatBehaviorTreeNode; the LE vtable of the class has the same number of slots and this function there; 64 of 64 other sourced functions in this slot have the name)
void* CombatBehaviorTreeNodeObjectBase::LoadGame_CombatBehaviorFlankDistant(CombatBehaviorThread* self /* src: GUESS (medium) */, BGSLoadGameBuffer* source /* src: GUESS (low) */) {
    SKD_FN(14089e030);
    (void)((void*)this);
    // Reads a 16-byte header from self; the offset at +8 locates the slot pair to reset.
    unsigned char tableInfo[16];  // src: GUESS (low) header read from self
    ByteBuffer_ReserveAdvance((void**)self, (Struct_14055f110*)tableInfo, 0x10);
    unsigned slotOffset = ((Struct_14055f110*)tableInfo)->unk08;  // src: GUESS (low) [retyped member Struct_14055f110: GUESS (confidence: low), read off the code]
    Struct_1408b2340_subObject* slot = (Struct_1408b2340_subObject*)(self->stack.buffer + slotOffset);  // src: GUESS (low)
    slot->unk00 = 0;
    slot->unk08 = 0;
    volatile long** ptrPair = (volatile long**)(self->stack.buffer + self->stackPos);  // src: GUESS (low)
    CombatProjectileAimController* newObj = sub_140855090(source);  // src: GUESS (low)
    NiRefObject* oldObj = (NiRefObject*)*ptrPair;  // src: GUESS (low)
    // Swap the first refcounted slot: addref the new object, release the old one.
    if ((volatile long*)oldObj != (volatile long*)newObj) {
        if (newObj)
            _InterlockedIncrement((volatile long*)(&newObj->_refCount));
        *ptrPair = (volatile long*)newObj;
        if (oldObj && _InterlockedExchangeAdd((volatile long*)&oldObj->_refCount, -1) == 1)
            oldObj->DeleteThis();
    }
    CombatProjectileAimController* replacement = sub_140855090(source);  // src: GUESS (low)
    volatile long* oldObj2 = ptrPair[1];  // src: GUESS (low)
    // Same swap for the second slot; the final release path returns its destructor result.
    if (oldObj2 != (volatile long*)replacement) {
        if (replacement)
            _InterlockedIncrement((volatile long*)(&replacement->_refCount));
        ptrPair[1] = (volatile long*)replacement;
        if (oldObj2) {
            if (_InterlockedExchangeAdd(oldObj2 + 2, -1) == 1)
                return ((void* (*)(volatile long*))(*(const NiRefObject_vtbl**)oldObj2)->DeleteThis)(oldObj2);
        }
    }
    return replacement;  // src: GUESS (low)
}

// sub_14089e0f0  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorStalk>::LoadGame  // src: LE_MAP (?LoadGame@?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorStalk@@@@UBEXPAVCombatBehaviorThread@@PAVBGSLoadFormBuffer@@@Z, matched by vtable slot 0x7 of ?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorStalk@@ +1 more)
// sub_14089e0f0: fill out-buffer, zero 3 slots, swap two refcounted pointers in place at this+0x120 offset; returns second acquired pointer.
long long CombatBehaviorTreeNodeObjectBase::LoadGame_CombatBehaviorStalk(CombatBehaviorThread* self__p /* src: GUESS (medium) */, BGSLoadGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(14089e0f0);
    CombatBehaviorThread* self = self__p;
    char buf[0x18];  // src: GUESS (medium) scratch buffer filled by ByteBuffer::ReserveAdvance
    unsigned int bufOffset;  // src: GUESS (medium) offset read from buf+8
    ByteBuffer_ReserveAdvance((void**)self, (Struct_14055f110*)buf, 0x18);
    bufOffset = ((Struct_14055f110*)buf)->unk08;  // src: GUESS (confidence: low) (read off the code: member Struct_14055f110)
    Struct_1408b22d0_entry* slot = (Struct_1408b22d0_entry*)(self->stack.buffer + bufOffset);  // src: GUESS (medium)
    slot->unk00 = 0;
    slot->unk10 = 0;
    slot->unk08 = 0;
    Struct_14089e0f0_ptrPair* ptrPair = (Struct_14089e0f0_ptrPair*)(self->stack.buffer + self->stackPos);  // src: GUESS (medium)
    AITimer_LoadGame(&ptrPair->unk08, stream);
    CombatProjectileAimController* newPtr = sub_140855090(stream);  // src: GUESS (medium)
    volatile long* oldPtr = (volatile long*)ptrPair->unk00;  // src: GUESS (medium)
    if (ptrPair->unk00 != (void*)newPtr) {
        if (newPtr)
            _InterlockedIncrement((volatile long*)(&newPtr->_refCount));
        ptrPair->unk00 = newPtr;
        if (oldPtr && _InterlockedExchangeAdd(oldPtr + 2, -1) == 1)
            ((NiRefObject*)oldPtr)->DeleteThis();
    }
    CombatProjectileAimController* acquired = sub_140855090(stream);  // src: GUESS (medium)
    volatile long* oldAcquired = (volatile long*)ptrPair->unk10;  // src: GUESS (medium)
    if (oldAcquired != (volatile long*)acquired) {
        if (acquired)
            _InterlockedIncrement((volatile long*)(&acquired->_refCount));
        ptrPair->unk10 = acquired;
        if (oldAcquired) {
            if (_InterlockedExchangeAdd(oldAcquired + 2, -1) == 1)
                return ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)oldAcquired)->DeleteThis)(oldAcquired);
        }
    }
    return (long long)acquired;
}

// sub_14089e1c0  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorWatchTarget>::LoadGame  // src: LE_MAP (?LoadGame@?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorWatchTarget@@@@UBEXPAVCombatBehaviorThread@@PAVBGSLoadFormBuffer@@@Z, matched by vtable slot 0x7 of ?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorWatchTarget@@ +1 more)
// sub_14089e1c0: fetch offset from a2 via sub_14055f110, call sub_1408bb120 with two float constants, tail-jump to sub_1408bb2c0.
void CombatBehaviorTreeNodeObjectBase::LoadGame_CombatBehaviorWatchTarget(CombatBehaviorThread* self /* src: GUESS (medium) */, BGSLoadGameBuffer* target /* src: GUESS (medium) */) {
    SKD_FN(14089e1c0);
    unsigned char buf[16];  // src: GUESS (medium) scratch buffer filled by sub_14055f110
    // ByteBuffer::ReserveAdvance: pulls a 16-byte record from the buffer at self
    ByteBuffer_ReserveAdvance((void**)self, (Struct_14055f110*)buf, 0x10);
    unsigned off = ((Struct_140879be0_rec*)buf)->unk08;  // src: GUESS (medium) offset read from the fetched record
    // CombatTargetRef_Create: builds the sub-object at base + off
    CombatBehaviorWatchTarget_ctor((char*)self->stack.buffer + off, kFloat_0p25, kFloat_Max, 0);
    // CombatState::Load (tail call): second sub-object at the offset stored at self+0x120
    CombatBehaviorWatchTarget_LoadGame((char*)self->stack.buffer + self->stackPos, target);
}

// sub_14089e6a0  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorChase>::SaveGame  // src: LE_MAP (?SaveGame@?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorChase@@@@UBEXPAVCombatBehaviorThread@@PAVBGSSaveFormBuffer@@@Z, matched by vtable slot 0x6 of ?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorChase@@ +1 more)
// sub_14089e6a0: forwards four VObj slots (offsets 0x0, 0x18, 0x8, 0x10) of a2's table to sub_140854fa0 on a3.
void CombatBehaviorTreeNodeObjectBase::SaveGame_CombatBehaviorChase(CombatBehaviorThread* self /* src: GUESS (medium) */, BGSSaveGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(14089e6a0);
    // Table pointer lives at self->[0], its base offset at self+0x120.
    VObj** slots /* src: GUESS (medium) */ = (VObj**)((char*)self->stack.buffer + self->stackPos);
    // Each slot is written via SaveObjectReference (sub_140854fa0), in this order.
    CombatObject_Save(stream, slots[0]);
    CombatObject_Save(stream, slots[3]);
    CombatObject_Save(stream, slots[1]);
    CombatObject_Save(stream, slots[2]);
}

// sub_14089e6f0  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorFlank>::SaveGame  // src: FO4_PDB (CombatBehaviorTreeNodeObjectBase<CombatBehaviorFlank>::SaveGame, vtable sim 0.95)
// sub_14089e6f0: for 4 consecutive object slots at (*a2 + u32[a2+0x120]), call sub_140854fa0(a3, slot)
void CombatBehaviorTreeNodeObjectBase::SaveGame_CombatBehaviorFlank(CombatBehaviorThread* self /* src: GUESS (medium) */, BGSSaveGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(14089e6f0);
    (void)((void*)this);
    // slot array base is stored relative to self; the four slots are written in fixed order
    Opaque_14089e6f0_slotBase* slotBase = (Opaque_14089e6f0_slotBase*)(self->stack.buffer + self->stackPos);  // src: GUESS (medium)
    VObj** slots = (VObj**)slotBase;  // src: GUESS (medium)
    CombatObject_Save(stream, slots[0]);
    CombatObject_Save(stream, slots[1]);
    CombatObject_Save(stream, slots[2]);
    CombatObject_Save(stream, slots[3]);
}

// sub_14089e740  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorFlankDistant>::SaveGame  // src: FO4_PDB (CombatBehaviorTreeNodeObjectBase<CombatBehaviorFlankDistant>::SaveGame, vtable sim 0.93)
// Calls sub_140854fa0 on the two VObj pointers at (*a2 + *(uint*)(a2+0x120)); second call is a tail call.
void CombatBehaviorTreeNodeObjectBase::SaveGame_CombatBehaviorFlankDistant(CombatBehaviorThread* owner /* src: GUESS (low) */, BGSSaveGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(14089e740);
    VObj** objs = (VObj**)(*(char**)owner + owner->stackPos);  // src: GUESS (medium)
    CombatObject_Save(stream, objs[0]);
    CombatObject_Save(stream, objs[1]);  // tail call in the compiled code
}

// sub_14089e780  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorStalk>::SaveGame  // src: LE_MAP (?SaveGame@?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorStalk@@@@UBEXPAVCombatBehaviorThread@@PAVBGSSaveFormBuffer@@@Z, matched by vtable slot 0x6 of ?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorStalk@@ +1 more)
// sub_14089e780: resolves object at a2 + 0x120 offset and forwards its sub-objects to the stream serializers.
void CombatBehaviorTreeNodeObjectBase::SaveGame_CombatBehaviorStalk(CombatBehaviorThread* self /* src: GUESS (medium) */, BGSSaveGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(14089e780);
    Struct_14089e780_subTable* subTable = (Struct_14089e780_subTable*)(self->stack.buffer + self->stackPos);  // src: GUESS (medium)
    AITimer_SaveGame((float*)&subTable->unk08, stream);
    CombatObject_Save(stream, (VObj*)subTable->unk00);
    return CombatObject_Save(stream, (VObj*)subTable->unk10);
}

// sub_14089e810  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorFlankDistant>::Update  // src: LE_MAP (by vtable slot, confidence: high: slot 0x4 of CombatBehaviorTreeNode; 40 of 40 other functions with a known name in this slot have it; the LE vtable of the class too)
// sub_14089e810: dispatch on object type at +0x14; TLS-slot-driven tail calls to sub_140872fa0.
char CombatBehaviorTreeNodeObjectBase::Update_CombatBehaviorFlankDistant(CombatBehaviorThread* self /* src: GUESS (medium) */) {
    SKD_FN(14089e810);
    // self+0x120 holds an index into the owner's slot array
    Struct_140881f30_tlsSlot* slot = (Struct_140881f30_tlsSlot*)(self->stack.buffer + self->stackPos);  // src: GUESS (medium)
    ((CombatPath*)slot->unk00)->Update();
    int objType = ((Struct_14088c7e0_unk00*)slot->unk00)->unk14;  // src: GUESS (medium)
    if (objType == 5) {
        Opaque_14089e810_threadState* threadState = (Opaque_14089e810_threadState*)tls6a0();  // src: GUESS (medium)
        CombatBehaviorThread_SetStatus((char*)threadState, (char*)1);
        return ((TailFn)CombatBehaviorThread_Ascend)((char*)threadState);
    }
    if ((unsigned int)(objType - 1) > 2)
        return ((TailFn)CombatBehaviorThread_Ascend)(tls6a0());
    char handled = CombatBehavior_CheckTargetChanged((char*)slot);  // src: GUESS (low)
    if (handled)
        return ((TailFn)CombatBehaviorThread_Ascend)(tls6a0());
    return handled;  // src: GUESS (low)
}

// sub_1408a6bf0  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorEnableBlackboardFlag>::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeNodeObjectBase<CombatBehaviorEnableBlackboardFlag>::`scalar deleting destructor', vtable sim 0.74)
// Scalar deleting destructor: runs base dtor sub_140875320, frees via sub_1415a743c(this, 0x28) when flags&1; returns this.
CombatBehaviorTreeNodeObjectBase* CombatBehaviorTreeNodeObjectBase::DeletingDtor_CombatBehaviorEnableBlackboardFlag(unsigned int flags) {
    SKD_FN(1408a6bf0);
    this->Destruct();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_1408a6c30  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorFaceAngle>::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeNodeObjectBase<CombatBehaviorFaceAngle>::`scalar deleting destructor', vtable sim 0.74)
// sub_1408a6c30: scalar deleting dtor wrapper (base dtor, then sized delete of 0x28 bytes if flag bit 0 is set); returns this.
CombatBehaviorTreeNodeObjectBase* CombatBehaviorTreeNodeObjectBase::DeletingDtor_CombatBehaviorFaceAngle(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1408a6c30);
    this->Destruct();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x28u);
    return this;
}

// sub_1408a6c70  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorFlee>::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeNodeObjectBase<CombatBehaviorFlee>::`scalar deleting destructor', vtable sim 0.74)
CombatBehaviorTreeNodeObjectBase* CombatBehaviorTreeNodeObjectBase::DeletingDtor_CombatBehaviorFlee(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1408a6c70);
    this->Destruct();
    // Bit 0 of flags requests freeing the object with its 0x28-byte size.
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_1408a6cb0  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorFleeThroughDoor>::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeNodeObjectBase<CombatBehaviorFleeThroughDoor>::`scalar deleting destructor', vtable sim 0.74)
// sub_1408a6cb0: deleting-dtor wrapper; runs base dtor, then sized free (0x28) if flag bit0 set; returns this.
CombatBehaviorTreeNodeObjectBase* CombatBehaviorTreeNodeObjectBase::DeletingDtor_CombatBehaviorFleeThroughDoor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1408a6cb0);
    this->Destruct();
    // bit0 requests the sized operator delete path (0x28 bytes)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x28u);
    return this;
}

// sub_1408a6cf0  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorFleeToAlly>::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeNodeObjectBase<CombatBehaviorFleeToAlly>::`scalar deleting destructor', vtable sim 0.74)
// sub_1408a6cf0: scalar deleting dtor wrapper; base dtor, then optional sized delete (size 0x28) when flag bit0 set; returns this.
CombatBehaviorTreeNodeObjectBase* CombatBehaviorTreeNodeObjectBase::DeletingDtor_CombatBehaviorFleeToAlly(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(1408a6cf0);
    this->Destruct();
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_1408a6d30  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorFleeToCover>::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeNodeObjectBase<CombatBehaviorFleeToCover>::`scalar deleting destructor', vtable sim 0.74)
// sub_1408a6d30: scalar deleting-dtor thunk; runs base dtor, frees 0x28-byte object if flag bit0 set, returns this.
CombatBehaviorTreeNodeObjectBase* CombatBehaviorTreeNodeObjectBase::DeletingDtor_CombatBehaviorFleeToCover(unsigned int flags) {
    SKD_FN(1408a6d30);
    this->Destruct();
    if (flags & 1)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_1408a6d70  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorForceSuccess>::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeNodeObjectBase<CombatBehaviorForceSuccess>::`scalar deleting destructor', vtable sim 0.74)
// sub_1408a6d70: run base teardown on self; if flags&1, sized-free (0x28) it; return self
CombatBehaviorTreeNodeObjectBase* CombatBehaviorTreeNodeObjectBase::DeletingDtor_CombatBehaviorForceSuccess(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1408a6d70);
    this->Destruct();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_1408a6db0  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorHide>::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeNodeObjectBase<CombatBehaviorHide>::`scalar deleting destructor', vtable sim 0.74)
// sub_1408a6db0: call sub_140875320(self); if (flag & 1) sub_1415a743c(self, 0x28) (sized free); return self.
CombatBehaviorTreeNodeObjectBase* CombatBehaviorTreeNodeObjectBase::DeletingDtor_CombatBehaviorHide(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1408a6db0);
    this->Destruct();
    // bit 0 requests freeing the object with its 0x28-byte size
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_1408a6df0  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorTrackTarget>::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeNodeObjectBase<CombatBehaviorTrackTarget>::`scalar deleting destructor', vtable sim 0.74)
// sub_1408a6df0: call base teardown; if (flag & 1) sized-free(self, 0x28); return self.
CombatBehaviorTreeNodeObjectBase* CombatBehaviorTreeNodeObjectBase::DeletingDtor_CombatBehaviorTrackTarget(unsigned int freeFlags /* src: GUESS (medium) */) {
    SKD_FN(1408a6df0);
    // Base teardown always runs before the optional sized free.
    this->Destruct();
    if ((freeFlags & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_1408a76f0  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorEnableBlackboardFlag>::Exit  // src: LE_MAP (by vtable slot, confidence: high: slot 0x3 of CombatBehaviorTreeNode; the LE vtable of the class has the same number of slots and this function there; 74 of 74 other sourced functions in this slot have the name)
// sub_1408a76f0: call sub_1408bb920(*(u64*)a2 + *(u32*)(a2+0x120)), then *(i32*)(a2+0xC) -= 8; return result.
long long CombatBehaviorTreeNodeObjectBase::Exit_CombatBehaviorEnableBlackboardFlag(CombatBehaviorThread* apThread /* name src: FO4_PDB */) {
    SKD_FN(1408a76f0);
    (void)((long long)this);
    CombatBehaviorThread* self = apThread;  // src: GUESS (medium) object the function works on
    s64 popRet = CombatBehaviorEnableBlackboardFlag_Exit((long long)self->stack.buffer + self->stackPos);  // src: GUESS (medium) return value of sub_1408bb920
    *(int*)&self->stack.size -= 8;
    return popRet;
}

// sub_1408a7720  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorFaceAngle>::Exit  // src: FO4_PDB (CombatBehaviorTreeNodeObjectBase<CombatBehaviorFaceAngle>::Exit, vtable sim 1.00)
// Computes ptr = *(u64*)a2 + (u32)(*(u32*)(a2+0xc) - 0x10), calls sub_1408bb4d0(ptr), then decrements *(u32*)(a2+0xc) by 0x10.
long long CombatBehaviorTreeNodeObjectBase::Exit_CombatBehaviorFaceAngle(CombatBehaviorThread* apThread /* name src: FO4_PDB */ /* src: GUESS (low) buffer-like struct */) {
    SKD_FN(1408a7720);
    (void)((void*)this);
    CombatBehaviorThread* buf = apThread;  // src: GUESS (medium) pointer-plus-size buffer
    unsigned int used = buf->stack.size - 0x10u;  // src: GUESS (medium) size field at +0xC, last 16-byte entry
    unsigned long long entry = (unsigned long long)buf->stack.buffer + used;  // src: GUESS (medium) address of the entry
    long long result = ReleaseSmartPointerRef_bb4d0(entry);
    buf->stack.size += 0xFFFFFFF0u;  // pop the 16-byte entry
    return result;
}

// sub_1408a7750  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorFlee>::Exit  // src: LE_MAP (by vtable slot, confidence: high: slot 0x3 of CombatBehaviorTreeNode; the LE vtable of the class has the same number of slots and this function there; 74 of 74 other sourced functions in this slot have the name)
// Release last refcounted element of a string-like array and shrink its size by 0x10.
long long CombatBehaviorTreeNodeObjectBase::Exit_CombatBehaviorFlee(CombatBehaviorThread* array /* src: GUESS (medium) */) {
    SKD_FN(1408a7750);
    volatile Struct_1408a7750_element* element;  // src: GUESS (medium) refcounted tail element
    long long releaseResult = 0;  // src: GUESS (medium) refcount result, then free return value
    try {
        element = (Struct_1408a7750_element*)*(volatile long**)(*(char**)array + (unsigned)(array->stack.size - 0x10));
        // Drop one reference; free the element via its vtable slot 1 when the count hits zero.
        if (element && (releaseResult = _InterlockedExchangeAdd((volatile long*)&element->unk08, -1), releaseResult == 1)) {
            releaseResult = ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)&element->unk00)->DeleteThis)(&element->unk00);
            array->stack.size -= 0x10;
        } else {
            array->stack.size -= 0x10;
        }
    } catch (...) {
        throw;
    }
    return releaseResult;  // src: GUESS (low)
}

// sub_1408a77a0  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorFleeThroughDoor>::Exit  // src: LE_MAP (by vtable slot, confidence: high: slot 0x3 of CombatBehaviorTreeNode; the LE vtable of the class has the same number of slots and this function there; 74 of 74 other sourced functions in this slot have the name)
__int64 CombatBehaviorTreeNodeObjectBase::Exit_CombatBehaviorFleeThroughDoor(CombatBehaviorThread* strHolder /* src: GUESS (medium) */) {
    SKD_FN(1408a77a0);
    __int64 result;  // src: GUESS (medium)
    try {
        volatile long* header = *(volatile long**)(*(char**)strHolder + (unsigned)(strHolder->stack.size - 8));  // src: GUESS (medium)
        if (header && (result = (unsigned)_InterlockedExchangeAdd((volatile long*)((Struct_14087f3a0_unk20*)header)->unk08, -1), (unsigned)result == 1)) {
            result = ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)header)->DeleteThis)(header);
            strHolder->stack.size -= 8;
        } else {
            strHolder->stack.size -= 8;
        }
    } catch (...) {
        throw;
    }
    return result;
}

// sub_1408a77f0  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorFleeToAlly>::Exit  // src: LE_MAP (by vtable slot, confidence: high: slot 0x3 of CombatBehaviorTreeNode; the LE vtable of the class has the same number of slots and this function there; 74 of 74 other sourced functions in this slot have the name)
// sub_1408a77f0: release last refcounted slot of array at a2 and pop it (size -= 8)
void CombatBehaviorTreeNodeObjectBase::Exit_CombatBehaviorFleeToAlly(CombatBehaviorThread* arrayObj /* src: GUESS (medium) */) {
    SKD_FN(1408a77f0);
    (void)((void*)this);
    try {
        char* elements = *(char**)arrayObj;  // src: GUESS (medium)
        unsigned lastByteOffset = arrayObj->stack.size - 8;  // src: GUESS (high)
        NiRefObject* refCounted = (NiRefObject*)*(volatile long**)(elements + lastByteOffset);  // src: GUESS (medium)
        // drop one reference; destroy the object when the count hits zero
        if (refCounted && _InterlockedExchangeAdd((volatile long*)&refCounted->_refCount, -1) == 1) {
            refCounted->DeleteThis();
            arrayObj->stack.size -= 8;
        } else {
            arrayObj->stack.size -= 8;
        }
    } catch (...) {
        throw;
    }
}

// sub_1408a7840  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorFleeToCover>::Exit  // src: LE_MAP (?Exit@?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorFleeToCover@@@@UBEXPAVCombatBehaviorThread@@@Z, matched by vtable slot 0x3 of ?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorFleeToCover@@ +1 more)
// Destroys the last 0x18-byte element of a2's array (three refcounted ptrs, released in reverse) and pops it.
__int64 CombatBehaviorTreeNodeObjectBase::Exit_CombatBehaviorFleeToCover(CombatBehaviorThread* array /* src: GUESS (medium) */) {
    SKD_FN(1408a7840);
    // this is not used by this routine; it is kept so the signature matches the caller.
    (void)((__int64)this);
    unsigned byteOffset = *(unsigned*)&array->stack.size - 0x18;  // src: GUESS (medium)
    Struct_1408b22d0_entry* elem = (Struct_1408b22d0_entry*)(*(char**)array + byteOffset);  // src: GUESS (medium)
    __int64 ret = 0;  // src: GUESS (low)

    // Release the refcounted pointers in reverse order: slot 2, then 1, then 0.
    CombatPathT* ref2 = (CombatPathT*)elem->unk10;  // src: GUESS (low) [retyped ref2 -> CombatPathT: GUESS (confidence: medium), read off the code]
    if (ref2) {
        ret = (unsigned)_InterlockedExchangeAdd((volatile long*)&ref2->_refCount, -1);
        if ((int)ret == 1)
            ret = ((long long (*)(void*))(*(const CombatPathT_vtbl**)ref2)->DeleteThis)(ref2);
    }

    Struct_1408a7840_ref1* ref1 = (Struct_1408a7840_ref1*)elem->unk08;  // src: GUESS (low)
    if (ref1) {
        ret = (unsigned)_InterlockedExchangeAdd((volatile long*)&ref1->unk08, -1);
        if ((int)ret == 1)
            ret = ((long long (*)(void*))(*(const NiRefObject_vtbl**)ref1)->DeleteThis)(ref1);
    }

    Struct_1408a7840_ref0* ref0 = (Struct_1408a7840_ref0*)elem->unk00;  // src: GUESS (low)
    if (ref0 && _InterlockedExchangeAdd((volatile long*)&ref0->unk08, -1) == 1)
        ret = ((long long (*)(void*))(*(const NiRefObject_vtbl**)ref0)->DeleteThis)(ref0);

    *(unsigned*)&array->stack.size -= 0x18;
    return ret;  // src: GUESS (low)
}

// sub_1408a78e0  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorHide>::Exit  // src: LE_MAP (?Exit@?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorHide@@@@UBEXPAVCombatBehaviorThread@@@Z, matched by vtable slot 0x3 of ?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorHide@@ +1 more)
void CombatBehaviorTreeNodeObjectBase::Exit_CombatBehaviorHide(CombatBehaviorThread* state /* src: GUESS (medium) */) {
    SKD_FN(1408a78e0);
    char** tls = (char**)__readgsqword(0x58);  // src: GUESS (medium) TLS block pointer array
    Struct_1408a78e0_base* base = (Struct_1408a78e0_base*)tls[g_tls_index];  // src: GUESS (medium) per-thread data block
    Struct_1408a78e0_obj* obj = base->unk6A0;  // src: GUESS (low) manager at TLS offset 0x6a0
    obj = obj->unk158;  // src: GUESS (low) sub-manager
    obj = obj->unk20;  // src: GUESS (low) target object
    CombatController_ForceStance((char*)obj, 0);
    state->stack.size += -0x14;  // adjust the dword field of the state object
}

// sub_1408a7930  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorTrackTarget>::Exit  // src: FO4_PDB (CombatBehaviorTreeNodeObjectBase<CombatBehaviorTrackTarget>::Exit, vtable sim 1.00)
// sub_1408a7930: pop 8 bytes from buffer at a2 (ptr @+0, count @+0xC), calling sub_1408bb060 on the slot
long long CombatBehaviorTreeNodeObjectBase::Exit_CombatBehaviorTrackTarget(CombatBehaviorThread* buffer /* src: GUESS (medium) */) {
    SKD_FN(1408a7930);
    s64 popRet;  // src: GUESS (medium) (value returned by sub_1408bb060)
    popRet = ((long long (*)(unsigned long long))NiPointer_Release_bb060)(*(unsigned long long*)buffer + (unsigned int)(buffer->stack.size - 8));
    buffer->stack.size -= 8;
    return popRet;
}

// sub_1408a88e0  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorEnableBlackboardFlag>::LoadGame  // src: LE_MAP (by vtable slot, confidence: high: slot 0x7 of CombatBehaviorTreeNode; the LE vtable of the class has the same number of slots and this function there; 64 of 64 other sourced functions in this slot have the name)
// sub_1408a88e0: calls sub_14055f110(a2,&buf,8), then tail-calls sub_1408bb9a0(a2->base + a2->off120, a3).
void* CombatBehaviorTreeNodeObjectBase::LoadGame_CombatBehaviorEnableBlackboardFlag(CombatBehaviorThread* buffer /* src: GUESS (medium) */, BGSLoadGameBuffer* arg /* src: GUESS (medium) */) {
    SKD_FN(1408a88e0);
    unsigned long long reserved[2];  // src: GUESS (low) scratch for {ptr; u32 @+8} written by sub_14055f110
    ByteBuffer_ReserveAdvance((void**)buffer, (Struct_14055f110*)reserved, 8);
    return sub_1408bb9a0(*(char**)buffer + buffer->stackPos, arg);
}

// sub_1408a8920  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorFaceAngle>::LoadGame  // src: LE_MAP (?LoadGame@?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorFaceAngle@@@@UBEXPAVCombatBehaviorThread@@PAVBGSLoadFormBuffer@@@Z, matched by vtable slot 0x7 of ?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorFaceAngle@@ +1 more)
// sub_1408a8920: query 16-byte record from self, call sub_1408bb330 at base+v8, tail-call sub_1408bb690 at base+[0x120].
void* CombatBehaviorTreeNodeObjectBase::LoadGame_CombatBehaviorFaceAngle(CombatBehaviorThread* self /* src: GUESS (medium) */, BGSLoadGameBuffer* loadArg /* src: GUESS (low) */) {
    SKD_FN(1408a8920);
    Struct_14055f110 record;  // src: GUESS (medium) 16-byte record filled by sub_14055f110
    (void)((void*)this);
    ByteBuffer_ReserveAdvance((void**)self, &record, 16);
    CombatBehaviorFaceAngle_ctor(self->stack.buffer + record.unk08, 0.0f, 0);
    return CombatBehaviorFaceAngle_LoadGame(self->stack.buffer + self->stackPos, loadArg);
}

// sub_1408a8970  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorFlee>::LoadGame  // src: LE_MAP (?LoadGame@?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorFlee@@@@UBEXPAVCombatBehaviorThread@@PAVBGSLoadFormBuffer@@@Z, matched by vtable slot 0x7 of ?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorFlee@@ +2 more)
// sub_1408a8970: swap refcounted ptr at this+0x120, fill slot, tail-call sub_140637e70
void CombatBehaviorTreeNodeObjectBase::LoadGame_CombatBehaviorFlee(CombatBehaviorThread* self /* src: GUESS (high) */, BGSLoadGameBuffer* source /* src: GUESS (medium) */) {
    SKD_FN(1408a8970);
    unsigned char header[16];  // src: GUESS (medium) filled by sub_14055f110
    ByteBuffer_ReserveAdvance((void**)self, (Struct_14055f110*)header, 16);
    unsigned slotOffset = ((Struct_140879be0_rec*)header)->unk08;  // src: GUESS (medium) offset into self's buffer
    Struct_1408d0740_rec* slot = (Struct_1408d0740_rec*)(self->stack.buffer + slotOffset);  // src: GUESS (medium) new slot being filled
    slot->unk00 = 0;
    slot->unk08 = 0x7F7FFFFF;
    volatile long** slotRef = (volatile long**)(self->stack.buffer + self->stackPos);  // src: GUESS (medium) refcounted ptr at +0x120
    CombatProjectileAimController* newObj = sub_140855090(source);  // src: GUESS (medium) object from source
    NiRefObject* oldObj = (NiRefObject*)*slotRef;  // src: GUESS (medium) previous ref held in slot
    // swap in the new ref only if it changed; release the old one when its last ref drops
    if (*slotRef != (volatile long*)newObj) {
        if (newObj)
            _InterlockedIncrement((volatile long*)(&newObj->_refCount));
        *slotRef = (volatile long*)newObj;
        if (oldObj && _InterlockedExchangeAdd((volatile long*)&oldObj->_refCount, -1) == 1)
            oldObj->DeleteThis();
    }
    source->LoadDataEndian(slotRef + 1, 4);
}

// sub_1408a8a10  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorFleeThroughDoor>::LoadGame  // src: LE_MAP (by vtable slot, confidence: high: slot 0x7 of CombatBehaviorTreeNode; the LE vtable of the class has the same number of slots and this function there; 64 of 64 other sourced functions in this slot have the name)
void* CombatBehaviorTreeNodeObjectBase::LoadGame_CombatBehaviorFleeThroughDoor(CombatBehaviorThread* self /* src: GUESS (medium) */, BGSLoadGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(1408a8a10);
    struct {
        unsigned long long b;
        unsigned v;
    } t;  // src: GUESS (low) (scratch buffer filled by sub_14055f110)
    ByteBuffer_ReserveAdvance((void**)self, (Struct_14055f110*)&t.b, 8);
    *(void**)(self->stack.buffer + (size_t)t.v) = 0;
    volatile long** slot = (volatile long**)(self->stack.buffer + self->stackPos);  // src: GUESS (medium)
    CombatProjectileAimController* newPtr = sub_140855090(stream);  // src: GUESS (medium)
    volatile long* oldPtr = *slot;  // src: GUESS (medium)
    if (*slot != (volatile long*)newPtr) {
        // take a reference on the new object before publishing it
        if (newPtr)
            _InterlockedIncrement((volatile long*)(&newPtr->_refCount));
        *slot = (volatile long*)newPtr;
        if (oldPtr) {
            // last reference dropped: release through the object's vtable slot 1
            if (_InterlockedExchangeAdd(oldPtr + 2, 0xFFFFFFFF) == 1)
                return ((void* (*)(volatile long*))(*(const NiRefObject_vtbl**)oldPtr)->DeleteThis)(oldPtr);
        }
    }
    return newPtr;  // src: GUESS (low)
}

// sub_1408a8aa0  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorFleeToAlly>::LoadGame  // src: LE_MAP (by vtable slot, confidence: high: slot 0x7 of CombatBehaviorTreeNode; the LE vtable of the class has the same number of slots and this function there; 64 of 64 other sourced functions in this slot have the name)
// 2026-11-16 fix: a virtual call written `(*(R (**)(A))(slot value))(..)` cast the slot VALUE to a pointer-to-function-
// pointer and dereferenced it once more (call [[vtbl+8N]]); now the slot's address (&slot).
// retail: mov rax,[rcx]; call [rax+8].
long long CombatBehaviorTreeNodeObjectBase::LoadGame_CombatBehaviorFleeToAlly(CombatBehaviorThread* slotOwner /* src: GUESS (medium) */, BGSLoadGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(1408a8aa0);
    (void)((void*)this);
    unsigned long long buf[2];  // sub_14055f110 writes {ptr; u32 offset @+8}; retail reads the offset from +8  // src: GUESS (medium)
    ByteBuffer_ReserveAdvance((void**)slotOwner, (Struct_14055f110*)buf, 8);
    *(void**)(*(char**)slotOwner + ((Struct_140879be0_rec*)buf)->unk08) = 0;
    volatile long** slotPtr /* src: GUESS (medium) */ = (volatile long**)(*(char**)slotOwner + slotOwner->stackPos);
    long long newRef /* src: GUESS (medium) */ = (long long)sub_140855090(stream);
    volatile long* oldRef /* src: GUESS (medium) */ = *slotPtr;
    if (oldRef != (volatile long*)newRef) {
        if (newRef)
            _InterlockedIncrement((volatile long*)(newRef + 8));
        *slotPtr = (volatile long*)newRef;
        if (oldRef) {
            newRef = (unsigned)_InterlockedExchangeAdd(oldRef + 2, -1);
            if ((unsigned)newRef == 1)
                return ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)oldRef)->DeleteThis)(oldRef);
        }
    }
    return newRef;  // src: GUESS (low)
}

// sub_1408a8b30  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorFleeToCover>::LoadGame  // src: LE_MAP (?LoadGame@?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorFleeToCover@@@@UBEXPAVCombatBehaviorThread@@PAVBGSLoadFormBuffer@@@Z, matched by vtable slot 0x7 of ?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorFleeToCover@@ +1 more)
long long CombatBehaviorTreeNodeObjectBase::LoadGame_CombatBehaviorFleeToCover(void** owner /* src: GUESS (medium) */, BGSLoadGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(1408a8b30);
    unsigned char record[0x18];  // src: GUESS (high) 24-byte out record filled by sub_14055f110
    Struct_14055ebd0* self = (Struct_14055ebd0*)owner;
    Struct_1408b22d0_entry* slots;  // src: GUESS (medium) pointer to refcounted slot triple inside self
    CombatProjectileAimController* newFirst;  // src: GUESS (medium) new object for slot 0
    NiRefObject* oldFirst;  // src: GUESS (medium) previous object in slot 0
    CombatProjectileAimController* newSecond;  // src: GUESS (medium) new object for slot 1
    NiRefObject* oldSecond;  // src: GUESS (medium) previous object in slot 1
    CombatProjectileAimController* newThird;  // src: GUESS (medium) new object for slot 2
    void* oldThird;  // src: GUESS (medium) previous object in slot 2
    ByteBuffer_ReserveAdvance(owner, (Struct_14055f110*)record, 0x18);
    *(void**)((char*)self->unk00 + ((Struct_140879be0_rec*)record)->unk08) = 0;
    *(void**)((char*)self->unk00 + ((Struct_140879be0_rec*)record)->unk08 + 8) = 0;
    *(void**)((char*)self->unk00 + ((Struct_140879be0_rec*)record)->unk08 + 0x10) = 0;
    slots = (Struct_1408b22d0_entry*)((char*)self->unk00 + self->unk120);
    newFirst = sub_140855090(stream);
    oldFirst = (NiRefObject*)slots->unk00;
    if ((void*)oldFirst != newFirst) {
        if (newFirst)
            _InterlockedIncrement((volatile long*)&newFirst->_refCount);
        slots->unk00 = newFirst;
        if (oldFirst && _InterlockedExchangeAdd((volatile long*)&oldFirst->_refCount, -1) == 1)
            oldFirst->DeleteThis();
    }
    newSecond = sub_140855090(stream);
    oldSecond = (NiRefObject*)slots->unk08;
    if (oldSecond != newSecond) {
        if (newSecond)
            _InterlockedIncrement((volatile long*)&newSecond->_refCount);
        slots->unk08 = newSecond;
        if (oldSecond && _InterlockedExchangeAdd((volatile long*)&oldSecond->_refCount, -1) == 1)
            oldSecond->DeleteThis();
    }
    newThird = sub_140855090(stream);
    oldThird = slots->unk10;
    if (oldThird != newThird) {
        if (newThird)
            _InterlockedIncrement((volatile long*)&newThird->_refCount);
        slots->unk10 = newThird;
        if (oldThird) {
            if (_InterlockedExchangeAdd((volatile long*)((Struct_14087f3a0_unk20*)oldThird)->unk08, -1) == 1)
                return ((long long (*)(void*))(*(const NiRefObject_vtbl**)oldThird)->DeleteThis)(oldThird);
        }
    }
    return (long long)newThird;
}

// sub_1408a8c30  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorForceSuccess>::LoadGame  // src: LE_MAP (by vtable slot, confidence: high: slot 0x7 of CombatBehaviorTreeNode; the LE vtable of the class has the same number of slots and this function there; 64 of 64 other sourced functions in this slot have the name)
// sub_1408a8c30: calls sub_14055f110(a2, &local[24], 1) and returns its result.
void** CombatBehaviorTreeNodeObjectBase::LoadGame_CombatBehaviorForceSuccess(void** self /* src: GUESS (low) */) {
    SKD_FN(1408a8c30);
    char buf[24];  // src: GUESS (medium) scratch buffer passed as out
    (void)((void*)this);
    return ((void**)ByteBuffer_ReserveAdvance(self, (Struct_14055f110*)buf, 1));
}

// sub_1408a8c50  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorHide>::LoadGame  // src: LE_MAP (?LoadGame@?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorHide@@@@UBEXPAVCombatBehaviorThread@@PAVBGSLoadFormBuffer@@@Z, matched by vtable slot 0x7 of ?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorHide@@ +1 more)
// sub_1408a8c50: fills a 16-byte record at *self+off, calls two sub_140736f20 helpers, then tail-calls sub_140637e70.
void CombatBehaviorTreeNodeObjectBase::LoadGame_CombatBehaviorHide(void** owner /* src: GUESS (medium) */, BGSLoadGameBuffer* loadBuffer /* src: GUESS (medium) */) {
    SKD_FN(1408a8c50);
    Out outRec;  // src: GUESS (medium)
    ByteBuffer_ReserveAdvance(owner, (Struct_14055f110*)&outRec, 0x14);
    char* ownerBase = (char*)*owner;  // src: GUESS (medium)
    Struct_1408a8c50_record* record = (Struct_1408a8c50_record*)(ownerBase + outRec.off);  // src: GUESS (medium)
    *(unsigned long long*)record = 0;
    *(unsigned long long*)&record->unk08 = 0;
    *(float*)record = AITimer_fTimer;
    record->unk04 = 0x461C4000u;
    record->unk08 = AITimer_fTimer;
    record->unk0C = 0x3F800000u;
    // Helpers below fill two sub-records of the 16-byte block; the tail call reads the rest.
    float* recF = (float*)((char*)*owner + ((Struct_14055fb00_slot*)owner)->unk120);  // src: GUESS (low)
    AITimer_LoadGame(recF, loadBuffer);
    AITimer_LoadGame(recF + 2, loadBuffer);
    return loadBuffer->LoadDataEndian(recF + 4, 4u);
}

// sub_1408a8d00  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorTrackTarget>::LoadGame  // src: LE_MAP (?LoadGame@?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorTrackTarget@@@@UBEXPAVCombatBehaviorThread@@PAVBGSLoadFormBuffer@@@Z, matched by vtable slot 0x7 of ?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorTrackTarget@@ +1 more)
// sub_1408a8d00: fetch index from callee out-struct, call sub_1408baf60 with 0.0-ish float global, tail-call sub_1408bb0c0.
long long CombatBehaviorTreeNodeObjectBase::LoadGame_CombatBehaviorTrackTarget(CombatBehaviorThread* self /* src: GUESS (medium) */, BGSLoadGameBuffer* q /* src: GUESS (low) */) {
    SKD_FN(1408a8d00);
    struct Out {
        unsigned long long a;
        unsigned b;
    } out;  // src: GUESS (medium)
    (void)((void*)this);
    ByteBuffer_ReserveAdvance((void**)self, (Struct_14055f110*)&out, 8);
    CombatBehaviorTrackTarget_ctor(self->stack.buffer + out.b, kFloat_Max, 0);
    // second base pointer and offset 0x120 are read from the same buffer
    return CombatBehaviorTrackTarget_LoadGame(self->stack.buffer + self->stackPos, q);
}

// sub_1408a8de0  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorFlee>::SaveGame  // src: LE_MAP (?SaveGame@?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorFlee@@@@UBEXPAVCombatBehaviorThread@@PAVBGSSaveFormBuffer@@@Z, matched by vtable slot 0x6 of ?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorFlee@@ +2 more)
// sub_1408a8de0: calls sub_140854fa0(a3, *(v3)) then sub_140639f00(a3, v3+8, 4, 4, 0), returning its rax.
void* CombatBehaviorTreeNodeObjectBase::SaveGame_CombatBehaviorFlee(CombatBehaviorThread* self /* src: GUESS (medium) */, BGSSaveGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(1408a8de0);
    Struct_1408a8de0_slot* slot = (Struct_1408a8de0_slot*)(self->stack.buffer + self->stackPos);  // src: GUESS (medium) slot holds a VObj* at +0 and a 4-byte value at +8
    CombatObject_Save(stream, (VObj*)slot->unk00);
    // Second callee is called through a local pointer type with 5 args, matching the call site, not its extern prototype.
    typedef void* (*F5)(char*, const void*, unsigned, unsigned, unsigned);
    return ((F5)BGSSaveGameBuffer_SaveDataEndian)((char*)stream, &slot->unk08, 4, 4, 0);
}

// sub_1408a8e70  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorFleeToCover>::SaveGame  // src: LE_MAP (?SaveGame@?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorFleeToCover@@@@UBEXPAVCombatBehaviorThread@@PAVBGSSaveFormBuffer@@@Z, matched by vtable slot 0x6 of ?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorFleeToCover@@ +1 more)
// sub_1408a8e70: resolve 3-entry obj table at self->[0]+self->[0x120], emit each entry to stream (last one tail-called)
void CombatBehaviorTreeNodeObjectBase::SaveGame_CombatBehaviorFleeToCover(CombatBehaviorThread* self /* src: GUESS (medium) */, BGSSaveGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(1408a8e70);
    // table base = self's first qword plus the uint32 at self+0x120 (offset not yet typed)
    VObj** entries = (VObj**)(self->stack.buffer + self->stackPos);  // src: GUESS (medium) table base from self->[0] + self->[0x120]
    CombatObject_Save(stream, entries[0]);
    CombatObject_Save(stream, entries[1]);
    CombatObject_Save(stream, entries[2]);
}

// sub_1408a8ed0  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorHide>::SaveGame  // src: LE_MAP (?SaveGame@?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorHide@@@@UBEXPAVCombatBehaviorThread@@PAVBGSSaveFormBuffer@@@Z, matched by vtable slot 0x6 of ?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorHide@@ +1 more)
// sub_1408a8ed0: builds float base from a2->ptr + a2->u32[0x120], calls stream reader twice then block read of 4 floats into a3
void CombatBehaviorTreeNodeObjectBase::SaveGame_CombatBehaviorHide(CombatBehaviorThread* owner /* src: GUESS (medium) */, BGSSaveGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(1408a8ed0);
    // base = owner's pointer at +0 plus the u32 offset stored at +0x120
    float* base = (float*)(*(char**)owner + owner->stackPos);  // src: GUESS (low)
    AITimer_SaveGame(base, stream);  // src: GUESS (low)
    AITimer_SaveGame(base + 2, stream);  // src: GUESS (low)
    stream->SaveDataEndian(base + 4, 4u);  // src: GUESS (low)
}

// sub_1408a90e0  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorFlee>::Update  // src: LE_MAP (by vtable slot, confidence: high: slot 0x4 of CombatBehaviorTreeNode; 40 of 40 other functions with a known name in this slot have it; the LE vtable of the class too)
long long CombatBehaviorTreeNodeObjectBase::Update_CombatBehaviorFlee(CombatBehaviorThread* self /* src: GUESS (medium) */) {
    SKD_FN(1408a90e0);
    // Entry is looked up through a vtable-relative index stored at self+0x120.
    Struct_140881f30_tlsSlot* entry = (Struct_140881f30_tlsSlot*)(self->stack.buffer + self->stackPos);  // src: GUESS (medium)
    ((CombatPath*)entry->unk00)->Update();
    int typeTag = ((Struct_14088c7e0_unk00*)entry->unk00)->unk14;  // src: GUESS (medium)
    if (typeTag == 5) {
        // Per-thread combat context fetched from the TLS slot array.
        Opaque_1408a90e0_tlsObj* tlsObj = (Opaque_1408a90e0_tlsObj*)*(char**)(*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8) + 0x6a0);  // src: GUESS (medium)
        CombatBehaviorThread_SetStatus((char*)tlsObj, (char*)(unsigned char)1);
        return ((long long (*)(char*))CombatBehaviorThread_Ascend)((char*)tlsObj);
    }
    unsigned int tagIndex = typeTag - 1;  // src: GUESS (medium)
    if (tagIndex > 2) {
        return ((long long (*)(char*))CombatBehaviorThread_Ascend)(
            *(char**)(*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8) + 0x6a0));
    }
    return tagIndex;
}

// sub_1408a9170  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorFleeThroughDoor>::Update  // src: LE_MAP (by vtable slot, confidence: high: slot 0x4 of CombatBehaviorTreeNode; the LE vtable of the class has the same number of slots and this function there; 46 of 46 other sourced functions in this slot have the name)
// Dispatch on object type at +0x14 using per-thread slot 0x6a0 (TLS index DAT_14369a278).
void CombatBehaviorTreeNodeObjectBase::Update_CombatBehaviorFleeThroughDoor(CombatBehaviorThread* self /* src: GUESS (medium) */) {
    SKD_FN(1408a9170);
    Struct_140881f30_tlsSlot* entry = (Struct_140881f30_tlsSlot*)(self->stack.buffer + self->stackPos);  // src: GUESS (medium)
    ((CombatPath*)entry->unk00)->Update();
    int objType = ((Struct_14088c7e0_unk00*)entry->unk00)->unk14;  // src: GUESS (medium)
    if (objType == 5) {
        Opaque_1408a9170_threadSlot* threadSlot = (Opaque_1408a9170_threadSlot*)TlsSlot6a0();  // src: GUESS (medium)
        ((void (*)(char* a /* src: GUESS (low) */, char* b /* src: GUESS (low) */))CombatBehaviorThread_SetStatus)((char*)threadSlot, (char*)1);
        CombatBehaviorThread_Ascend((char*)threadSlot);
        return;
    }
    unsigned int rel = objType - 1;  // src: GUESS (medium)
    if (rel > 2)
        CombatBehaviorThread_Ascend(TlsSlot6a0());
}

// sub_1408a9200  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorFleeToAlly>::Update  // src: LE_MAP (by vtable slot, confidence: high: slot 0x4 of CombatBehaviorTreeNode; the LE vtable of the class has the same number of slots and this function there; 46 of 46 other sourced functions in this slot have the name)
// sub_1408a9200: cloned from sub_140893360 (same instruction shape; address references re-pointed by shapeclone.py)
void CombatBehaviorTreeNodeObjectBase::Update_CombatBehaviorFleeToAlly(CombatBehaviorThread* self /* src: GUESS (medium) */) {
    SKD_FN(1408a9200);
    unsigned int slotOffset = self->stackPos;  // src: GUESS (medium)
    Struct_140881f30_tlsSlot* slotPtr = (Struct_140881f30_tlsSlot*)(self->stack.buffer + slotOffset);  // src: GUESS (medium)
    ((CombatPath*)slotPtr->unk00)->Update();
    int typeId = ((Struct_14088c7e0_unk00*)slotPtr->unk00)->unk14;  // src: GUESS (medium)
    if (typeId == 5) {
        Struct_140893360_tls* tlsBlock = (Struct_140893360_tls*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium)
        Opaque_1408a9200_managerObj* managerObj = (Opaque_1408a9200_managerObj*)tlsBlock->unk6A0;  // src: GUESS (low)
        CombatBehaviorThread_SetStatus((char*)managerObj, (char*)1);
        CombatBehaviorThread_Ascend((char*)managerObj);
        return;
    }
    unsigned int typeMinus1 = typeId - 1;  // src: GUESS (medium)
    if (typeMinus1 > 2) {
        Struct_140893360_tls* tlsBlock = (Struct_140893360_tls*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium)
        CombatBehaviorThread_Ascend(tlsBlock->unk6A0);
    }
}

// sub_1408af840  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorDynamicSelector<ConditionalChildSelector> >::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeNodeObjectBase<CombatBehaviorDynamicSelector<ConditionalChildSelector> >::`scalar deleting destructor', vtable sim 0.74)
CombatBehaviorTreeNodeObjectBase* CombatBehaviorTreeNodeObjectBase::DeletingDtor_CombatBehaviorDynamicSelector(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1408af840);
    this->Destruct();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_1408af880  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorFallbackSelector<WeightedRandomChildSelector> >::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeNodeObjectBase<CombatBehaviorFallbackSelector<WeightedRandomChildSelector> >::`scalar deleting destructor', vtable sim 0.74)
// sub_1408af880: call base teardown; if flags&1, free-sized (0x28) via sub_1415a743c; return self
CombatBehaviorTreeNodeObjectBase* CombatBehaviorTreeNodeObjectBase::DeletingDtor_WeightedRandomChildSelector(unsigned int flags) {
    SKD_FN(1408af880);
    this->Destruct();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_1408af8c0  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorDiveBomb>::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeNodeObjectBase<CombatBehaviorDiveBomb>::`scalar deleting destructor', vtable sim 0.74)
// sub_1408af8c0: scalar deleting destructor; runs base dtor, frees 0x28-byte object if flag bit 0 set, returns this.
CombatBehaviorTreeNodeObjectBase* CombatBehaviorTreeNodeObjectBase::DeletingDtor_CombatBehaviorDiveBomb(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1408af8c0);
    this->Destruct();
    // bit 0 requests freeing the 0x28-byte block after the base dtor
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_1408af900  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorFlyingAttack>::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeNodeObjectBase<CombatBehaviorFlyingAttack>::`scalar deleting destructor', vtable sim 0.74)
CombatBehaviorTreeNodeObjectBase* CombatBehaviorTreeNodeObjectBase::DeletingDtor_CombatBehaviorFlyingAttack(unsigned int flag) {
    SKD_FN(1408af900);
    this->Destruct();
    // bit 0 set: free the object (size 0x28)
    if (flag & 1)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_1408af940  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorGroundAttack>::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeNodeObjectBase<CombatBehaviorGroundAttack>::`scalar deleting destructor', vtable sim 0.74)
// Scalar deleting dtor: run dtor body, optionally free 0x28-byte object, return this.
CombatBehaviorTreeNodeObjectBase* CombatBehaviorTreeNodeObjectBase::DeletingDtor_CombatBehaviorGroundAttack(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1408af940);
    this->Destruct();
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_1408af980  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorHover>::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeNodeObjectBase<CombatBehaviorHover>::`scalar deleting destructor', vtable sim 0.74)
// sub_1408af980: deleting-dtor shape: run dtor, optionally sized-free (0x28), return this.
CombatBehaviorTreeNodeObjectBase* CombatBehaviorTreeNodeObjectBase::DeletingDtor_CombatBehaviorHover(unsigned int flags) {
    SKD_FN(1408af980);
    this->Destruct();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_1408af9c0  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorLand>::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeNodeObjectBase<CombatBehaviorLand>::`scalar deleting destructor', vtable sim 0.74)
// Scalar deleting destructor: base dtor sub_140875320((CombatBehaviorTreeNode*)this); if (flags & 1) sized free(this, 0x28); returns this.
CombatBehaviorTreeNodeObjectBase* CombatBehaviorTreeNodeObjectBase::DeletingDtor_CombatBehaviorLand(int flags) {
    SKD_FN(1408af9c0);
    this->Destruct();
    if (flags & 1)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_1408afa00  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorLandNearby>::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeNodeObjectBase<CombatBehaviorLandNearby>::`scalar deleting destructor', vtable sim 0.74)
// sub_1408afa00: calls sub_140875320((CombatBehaviorTreeNode*)self); if (flag & 1) sub_1415a743c(self, 0x28); returns self
CombatBehaviorTreeNodeObjectBase* CombatBehaviorTreeNodeObjectBase::DeletingDtor_CombatBehaviorLandNearby(unsigned int flag) {
    SKD_FN(1408afa00);
    this->Destruct();
    if ((flag & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_1408afa40  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorOrbit>::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeNodeObjectBase<CombatBehaviorOrbit>::`scalar deleting destructor', vtable sim 0.74)
// Scalar deleting destructor: base dtor, conditional delete (size 0x28), returns this.
CombatBehaviorTreeNodeObjectBase* CombatBehaviorTreeNodeObjectBase::DeletingDtor_CombatBehaviorOrbit(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(1408afa40);
    this->Destruct();
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_1408afa80  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorOrbitDistant>::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeNodeObjectBase<CombatBehaviorOrbitDistant>::`scalar deleting destructor', vtable sim 0.74)
// sub_1408afa80: scalar-deleting wrapper: finalize object, optionally sized-free (size 0x28), return this
CombatBehaviorTreeNodeObjectBase* CombatBehaviorTreeNodeObjectBase::DeletingDtor_CombatBehaviorOrbitDistant(int flags) {
    SKD_FN(1408afa80);
    this->Destruct();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_1408afac0  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorPerchAttack>::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeNodeObjectBase<CombatBehaviorPerchAttack>::`scalar deleting destructor', vtable sim 0.74)
// sub_1408afac0: scalar deleting dtor shim; runs dtor body, frees 0x28-byte block if flags&1, returns this.
CombatBehaviorTreeNodeObjectBase* CombatBehaviorTreeNodeObjectBase::DeletingDtor_CombatBehaviorPerchAttack(unsigned int flags) {
    SKD_FN(1408afac0);
    this->Destruct();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x28u);
    return this;
}

// sub_1408afb00  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorTakeoff>::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeNodeObjectBase<CombatBehaviorTakeoff>::`scalar deleting destructor', vtable sim 0.74)
// sub_1408afb00: scalar deleting-dtor shape: run dtor sub_140875320, free 0x28 bytes if flag bit 0 set, return this
CombatBehaviorTreeNodeObjectBase* CombatBehaviorTreeNodeObjectBase::DeletingDtor_CombatBehaviorTakeoff(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1408afb00);
    this->Destruct();
    // bit 0 requests freeing the object's 0x28-byte storage
    if (flags & 1)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_1408afc70  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorDynamicSelector<ConditionalChildSelector> >::Abort  // src: LE_MAP (?Abort@?$CombatBehaviorTreeNodeObjectBase@V?$CombatBehaviorDynamicSelector@VConditionalChildSelector@@@@@@UBEXPAVCombatBehaviorThread@@@Z, matched by vtable slot 0x5 of ?$CombatBehaviorTreeNodeObjectBase@V?$CombatBehaviorDynamicSelector@VConditionalChildSelector@@@@ +1 more)
// Indexed variant of sub_1408afc00 reading target from [a2] + [a2+0x120] + 8
void CombatBehaviorTreeNodeObjectBase::Abort(CombatBehaviorThread* self /* src: GUESS (low) */) {
    SKD_FN(1408afc70);
    (void)((void*)this);
    Struct_1408afc70_target* target = (Struct_1408afc70_target*)((Struct_1408afc70_stackPos*)((char*)(self->stack.buffer) + self->stackPos))->unk08;  // src: GUESS (medium)
    // A null field at target+0x138 means nothing is active under this target: ascend instead.
    if (target->unk138 == nullptr) {
        CombatBehaviorThread_Ascend(tls_6a0);  // CombatBehaviorThread::Ascend
    } else {
        CombatBehaviorThread_Abort((char*)target);
        ((Struct_1408afc70_tls_6a0*)tls_6a0)->unk150 |= 1u;
    }
}

// sub_1408b07e0  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorDynamicSelector<ConditionalChildSelector> >::Exit  // src: LE_MAP (?Exit@?$CombatBehaviorTreeNodeObjectBase@V?$CombatBehaviorDynamicSelector@VConditionalChildSelector@@@@@@UBEXPAVCombatBehaviorThread@@@Z, matched by vtable slot 0x3 of ?$CombatBehaviorTreeNodeObjectBase@V?$CombatBehaviorDynamicSelector@VConditionalChildSelector@@@@ +1 more)
void CombatBehaviorTreeNodeObjectBase::Exit_CombatBehaviorDynamicSelector(CombatBehaviorThread* stack /* src: GUESS (medium) */) {
    SKD_FN(1408b07e0);
    unsigned top = stack->stack.size;  // src: GUESS (medium) (stack top offset)
    Struct_1408b07e0_entry* entry = (Struct_1408b07e0_entry*)(*(char**)stack + (unsigned)(top - 0x20));  // src: GUESS (medium) (entry at top - 0x20)
    CombatBehaviorThread* obj = (CombatBehaviorThread*)entry->unk08;  // src: GUESS (medium) (owned object in entry)
    if (obj) {
        // teardown first, then free the object with its size-0x198 deleter
        CombatBehaviorThread_dtor((void**)obj);
        operator_delete_sized(obj, 0x198);
        *(int*)&stack->stack.size -= 0x20;
    } else {
        stack->stack.size = top - 0x20;
    }
}

// sub_1408b0850  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorDiveBomb>::Exit  // src: FO4_PDB (CombatBehaviorTreeNodeObjectBase<CombatBehaviorDiveBomb>::Exit, vtable sim 0.83)
long long CombatBehaviorTreeNodeObjectBase::Exit_CombatBehaviorDiveBomb(CombatBehaviorThread* slot /* src: GUESS (medium) */) {
    SKD_FN(1408b0850);
    long long result;  // src: GUESS (medium)
    try {
        // Object pointer is stored at slot+0; slot+0xC holds an offset that is backed up by 8 after release.
        volatile long* refObj = *(volatile long**)(*(char**)slot + (unsigned)(slot->stack.size - 8));  // src: GUESS (medium)
        if (refObj && (result = (unsigned)_InterlockedExchangeAdd(refObj + 2, -1), result == 1)) {  // last reference released
            result = ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)refObj)->DeleteThis)(refObj);  // vtable slot 1: destroy
            slot->stack.size -= 8;
        } else {
            // Both paths rewind the slot+0xC cursor by 8.
            slot->stack.size -= 8;
        }
    } catch (...) {
        throw;
    }
    return result;
}

// sub_1408b08a0  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorFlyingAttack>::Exit  // src: LE_MAP (?Exit@?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorFlyingAttack@@@@UBEXPAVCombatBehaviorThread@@@Z, matched by vtable slot 0x3 of ?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorFlyingAttack@@ +1 more)
// Pops the last 0x30-byte element from a2's array, releasing its three refcounted members (+0x10, +0x8, +0x0).
void CombatBehaviorTreeNodeObjectBase::Exit_CombatBehaviorFlyingAttack(CombatBehaviorThread* array /* src: GUESS (medium) */) {
    SKD_FN(1408b08a0);
    (void)((void*)this);
    Ctl_1408b08a0** last = (Ctl_1408b08a0**)(*(char**)array + (unsigned)(array->stack.size - 0x30));  // src: GUESS (medium)
    {
        Rel g(last[2]);  // src: GUESS (low)
    }
    {
        Rel g(last[1]);  // src: GUESS (low)
    }
    {
        Rel g(last[0]);  // src: GUESS (low)
    }
    array->stack.size -= 0x30;
}

// sub_1408b0930  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorGroundAttack>::Exit  // src: LE_MAP (?Exit@?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorGroundAttack@@@@UBEXPAVCombatBehaviorThread@@@Z, matched by vtable slot 0x3 of ?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorGroundAttack@@ +1 more)
__int64 CombatBehaviorTreeNodeObjectBase::Exit_CombatBehaviorGroundAttack(CombatBehaviorThread* buffer /* src: GUESS (medium) */) {
    SKD_FN(1408b0930);
    // Tail slot: the last 0x18 bytes of the buffer's data (size at +0xC, data pointer at +0x0).
    volatile long** tailSlot = (volatile long**)(*(__int64*)buffer + (unsigned int)(*(unsigned int*)&buffer->stack.size - 0x18));  // src: GUESS (medium)
    volatile long* secondRef = tailSlot[1];  // src: GUESS (medium)
    __int64 releaseResult;  // src: GUESS (low)
    if (secondRef) {
        releaseResult = (unsigned int)_InterlockedExchangeAdd(secondRef + 2, 0xFFFFFFFF);
        if ((unsigned int)releaseResult == 1)
            releaseResult = ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)secondRef)->DeleteThis)(secondRef);
    }
    volatile long* firstRef = *tailSlot;  // src: GUESS (medium)
    if (firstRef && _InterlockedExchangeAdd(firstRef + 2, 0xFFFFFFFF) == 1)
        releaseResult = ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)firstRef)->DeleteThis)(firstRef);
    --unsigned_CombatBehaviorGroundAttack_uiActiveCount;
    *(unsigned int*)&buffer->stack.size -= 0x18;
    return releaseResult;  // src: GUESS (low)
}

// sub_1408b09b0  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorHover>::Exit  // src: LE_MAP (?Exit@?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorHover@@@@UBEXPAVCombatBehaviorThread@@@Z, matched by vtable slot 0x3 of ?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorHover@@ +1 more)
// sub_1408b09b0: notifies actor via sub_1406a4e10 if float at +0x14 is non-zero, then pops 0x18 bytes and two refcounted pointers.
void CombatBehaviorTreeNodeObjectBase::Exit_CombatBehaviorHover(CombatBehaviorThread* self /* src: GUESS (medium) */) {
    SKD_FN(1408b09b0);
    (void)((void*)this);
    char* base = self->stack.buffer;  // src: GUESS (medium)
    uint32_t off120 = self->stackPos;  // src: GUESS (medium)
    if (*(float*)(base + off120 + 0x14) != 0.0f) {
        Struct_1408b09b0_tls* tls = (Struct_1408b09b0_tls*)((char**)__readgsqword(0x58))[_tls_index];  // src: GUESS (medium)
        Struct_1408931e0_combatCtx* ctx = tls->unk6A0;  // src: GUESS (low)
        Struct_14087f3a0_p2* obj = (Struct_14087f3a0_p2*)(ctx->unk158)->unk20;  // src: GUESS (low)

        char* target;  // src: GUESS (medium)
        unsigned int handle;  // src: GUESS (medium)
        if (obj->unkC8 != 0) {
            target = (char*)obj->unkD0;
            handle = 0;
        } else {
            handle = obj->unk28;
            target = nullptr;
        }

        HandlePair_1408b09b0 hp;  // src: GUESS (low)
        hp.h = handle;
        hp.ptr = target;

        RefGuard guard;  // src: GUESS (low)
        if (handle != 0) {
            BSPointerHandleManagerInterface_GetSmartPointer_676c0(&hp.h, &guard.p);
            target = guard.p;
            guard.p2 = guard.p;
        } else {
            guard.p2 = target;
        }

        if (target) {
            Actor_RequestStopHover((__int64)target);
        }
        base = self->stack.buffer;
    }

    Struct_1408b2340_subObject* entry = (Struct_1408b2340_subObject*)(base + (self->stack.size - 0x18));  // src: GUESS (medium)
    NiRefObject* p1 = (NiRefObject*)entry->unk08;  // src: GUESS (low)
    if (p1) {
        if (_InterlockedExchangeAdd((volatile long*)&p1->_refCount, -1) == 1) {
            p1->DeleteThis();
        }
    }
    NiRefObject* p0 = (NiRefObject*)entry->unk00;  // src: GUESS (low)
    if (p0) {
        if (_InterlockedExchangeAdd((volatile long*)&p0->_refCount, -1) == 1) {
            p0->DeleteThis();
        }
    }
    --unsigned_int_CombatBehaviorTrackedFlightAction_CombatBehaviorHover_uiActiveCount;
    self->stack.size -= 0x18;
}

// sub_1408b0af0  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorLand>::Exit  // src: LE_MAP (?Exit@?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorLand@@@@UBEXPAVCombatBehaviorThread@@@Z, matched by vtable slot 0x3 of ?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorLand@@ +2 more)
long long CombatBehaviorTreeNodeObjectBase::Exit_CombatBehaviorLand(CombatBehaviorThread* buffer /* src: GUESS (medium) */) {
    SKD_FN(1408b0af0);
    CombatBehaviorThread* stack = buffer;  // src: GUESS (medium)
    // callee receives the top entry, computed before the offset is popped
    s64 popRet = CombatBehaviorTreeNodeObjectBase_ReleaseRefs(stack->stack.buffer + (unsigned)(stack->stack.size - 0x18));  // src: GUESS (medium)
    stack->stack.size -= 0x18;  // pop one 0x18-byte entry
    return popRet;
}

// sub_1408b0b20  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorLandNearby>::Exit  // src: LE_MAP (?Exit@?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorLandNearby@@@@UBEXPAVCombatBehaviorThread@@@Z, matched by vtable slot 0x3 of ?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorLandNearby@@ +1 more)
// hk07: thin wrapper that calls sub_1408af2b0 on (*a2 + (a2->+0xc - 0x18)) and decrements a2->+0xc by 0x18.
void CombatBehaviorTreeNodeObjectBase::Exit_CombatBehaviorLandNearby(CombatBehaviorThread* buf /* src: GUESS (low) */) {
    SKD_FN(1408b0b20);
    CombatBehaviorThread* hdr = buf;  // src: GUESS (low) - buf treated as a header with a base pointer at +0x0 and a size/offset at +0xc
    // Pop the trailing 0x18-byte entry: it starts at base + (size - 0x18), then the size shrinks by 0x18.
    CombatBehaviorTreeNodeObjectBase_ReleaseRefs((char*)hdr->stack.buffer + (unsigned)(hdr->stack.size - 0x18));
    hdr->stack.size -= 0x18;
}

// sub_1408b0b50  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorOrbit>::Exit  // src: FO4_PDB (CombatBehaviorTreeNodeObjectBase<CombatBehaviorOrbit>::Exit, vtable sim 0.83)
// Release refcounted object at (*a2)[size-0x10] and shrink the size field by 0x10.
void CombatBehaviorTreeNodeObjectBase::Exit_CombatBehaviorOrbit(CombatBehaviorThread* buffer /* src: GUESS (medium) */) {
    SKD_FN(1408b0b50);
    (void)((void*)this);
    // buffer layout: element array pointer at +0, byte size at +0xC.
    // Last 0x10-byte entry of the array; its refcount sits at +8.
    NiRefObject* obj = (NiRefObject*)*(volatile long**)(*(char**)buffer + (unsigned)(buffer->stack.size - 0x10));  // src: GUESS (medium)
    if (obj && _InterlockedExchangeAdd((volatile long*)&obj->_refCount, -1) == 1) {  // src: GUESS (medium)
        // Last reference dropped: call the object's vtable slot 1 (destructor-like).
        obj->DeleteThis();
        buffer->stack.size -= 0x10;
    } else {
        buffer->stack.size -= 0x10;
    }
}

// sub_1408b0ba0  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorOrbitDistant>::Exit  // src: FO4_PDB (CombatBehaviorTreeNodeObjectBase<CombatBehaviorOrbitDistant>::Exit, vtable sim 0.83)
void CombatBehaviorTreeNodeObjectBase::Exit_CombatBehaviorOrbitDistant(CombatBehaviorThread* apThread /* name src: FO4_PDB */) {
    SKD_FN(1408b0ba0);
    CombatBehaviorThread* self = apThread;  // src: GUESS (medium) (array holder addressed by a2, not the header layout)
    // Ref-counted object at the last 8-byte slot of the array; the count is at self+0xC.
    NiRefObject* refCounted = (NiRefObject*)*(volatile long**)(self->stack.buffer + (unsigned int)(self->stack.size - 8));  // src: GUESS (medium)
    if (refCounted && _InterlockedExchangeAdd((volatile long*)&refCounted->_refCount, -1) == 1) {
        refCounted->DeleteThis();
        self->stack.size -= 8;
    } else {
        self->stack.size -= 8;
    }
}

// sub_1408b0bf0  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorPerchAttack>::Exit  // src: LE_MAP (?Exit@?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorPerchAttack@@@@UBEXPAVCombatBehaviorThread@@@Z, matched by vtable slot 0x3 of ?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorPerchAttack@@ +1 more)
void CombatBehaviorTreeNodeObjectBase::Exit_CombatBehaviorPerchAttack(CombatBehaviorThread* slotBuf /* src: GUESS (low) (0x20-stride array header: data ptr at +0, count at +0xC) */) {
    SKD_FN(1408b0bf0);
    Struct_1408b0bf0_entry* entry = (Struct_1408b0bf0_entry*)(*(char**)slotBuf + slotBuf->stackPos);  // src: GUESS (medium) (indexed entry chosen by the index at +0x120)
    if (entry->unk14 == 0.0f && entry->unk1C != 0.0f) {
        Struct_14055f590_threadBlk* tlsData = (Struct_14055f590_threadBlk*)((char**)__readgsqword(0x58))[(g_tls_index)];  // src: GUESS (medium) (thread-local storage block)
        Struct_1408b0bf0_manager* manager = (Struct_1408b0bf0_manager*)*(char**)(((Struct_140881900_tls_6a0*)tlsData->unk6A0)->unk158 + 0x20);  // src: GUESS (low) (per-thread manager object)
        Struct_14087f3a0_p* ownerObj = 0;  // src: GUESS (low) (object whose refcount is released below)
        __int64 refObjBits;  // src: GUESS (low) (pointer-sized value taken from manager)
        unsigned int handleId;  // src: GUESS (low) (32-bit handle taken from manager)
        if (manager->unkC8) {
            refObjBits = manager->unkD0;
            handleId = 0;
        } else {
            handleId = manager->unk28;
            refObjBits = 0;
        }
        unsigned int handleArg = handleId;  // src: GUESS (low) (copy passed by address to the handle resolver)
        __int64 unusedCopy = refObjBits;  // src: GUESS (low)
        __int64 resolved[2];  // src: GUESS (low) (out-slot of the handle resolver)
        resolved[0] = 0;
        if (handleId) {
            BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handleArg, (char**)resolved);  // BSPointerHandle::get
            ownerObj = (Struct_14087f3a0_p*)resolved[0];
            refObjBits = resolved[0];
        }
        resolved[1] = refObjBits;
        if (refObjBits)
            Actor_ClearFurnitureReservation((void*)refObjBits);  // Actor::ExitFurniture
        if (ownerObj && ((_InterlockedExchangeAdd((volatile long*)&ownerObj->unk28, -1) - 1) & 0x3FF) == 0)
            ((NiRefObject*)&ownerObj->unk20)->DeleteThis();
    }
    Struct_1408b2340_subObject* tail = (Struct_1408b2340_subObject*)(*(char**)slotBuf + (unsigned int)(slotBuf->stack.size - 0x20));  // src: GUESS (medium) (last 0x20-byte entry, popped below)
    NiRefObject* refB = (NiRefObject*)tail->unk08;  // src: GUESS (low) (ref-counted member at +8)
    if (refB && _InterlockedExchangeAdd((volatile long*)&refB->_refCount, -1) == 1)
        refB->DeleteThis();
    NiRefObject* refA = (NiRefObject*)tail->unk00;  // src: GUESS (low) (ref-counted member at +0)
    if (refA && _InterlockedExchangeAdd((volatile long*)&refA->_refCount, -1) == 1)
        refA->DeleteThis();
    slotBuf->stack.size -= 0x20;
}

// sub_1408b10b0  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorFallbackSelector<WeightedRandomChildSelector> >::GetType  // src: LE_MAP (?GetType@?$CombatBehaviorTreeNodeObjectBase@V?$CombatBehaviorFallbackSelector@VWeightedRandomChildSelector@@@@@@UBEABVBSFixedString@@XZ, pair by vtable; it stands only in the vtables of this class and of those that derive from it; CommonLib: CombatBehaviorTreeNodeObject::GetType)
// CombatBehaviorTreeNodeObject<CombatBehaviorFallbackSelector<WeightedRandomChildSelector>>: returns the function-local static BSFixedString "CombatBehaviorTreeNodeObject"
// (magic static: guard at DAT_1432553e8+8, epoch check, BSFixedString ctor, atexit dtor thunk sub_1417a2530).
// The guard has no initdata label of its own, so it is addressed as DAT_1432553e8+8 (retail 0x1432553f0).
void* CombatBehaviorTreeNodeObjectBase::GetType() {
    SKD_FN(1408b10b0);
    int* guard = (int*)(g_CombatBehaviorTreeNodeObjectBase_GetType_b10b0_data + 8);  // src: GUESS (medium) magic-static init guard
    if (*guard > boot_tls2a08) {
        crt_Init_thread_header(guard);
        if (*guard == -1) {
            BSFixedString_ctor_b0f90((char**)g_CombatBehaviorTreeNodeObjectBase_GetType_b10b0_data, "CombatBehaviorTreeNodeObject");
            crt_atexit(BSFixedString_Release_On_a2530);
            crt_Init_thread_footer(guard);
        }
    }
    return g_CombatBehaviorTreeNodeObjectBase_GetType_b10b0_data;
}

// sub_1408b1380  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorLand>::GetType  // src: LE_MAP (?GetType@?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorLand@@@@UBEABVBSFixedString@@XZ, matched by vtable slot 0x9 of ?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorLand@@ +2 more)
// Function-local magic static getter for CombatBehaviorTreeNodeObject (thread-safe init, atexit dtor).
void* CombatBehaviorTreeNodeObjectBase::GetType_CombatBehaviorLand() {
    SKD_FN(1408b1380);
    // TLS block for this thread; the slot index is in DAT_14369a278.
    char** threadLocalSlots = (char**)__readgsqword(0x58);  // src: GUESS (medium)
    Struct_14088afa0_moduleTlsBlock* threadState = (Struct_14088afa0_moduleTlsBlock*)threadLocalSlots[g_tls_index];  // src: GUESS (low)
    // Fast path: this thread's init count already covers the guard.
    if (CombatBehaviorTreeNodeObjectBase_CombatBehaviorLand_GetType_guard <= threadState->unk2A08)
        return &CombatBehaviorTreeNodeObjectBase_CombatBehaviorLand_GetType_static_data[0];
    crt_Init_thread_header(&CombatBehaviorTreeNodeObjectBase_CombatBehaviorLand_GetType_guard);
    if (CombatBehaviorTreeNodeObjectBase_CombatBehaviorLand_GetType_guard != -1)
        return &CombatBehaviorTreeNodeObjectBase_CombatBehaviorLand_GetType_static_data[0];
    try {
        BSFixedString_ctor_b0f90((char**)&CombatBehaviorTreeNodeObjectBase_CombatBehaviorLand_GetType_static_data[0], "CombatBehaviorTreeNodeObject");
        crt_atexit(dtor_1417a2580);
    } catch (...) {
        throw;
    }
    crt_Init_thread_footer(&CombatBehaviorTreeNodeObjectBase_CombatBehaviorLand_GetType_guard);
    return &CombatBehaviorTreeNodeObjectBase_CombatBehaviorLand_GetType_static_data[0];
}

// sub_1408b1410  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorLandNearby>::GetType  // src: LE_MAP (?GetType@?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorLandNearby@@@@UBEABVBSFixedString@@XZ, pair by vtable; it stands only in the vtables of this class and of those that derive from it; CommonLib: CombatBehaviorTreeNodeObject::GetType)
// CombatBehaviorTreeNodeObject1<CombatBehaviorLandNearby,float>: returns the function-local static BSFixedString "CombatBehaviorTreeNodeObject"
// (magic static: guard at DAT_143255368+8, epoch check, BSFixedString ctor, atexit dtor thunk sub_1417a2590).
// The guard has no initdata label of its own, so it is addressed as DAT_143255368+8 (retail 0x143255370).
void* CombatBehaviorTreeNodeObjectBase::GetType_CombatBehaviorLandNearby() {
    SKD_FN(1408b1410);
    int* guard = (int*)(g_CombatBehaviorTreeNodeObjectBase_GetType_b1410_data + 8);  // src: GUESS (high) (magic static guard word at +8)
    if (*guard > boot_tls2a08) {
        crt_Init_thread_header(guard);
        if (*guard == -1) {
            BSFixedString_ctor_b0f90((char**)g_CombatBehaviorTreeNodeObjectBase_GetType_b1410_data, "CombatBehaviorTreeNodeObject");
            crt_atexit(BSFixedString_Release_On_a2590);
            crt_Init_thread_footer(guard);
        }
    }
    return g_CombatBehaviorTreeNodeObjectBase_GetType_b1410_data;
}

// sub_1408b1650  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorTakeoff>::GetType  // src: LE_MAP (?GetType@?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorTakeoff@@@@UBEABVBSFixedString@@XZ, pair by vtable; it stands only in the vtables of this class and of those that derive from it; CommonLib: CombatBehaviorTreeNodeObject::GetType)
// CombatBehaviorTreeNodeObject<CombatBehaviorTakeoff>: returns the function-local static BSFixedString "CombatBehaviorTreeNodeObject"
// (magic static: guard at DAT_143255428+8, epoch check, BSFixedString ctor, atexit dtor thunk sub_1417a25d0).
// The guard has no initdata label of its own, so it is addressed as DAT_143255428+8 (retail 0x143255430).
void* CombatBehaviorTreeNodeObjectBase::GetType_CombatBehaviorTakeoff() {
    SKD_FN(1408b1650);
    int* guard = (int*)(g_CombatBehaviorTreeNodeObjectBase_CombatBehaviorTakeoff_GetType_data + 8);  // src: GUESS (medium)
    if (*guard > boot_tls2a08) {
        crt_Init_thread_header(guard);
        if (*guard == -1) {
            BSFixedString_ctor_b0f90((char**)g_CombatBehaviorTreeNodeObjectBase_CombatBehaviorTakeoff_GetType_data, "CombatBehaviorTreeNodeObject");
            crt_atexit(BSFixedString_Release_On_a25d0);
            crt_Init_thread_footer(guard);
        }
    }
    return g_CombatBehaviorTreeNodeObjectBase_CombatBehaviorTakeoff_GetType_data;
}

// sub_1408b18c0  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorDynamicSelector<ConditionalChildSelector> >::LoadGame  // src: LE_MAP (?LoadGame@?$CombatBehaviorTreeNodeObjectBase@V?$CombatBehaviorDynamicSelector@VConditionalChildSelector@@@@@@UBEXPAVCombatBehaviorThread@@PAVBGSLoadFormBuffer@@@Z, matched by vtable slot 0x7 of ?$CombatBehaviorTreeNodeObjectBase@V?$CombatBehaviorDynamicSelector@VConditionalChildSelector@@@@ +1 more)
// sub_1408b18c0: reads a 0x20-byte record from a2, fills per-object fields at a2+0x120 offset, and tail-calls sub_1408734d0.
long long CombatBehaviorTreeNodeObjectBase::LoadGame_CombatBehaviorDynamicSelector(CombatBehaviorThread* object /* src: GUESS (medium) */, BGSLoadGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(1408b18c0);
    unsigned char record[0x20];  // src: GUESS (medium)
    ByteBuffer_ReserveAdvance((void**)object, (Struct_14055f110*)record, 0x20);
    unsigned dataOffset = ((Struct_14055f110*)record)->unk08;  // src: GUESS (medium) [retyped record -> Struct_14055f110: GUESS (confidence: low), read off the code]
    Struct_1408b18c0_entry* entry = (Struct_1408b18c0_entry*)(*(char**)object + dataOffset);  // src: GUESS (medium)
    char* result = 0;  // src: GUESS (medium)
    entry->unk08 = 0;
    entry->unk10 = -1;
    *(unsigned long long*)&entry->unk14 = 0x3f800000ULL;
    entry->unk1C = 0;
    entry->unk18 = AITimer_fTimer;
    entry->unk1C = 0x3f800000;
    Struct_1408b18c0_fields* fields = (Struct_1408b18c0_fields*)(*(char**)object + object->stackPos);  // src: GUESS (medium)
    stream->LoadDataEndian(((Struct_1408b18c0_fields_2*)fields)->unk10, 4);
    stream->LoadDataEndian(((Struct_1408b18c0_fields_2*)fields)->unk14, 4);
    AITimer_LoadGame(&((Struct_1408b18c0_fields_2*)fields)->unk18, stream);
    char* tls = (char*)__readgsqword(0x58);
    Struct_1408b18c0_tlsData* tlsData = (Struct_1408b18c0_tlsData*)*(char**)(*(char**)(tls + (unsigned long long)g_tls_index * 8) + 0x6a0);  // src: GUESS (low)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Opaque_1408b18c0_mem* mem = (Opaque_1408b18c0_mem*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x198ULL, 0, false);  // src: GUESS (medium)
    if (mem)
        result = (char*)CombatBehaviorThread_ctor((void**)mem, tlsData->unk158, tlsData);
    fields->unk08 = result;
    CombatBehaviorThread_SetCurrentNode(result, (char*)tlsData->unk138);
    CombatBehaviorThread::Load(stream, (CombatBehaviorThread*)*(long long*)&fields->unk08);
    return 0;
}

// sub_1408b1a10  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorFallbackSelector<WeightedRandomChildSelector> >::LoadGame  // src: LE_MAP (?LoadGame@?$CombatBehaviorTreeNodeObjectBase@V?$CombatBehaviorFallbackSelector@VWeightedRandomChildSelector@@@@@@UBEXPAVCombatBehaviorThread@@PAVBGSLoadFormBuffer@@@Z, matched by vtable slot 0x7 of ?$CombatBehaviorTreeNodeObjectBase@V?$CombatBehaviorFallbackSelector@VWeightedRandomChildSelector@@@@ +1 more)
// sub_1408b1a10: fills a 12-byte slot record in a2's buffer and tail-calls sub_140637e70(a3, slot+8, 4).
void CombatBehaviorTreeNodeObjectBase::LoadGame_WeightedRandomChildSelector(CombatBehaviorThread* buffer /* src: GUESS (medium) */, BGSLoadGameBuffer* src /* src: GUESS (medium) */) {
    SKD_FN(1408b1a10);
    struct {
        void* reserved;  // src: GUESS (low)
        unsigned offset;  // src: GUESS (medium)
    } alloc;  // src: GUESS (low)
    // ReserveAdvance hands back the offset of a 12-byte slot in the buffer
    ByteBuffer_ReserveAdvance((void**)buffer, (Struct_14055f110*)&alloc, 0xC);
    Struct_1408b1a10_slot* slot = (Struct_1408b1a10_slot*)(*(char**)buffer + alloc.offset);  // src: GUESS (medium)
    slot->unk04 = 0;
    slot->unk08 = 0xFFFFFFFF;
    Struct_1408b1a10_record* record = (Struct_1408b1a10_record*)(*(char**)buffer + buffer->stackPos);  // src: GUESS (medium)
    WeightedRandomChildSelector_LoadGame((char*)&record->unk04, (char*)src);
    return src->LoadDataEndian(&record->unk08, 4);
}

// sub_1408b1a90  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorDiveBomb>::LoadGame  // src: FO4_PDB (CombatBehaviorTreeNodeObjectBase<CombatBehaviorDiveBomb>::LoadGame, vtable sim 0.80)
unsigned long long CombatBehaviorTreeNodeObjectBase::LoadGame_CombatBehaviorDiveBomb(void** buffer /* src: GUESS (medium) */, BGSLoadGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(1408b1a90);
    unsigned int buf[4];  // sub_14055f110 writes {ptr; u32 @+8} (0xc)
    ByteBuffer_ReserveAdvance(buffer, (Struct_14055f110*)buf, 8);
    *(unsigned long long*)((char*)*buffer + buf[2]) = 0;
    volatile long** slot = (volatile long**)((char*)*buffer + ((Struct_14055fb00_slot*)buffer)->unk120);  // src: GUESS (medium)
    unsigned long long newPtr = (unsigned long long)sub_140855090(stream);  // src: GUESS (medium)
    volatile long* oldPtr = *slot;  // src: GUESS (medium)
    if (oldPtr != (volatile long*)newPtr) {
        if (newPtr)
            _InterlockedIncrement((volatile long*)((Struct_14087f3a0_unk20*)newPtr)->unk08);  // addref at +8
        *slot = (volatile long*)newPtr;
        if (oldPtr) {
            newPtr = (unsigned int)_InterlockedExchangeAdd(oldPtr + 2, -1);  // release; refcount at +8
            if ((unsigned int)newPtr == 1)
                return ((unsigned long long (*)(volatile long*))(*(const NiRefObject_vtbl**)oldPtr)->DeleteThis)(oldPtr);  // vtbl slot 1: destroy
        }
    }
    return newPtr;  // src: GUESS (low)
}

// sub_1408b1b20  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorFlyingAttack>::LoadGame  // src: LE_MAP (?LoadGame@?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorFlyingAttack@@@@UBEXPAVCombatBehaviorThread@@PAVBGSLoadFormBuffer@@@Z, matched by vtable slot 0x7 of ?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorFlyingAttack@@ +1 more)
// sub_1408b1b20: refresh three refcounted slots + float triple from stream a3, then tail-call sub_140637e70(a3, +0x18, 12)
void CombatBehaviorTreeNodeObjectBase::LoadGame_CombatBehaviorFlyingAttack(CombatBehaviorThread* self__p /* src: GUESS (medium) */, BGSLoadGameBuffer* stream /* src: GUESS (high) */) {
    SKD_FN(1408b1b20);
    CombatBehaviorThread* self = self__p;
    struct {
        char buf[8];
        unsigned count;
    } loc;  // src: GUESS (low) buf = out-buffer, count = returned entry offset
    ByteBuffer_ReserveAdvance((void**)self, (Struct_14055f110*)loc.buf, 0x30);
    Struct_1408b1b20_entry* entry = (Struct_1408b1b20_entry*)(self->stack.buffer + loc.count);  // src: GUESS (medium)
    entry->unk00 = 0;
    entry->unk08 = 0;
    entry->unk10 = 0;
    entry->unk18 = NiPoint3_ZERO;
    entry->unk1C = g_HighProcessData_ctor_float;
    entry->unk20 = g_HighProcessData_ctor_float_2;
    *(uint64_t*)&entry->unk24 = 0;
    Struct_1408b1b20_slots* slots = (Struct_1408b1b20_slots*)(self->stack.buffer + self->stackPos);  // src: GUESS (medium)

    // slot 0: swap in new object, release old one
    CombatProjectileAimController* newObj0 = sub_140855090(stream);  // src: GUESS (medium)
    NiRefObject* oldObj0 = (NiRefObject*)slots->unk00;  // src: GUESS (medium)
    if (slots->unk00 != (void*)newObj0) {
        if (newObj0)
            _InterlockedIncrement((volatile long*)(&newObj0->_refCount));
        slots->unk00 = newObj0;
        if (oldObj0 && _InterlockedExchangeAdd((volatile long*)&oldObj0->_refCount, -1) == 1)
            oldObj0->DeleteThis();
    }

    // slot 1: swap in new object, release old one
    CombatProjectileAimController* newObj1 = sub_140855090(stream);  // src: GUESS (medium)
    NiRefObject* oldObj1 = (NiRefObject*)slots->unk08;  // src: GUESS (medium)
    if ((volatile long*)oldObj1 != (volatile long*)newObj1) {
        if (newObj1)
            _InterlockedIncrement((volatile long*)(&newObj1->_refCount));
        slots->unk08 = newObj1;
        if (oldObj1 && _InterlockedExchangeAdd((volatile long*)&oldObj1->_refCount, -1) == 1)
            oldObj1->DeleteThis();
    }

    // slot 2: swap in new object, release old one
    CombatProjectileAimController* newObj2 = sub_140855090(stream);  // src: GUESS (medium)
    NiRefObject* oldObj2 = (NiRefObject*)slots->unk10;  // src: GUESS (medium)
    if ((volatile long*)oldObj2 != (volatile long*)newObj2) {
        if (newObj2)
            _InterlockedIncrement((volatile long*)(&newObj2->_refCount));
        slots->unk10 = newObj2;
        if (oldObj2 && _InterlockedExchangeAdd((volatile long*)&oldObj2->_refCount, -1) == 1)
            oldObj2->DeleteThis();
    }

    AITimer_LoadGame(&slots->unk24, stream);
    return stream->LoadDataEndian(&slots->unk18, 0xCu);
}

// sub_1408b1c70  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorGroundAttack>::LoadGame  // src: LE_MAP (?LoadGame@?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorGroundAttack@@@@UBEXPAVCombatBehaviorThread@@PAVBGSLoadFormBuffer@@@Z, matched by vtable slot 0x7 of ?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorGroundAttack@@ +1 more)
void CombatBehaviorTreeNodeObjectBase::LoadGame_CombatBehaviorGroundAttack(CombatBehaviorThread* record /* src: GUESS (medium) */, BGSLoadGameBuffer* source /* src: GUESS (medium) */) {
    SKD_FN(1408b1c70);
    void* copyBuf[3];  // src: GUESS (low) 0x18-byte scratch copy of record
    (void**)ByteBuffer_ReserveAdvance((void**)record, (Struct_14055f110*)copyBuf, 0x18);
    unsigned dataOffset = ((Struct_140879be0_rec*)copyBuf)->unk08;  // src: GUESS (medium) offset into record's base block
    Struct_1408b22d0_entry* slots = (Struct_1408b22d0_entry*)(*(char**)record + dataOffset);  // src: GUESS (medium) slot array being reset
    ++unsigned_CombatBehaviorGroundAttack_uiActiveCount;
    slots->unk00 = 0;
    slots->unk08 = 0;
    slots->unk10 = 0;
    Struct_1408b1c70_entry* entry = (Struct_1408b1c70_entry*)(*(char**)record + record->stackPos);  // src: GUESS (medium) pointer pair entry
    // First slot: take a ref on the new object, drop the ref on the old one (release when count hits 0).
    CombatProjectileAimController* newPtrA = sub_140855090(source);  // src: GUESS (medium) resolved object for first slot
    NiRefObject* oldPtrA = (NiRefObject*)entry->unk00;  // src: GUESS (medium) previous first pointer
    if (entry->unk00 != (void*)newPtrA) {
        if (newPtrA)
            _InterlockedIncrement((volatile long*)(&newPtrA->_refCount));
        entry->unk00 = newPtrA;
        if (oldPtrA && _InterlockedExchangeAdd((volatile long*)&oldPtrA->_refCount, -1) == 1)
            oldPtrA->DeleteThis();
    }
    // Second slot: same ref-swap pattern as the first.
    CombatProjectileAimController* newPtrB = sub_140855090(source);  // src: GUESS (medium) resolved object for second slot
    NiRefObject* oldPtrB = (NiRefObject*)entry->unk08;  // src: GUESS (medium) previous second pointer
    if (oldPtrB != (void*)newPtrB) {
        if (newPtrB)
            _InterlockedIncrement((volatile long*)(&newPtrB->_refCount));
        entry->unk08 = newPtrB;
        if (oldPtrB && _InterlockedExchangeAdd((volatile long*)&oldPtrB->_refCount, -1) == 1)
            oldPtrB->DeleteThis();
    }
    AITimer_LoadGame(&entry->unk10, source);
}

// sub_1408b1d50  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorHover>::LoadGame  // src: LE_MAP (?LoadGame@?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorHover@@@@UBEXPAVCombatBehaviorThread@@PAVBGSLoadFormBuffer@@@Z, matched by vtable slot 0x7 of ?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorHover@@ +1 more)
// Fills a 0x18-byte record at self's buffer, then swaps two refcounted pointer slots from stream and tail-calls sub_140736f20.
void CombatBehaviorTreeNodeObjectBase::LoadGame_CombatBehaviorHover(CombatBehaviorThread* self__p, BGSLoadGameBuffer* stream) {
    SKD_FN(1408b1d50);
    CombatBehaviorThread* self = self__p;
    void* buf[3];
    ByteBuffer_ReserveAdvance((void**)self, (Struct_14055f110*)buf, 0x18);
    unsigned off = ((Struct_14055f110*)buf)->unk08;  // src: GUESS (medium) offset read from record field +8 [retyped member Struct_14055f110: GUESS (confidence: low), read off the code]
    Struct_1408b22d0_entry* slot = (Struct_1408b22d0_entry*)(self->stack.buffer + off);  // src: GUESS (medium) slot inside the buffer at record offset
    ++unsigned_int_CombatBehaviorTrackedFlightAction_CombatBehaviorHover_uiActiveCount;
    slot->unk00 = 0;
    slot->unk08 = 0;
    slot->unk10 = 0;
    Struct_1408b1c70_entry* pair = (Struct_1408b1c70_entry*)(self->stack.buffer + self->stackPos);  // src: GUESS (medium) two-pointer pair at +0x120 offset
    CombatProjectileAimController* newPtrA = sub_140855090(stream);  // src: GUESS (medium) new refcounted object from stream
    NiRefObject* oldPtrA = (NiRefObject*)pair->unk00;  // src: GUESS (medium) previous object in first pair slot
    if (pair->unk00 != (void*)newPtrA) {
        if (newPtrA)
            _InterlockedIncrement((volatile long*)(&newPtrA->_refCount));
        pair->unk00 = newPtrA;
        if (oldPtrA && _InterlockedExchangeAdd((volatile long*)&oldPtrA->_refCount, -1) == 1)
            oldPtrA->DeleteThis();
    }
    CombatProjectileAimController* newPtrB = sub_140855090(stream);  // src: GUESS (medium) new refcounted object from stream
    NiRefObject* oldPtrB = (NiRefObject*)pair->unk08;  // src: GUESS (medium) previous object in second pair slot
    if ((void*)oldPtrB != (void*)newPtrB) {
        if (newPtrB)
            _InterlockedIncrement((volatile long*)(&newPtrB->_refCount));
        pair->unk08 = newPtrB;
        if (oldPtrB && _InterlockedExchangeAdd((volatile long*)&oldPtrB->_refCount, -1) == 1)
            oldPtrB->DeleteThis();
    }
    AITimer_LoadGame(&pair->unk10, stream);
}

// sub_1408b1e30  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorLand>::LoadGame  // src: LE_MAP (?LoadGame@?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorLand@@@@UBEXPAVCombatBehaviorThread@@PAVBGSLoadFormBuffer@@@Z, matched by vtable slot 0x7 of ?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorLand@@ +2 more)
void CombatBehaviorTreeNodeObjectBase::LoadGame_CombatBehaviorLand(CombatBehaviorThread* self /* src: GUESS (medium) */, BGSLoadGameBuffer* target /* src: GUESS (low) */) {
    SKD_FN(1408b1e30);
    unsigned char snapshot[0x18];  // src: GUESS (medium) copy of the 0x18-byte state block
    ByteBuffer_ReserveAdvance((void**)self, (Struct_14055f110*)snapshot, 0x18);
    unsigned offset = ((Struct_140879be0_rec*)snapshot)->unk08;  // src: GUESS (medium) record offset from snapshot
    Struct_1408b1e30_record* record = (Struct_1408b1e30_record*)(self->stack.buffer + offset);  // src: GUESS (medium) record inside self's base buffer
    ++unsigned_int_CombatBehaviorTrackedFlightAction_CombatBehaviorLand_uiActiveCount;
    record->unk00 = 0;
    record->unk08 = 0;
    record->unk10 = 0x7F7FFFFF;
    CombatBehaviorLand_LoadGame((volatile long**)(self->stack.buffer + self->stackPos), target);
}

// sub_1408b1e90  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorLandNearby>::LoadGame  // src: LE_MAP (?LoadGame@?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorLandNearby@@@@UBEXPAVCombatBehaviorThread@@PAVBGSLoadFormBuffer@@@Z, matched by vtable slot 0x7 of ?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorLandNearby@@ +1 more)
// sub_1408b1e90: allocate 0x18-byte slot via sub_14055f110, zero it, set 0x7F7FFFFF at +0x10, tail-call sub_1408ab810.
void* CombatBehaviorTreeNodeObjectBase::LoadGame_CombatBehaviorLandNearby(CombatBehaviorThread* apThread /* name src: FO4_PDB */, BGSLoadGameBuffer* target /* src: GUESS (low) */) {
    SKD_FN(1408b1e90);
    void* slotInfo[3];  // src: GUESS (medium) out buffer filled by the allocator
    CombatBehaviorThread* self = apThread;  // src: GUESS (medium) object the pool belongs to; layout not in shown headers
    ByteBuffer_ReserveAdvance((void**)self, (Struct_14055f110*)slotInfo, 0x18);
    unsigned slotOffset = ((Struct_14055f110*)slotInfo)->unk08;  // src: GUESS (medium) offset of new slot in the pool [retyped member Struct_14055f110: GUESS (confidence: low), read off the code]
    Struct_1408b1e90_slot* slot = (Struct_1408b1e90_slot*)(self->stack.buffer + slotOffset);  // src: GUESS (medium) newly allocated 0x18-byte slot
    ++(*(int*)&unsigned_int_CombatBehaviorTrackedFlightAction_CombatBehaviorLand_uiActiveCount);
    slot->unk00 = 0;
    slot->unk08 = 0;
    slot->unk10 = 0x7F7FFFFF;  // float max; initial sentinel value
    return ((void* (*)(void* base, BGSLoadGameBuffer* a3))CombatBehaviorLand_LoadGame)(self->stack.buffer + self->stackPos, target);
}

// sub_1408b1ef0  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorOrbit>::LoadGame  // src: FO4_PDB (CombatBehaviorTreeNodeObjectBase<CombatBehaviorOrbit>::LoadGame, vtable sim 0.77)
// Refcounted pointer-slot swap at object+0x120, then tail-call sub_140736f20 on the slot's +8 subobject.
void CombatBehaviorTreeNodeObjectBase::LoadGame_CombatBehaviorOrbit(CombatBehaviorThread* owner /* src: GUESS (medium) */, BGSLoadGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(1408b1ef0);
    Struct_14055f110 buf;  // src: GUESS (medium) scratch copy of the table header
    ByteBuffer_ReserveAdvance((void**)owner, &buf, 0x10);
    Struct_1408b2340_subObject* slot = (Struct_1408b2340_subObject*)(*(char**)owner + buf.unk08);  // src: GUESS (medium) entry base from buf+8 offset
    slot->unk00 = 0;
    slot->unk08 = 0;
    Struct_14088b990_refSlot* slotPtr = (Struct_14088b990_refSlot*)(*(char**)owner + owner->stackPos);  // src: GUESS (medium) pointer slot at +0x120
    CombatProjectileAimController* newObj = sub_140855090(stream);  // src: GUESS (medium) object returned for the stream
    NiRefObject* oldObj = (NiRefObject*)slotPtr->unk00;  // src: GUESS (medium) previously held object
    if (slotPtr->unk00 != (void*)newObj) {
        // Take a reference on the new object before releasing the old one.
        if (newObj)
            _InterlockedIncrement((volatile long*)(&newObj->_refCount));
        slotPtr->unk00 = newObj;
        if (oldObj && _InterlockedExchangeAdd((volatile long*)&oldObj->_refCount, -1) == 1)
            oldObj->DeleteThis();
    }
    return AITimer_LoadGame(&slotPtr->unk08, stream);
}

// sub_1408b1f90  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorOrbitDistant>::LoadGame  // src: FO4_PDB (CombatBehaviorTreeNodeObjectBase<CombatBehaviorOrbitDistant>::LoadGame, vtable sim 0.80)
long long CombatBehaviorTreeNodeObjectBase::LoadGame_CombatBehaviorOrbitDistant(void** holder /* src: GUESS (medium) */, BGSLoadGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(1408b1f90);
    Struct_14055f110 readBuf;  // src: GUESS (low) out-buffer filled by sub_14055f110: {ptr; u32 offset @+8} [retyped readBuf -> Struct_14055f110: GUESS (confidence: low), read off the code]
    ByteBuffer_ReserveAdvance(holder, &readBuf, 8);
    unsigned slotOffset = readBuf.unk08;  // src: GUESS (medium) offset read from readBuf+8
    *(unsigned long long*)((char*)*holder + slotOffset) = 0;
    volatile long** slotPtr = (volatile long**)((char*)*holder + ((Struct_14055fb00_slot*)holder)->unk120);  // src: GUESS (medium) slot at +0x120
    long long result = (long long)sub_140855090(stream);
    volatile long* oldValue = *slotPtr;  // src: GUESS (medium) previous refcounted pointer
    if ((long long)oldValue != result) {
        if (result)
            _InterlockedIncrement((volatile long*)(result + 8));
        *slotPtr = (volatile long*)result;
        if (oldValue) {
            result = (unsigned)_InterlockedExchangeAdd(oldValue + 2, -1);
            if ((unsigned)result == 1)
                return ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)oldValue)->DeleteThis)(oldValue);
        }
    }
    return result;
}

// sub_1408b2020  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorPerchAttack>::LoadGame  // src: LE_MAP (?LoadGame@?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorPerchAttack@@@@UBEXPAVCombatBehaviorThread@@PAVBGSLoadFormBuffer@@@Z, matched by vtable slot 0x7 of ?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorPerchAttack@@ +1 more)
void CombatBehaviorTreeNodeObjectBase::LoadGame_CombatBehaviorPerchAttack(CombatBehaviorThread* slots /* src: GUESS (medium) */, BGSLoadGameBuffer* source /* src: GUESS (medium) */) {
    SKD_FN(1408b2020);
    Struct_14055f110 buf[2];  // src: GUESS (low) scratch output of ReserveAdvance [retyped member Struct_14055f110: GUESS (confidence: low), read off the code]
    ByteBuffer_ReserveAdvance((void**)slots, buf, 0x20);
    unsigned slotOffset = buf->unk08;  // src: GUESS (medium)
    Struct_1408b2020_record* record = (Struct_1408b2020_record*)(*(char**)slots + slotOffset);  // src: GUESS (medium)
    // zero the 32-byte record
    record->unk00 = 0;
    record->unk10 = 0;
    record->unk08 = 0;
    record->unk18 = 0;
    Struct_1408b2020_slot* slot = (Struct_1408b2020_slot*)(*(char**)slots + slots->stackPos);  // src: GUESS (medium)
    CombatProjectileAimController* newPtr = sub_140855090(source);  // src: GUESS (medium)
    NiRefObject* oldPtr = (NiRefObject*)slot->unk00;  // src: GUESS (medium)
    // refcounted swap: addref new, release old (last ref calls vfunc +8)
    if (oldPtr != (void*)newPtr) {
        if (newPtr)
            _InterlockedIncrement((volatile long*)(&newPtr->_refCount));
        slot->unk00 = newPtr;
        if (oldPtr && _InterlockedExchangeAdd((volatile long*)&oldPtr->_refCount, -1) == 1)
            oldPtr->DeleteThis();
    }
    CombatProjectileAimController* newPtr2 = sub_140855090(source);  // src: GUESS (medium)
    NiRefObject* oldPtr2 = (NiRefObject*)slot->unk08;  // src: GUESS (medium)
    // same refcounted swap for the second slot
    if (oldPtr2 != (void*)newPtr2) {
        if (newPtr2)
            _InterlockedIncrement((volatile long*)(&newPtr2->_refCount));
        slot->unk08 = newPtr2;
        if (oldPtr2 && _InterlockedExchangeAdd((volatile long*)&oldPtr2->_refCount, -1) == 1)
            oldPtr2->DeleteThis();
    }
    AITimer_LoadGame(&slot->unk10, source);
    AITimer_LoadGame(&slot->unk18, source);
}

// sub_1408b2100  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorTakeoff>::LoadGame  // src: LE_MAP (by vtable slot, confidence: high: slot 0x7 of CombatBehaviorTreeNode; the LE vtable of the class has the same number of slots and this function there; 64 of 64 other sourced functions in this slot have the name)
void** CombatBehaviorTreeNodeObjectBase::LoadGame_CombatBehaviorTakeoff(void** self /* src: GUESS (medium) */) {
    SKD_FN(1408b2100);
    char buffer[24];  // src: GUESS (low) scratch out-buffer
    return ((void**)ByteBuffer_ReserveAdvance(self, (Struct_14055f110*)buffer, 1));
}

// sub_1408b2260  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorFallbackSelector<WeightedRandomChildSelector> >::SaveGame  // src: LE_MAP (?SaveGame@?$CombatBehaviorTreeNodeObjectBase@V?$CombatBehaviorFallbackSelector@VWeightedRandomChildSelector@@@@@@UBEXPAVCombatBehaviorThread@@PAVBGSSaveFormBuffer@@@Z, matched by vtable slot 0x6 of ?$CombatBehaviorTreeNodeObjectBase@V?$CombatBehaviorFallbackSelector@VWeightedRandomChildSelector@@@@ +1 more)
void CombatBehaviorTreeNodeObjectBase::SaveGame_WeightedRandomChildSelector(CombatBehaviorThread* holder /* src: GUESS (low) */, BGSSaveGameBuffer* out /* src: GUESS (medium) */) {
    SKD_FN(1408b2260);
    unsigned __int64 offset = holder->stackPos;  // src: GUESS (medium)
    Struct_1408b2260_base* base = (Struct_1408b2260_base*)(*(char**)holder + offset);  // src: GUESS (medium)
    sub_14086ff60(&base->unk04, out);
    out->SaveDataEndian(&base->unk08, 4u);
}

// sub_1408b22d0  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorFlyingAttack>::SaveGame  // src: LE_MAP (?SaveGame@?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorFlyingAttack@@@@UBEXPAVCombatBehaviorThread@@PAVBGSSaveFormBuffer@@@Z, matched by vtable slot 0x6 of ?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorFlyingAttack@@ +1 more)
// sub_1408b22d0: serialize one record from *(a2)+off(a2+0x120) into stream a3 (3 ptr writes, float block, 12-byte block)
void CombatBehaviorTreeNodeObjectBase::SaveGame_CombatBehaviorFlyingAttack(CombatBehaviorThread* rec /* src: GUESS (medium) */, BGSSaveGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(1408b22d0);
    // rec's first field points to a table; the u32 at rec+0x120 is the entry offset
    Struct_1408b22d0_entry* entry /* src: GUESS (medium) */ = (Struct_1408b22d0_entry*)(*(char**)rec + rec->stackPos);
    CombatObject_Save(stream, (VObj*)entry->unk00);
    CombatObject_Save(stream, (VObj*)entry->unk08);
    CombatObject_Save(stream, (VObj*)entry->unk10);
    AITimer_SaveGame((float*)&entry->unk24, stream);
    stream->SaveDataEndian(&entry->unk18, 0xCu);
}

// sub_1408b2340  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorGroundAttack>::SaveGame  // src: FO4_PDB (CombatBehaviorTreeNodeObjectBase<CombatBehaviorGroundAttack>::SaveGame, vtable sim 0.94)
// sub_1408b2340: resolve sub-object at a2+0x120 offset, serialise two slots via sub_140854fa0, then tail-call sub_140736e90.
void CombatBehaviorTreeNodeObjectBase::SaveGame_CombatBehaviorGroundAttack(CombatBehaviorThread* self /* src: GUESS (medium) */, BGSSaveGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(1408b2340);
    Struct_1408b2340_subObject* subObject = (Struct_1408b2340_subObject*)(self->stack.buffer + self->stackPos);  // src: GUESS (medium)
    CombatObject_Save(stream, (VObj*)subObject->unk00);
    CombatObject_Save(stream, (VObj*)subObject->unk08);
    AITimer_SaveGame((float*)&subObject->unk10, stream);
}

// sub_1408b2390  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorHover>::SaveGame  // src: FO4_PDB (CombatBehaviorTreeNodeObjectBase<CombatBehaviorHover>::SaveGame, vtable sim 0.87)
// sub_1408b2390: call sub_140854fa0 on two entries at base+off, then tail-call sub_140736e90(base+off+0x10, stream)
void CombatBehaviorTreeNodeObjectBase::SaveGame_CombatBehaviorHover(CombatBehaviorThread* self /* src: GUESS (medium) */, BGSSaveGameBuffer* stream /* src: GUESS (high) */) {
    SKD_FN(1408b2390);
    Struct_1408b2340_subObject* block = (Struct_1408b2340_subObject*)(self->stack.buffer + self->stackPos);  // src: GUESS (medium) sub-block at self->[0x120] offset
    CombatObject_Save(stream, (VObj*)block->unk00);  // SaveObjectReference, first entry
    CombatObject_Save(stream, (VObj*)block->unk08);  // SaveObjectReference, second entry
    return AITimer_SaveGame((float*)&block->unk10, stream);  // SaveGameVector2WithOffset (tail call)
}

// sub_1408b23e0  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorLand>::SaveGame  // src: FO4_PDB (CombatBehaviorTreeNodeObjectBase<CombatBehaviorLand>::SaveGame, vtable sim 0.73)
// sub_1408b23e0: reads a table base + uint32 offset from a2, calls sub_140854fa0 on two entries and sub_140639f00 on the 4-byte block at +0x10.
void CombatBehaviorTreeNodeObjectBase::SaveGame_CombatBehaviorLand(CombatBehaviorThread* self /* src: GUESS (medium) */, BGSSaveGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(1408b23e0);
    (void)((void*)this);
    // Table is located through the vtable-relative pointer; the uint32 at +0x120 is its offset.
    Struct_1408b2340_subObject* table = (Struct_1408b2340_subObject*)(self->stack.buffer + self->stackPos);  // src: GUESS (medium)
    CombatObject_Save(stream, (VObj*)table->unk00);
    CombatObject_Save(stream, (VObj*)table->unk08);
    stream->SaveDataEndian((char**)table + 2, 4u);
}

// sub_1408b2440  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorLandNearby>::SaveGame  // src: FO4_PDB (CombatBehaviorTreeNodeObjectBase<CombatBehaviorLandNearby>::SaveGame, vtable sim 0.73)
void CombatBehaviorTreeNodeObjectBase::SaveGame_CombatBehaviorLandNearby(CombatBehaviorThread* self /* src: GUESS (medium) (offset 0x120 read from it) */, BGSSaveGameBuffer* stream /* src: GUESS (medium) (passed as the stream to the save helpers) */) {
    SKD_FN(1408b2440);
    (void)((void*)this);
    // offset of the entry table, stored at +0x120 of self
    uint32_t dataOffset = self->stackPos;  // src: GUESS (medium)
    // entry table lives at the base pointer stored in self plus that offset
    VObj** entries = (VObj**)(self->stack.buffer + dataOffset);  // src: GUESS (medium)
    CombatObject_Save(stream, entries[0]);
    CombatObject_Save(stream, entries[1]);
    // the 4-byte value follows the two object refs in the table
    stream->SaveDataEndian(entries + 2, 4u);
}

// sub_1408b24a0  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorOrbit>::SaveGame  // src: FO4_PDB (CombatBehaviorTreeNodeObjectBase<CombatBehaviorOrbit>::SaveGame, vtable sim 0.93)
// Dispatches to sub_140854fa0 on the sub-object at (*a2 + a2->off32[0x120]), then tail-calls sub_140736e90 on its +8 member.
void CombatBehaviorTreeNodeObjectBase::SaveGame_CombatBehaviorOrbit(CombatBehaviorThread* owner /* src: GUESS (medium) */, BGSSaveGameBuffer* stream /* src: GUESS (high) */) {
    SKD_FN(1408b24a0);
    unsigned int subOffset = owner->stackPos;  // src: GUESS (medium)
    Struct_1408b24a0_subObj* subObj = (Struct_1408b24a0_subObj*)(*(char**)owner + subOffset);  // src: GUESS (medium)
    CombatObject_Save(stream, (VObj*)subObj->unk00);
    AITimer_SaveGame(&subObj->unk08, stream);
}

// sub_1408b2500  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorPerchAttack>::SaveGame  // src: LE_MAP (?SaveGame@?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorPerchAttack@@@@UBEXPAVCombatBehaviorThread@@PAVBGSSaveFormBuffer@@@Z, matched by vtable slot 0x6 of ?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorPerchAttack@@ +1 more)
// sub_1408b2500: resolves a1-relative record at *a2 + u32(a2+0x120), feeds two VObj fields to sub_140854fa0, then two float fields to sub_140736e90.
void CombatBehaviorTreeNodeObjectBase::SaveGame_CombatBehaviorPerchAttack(CombatBehaviorThread* record /* src: GUESS (medium) */, BGSSaveGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(1408b2500);
    // record holds a base pointer at +0 and a u32 offset at +0x120 to the target block
    Struct_1408b2500_block* block = (Struct_1408b2500_block*)(*(char**)record + record->stackPos);  // src: GUESS (low)
    CombatObject_Save(stream, *(VObj**)block);
    CombatObject_Save(stream, (VObj*)block->unk08);
    AITimer_SaveGame(&((Struct_1408b2500_block_2*)block)->unk10, stream);
    AITimer_SaveGame(&((Struct_1408b2500_block_2*)block)->unk18, stream);
}

// sub_1408b2690  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorDynamicSelector<ConditionalChildSelector> >::Update  // src: LE_MAP (?Update@?$CombatBehaviorTreeNodeObjectBase@V?$CombatBehaviorDynamicSelector@VConditionalChildSelector@@@@@@UBEXPAVCombatBehaviorThread@@@Z, matched by vtable slot 0x4 of ?$CombatBehaviorTreeNodeObjectBase@V?$CombatBehaviorDynamicSelector@VConditionalChildSelector@@@@ +1 more)
// sub_1408b2690: updates entry timer and state via TLS +0x6A0 context
void CombatBehaviorTreeNodeObjectBase::Update_CombatBehaviorDynamicSelector(CombatBehaviorThread* owner /* src: GUESS (medium) */) {
    SKD_FN(1408b2690);
    (void)((void*)this);
    Struct_1408b2690_entry* entry = (Struct_1408b2690_entry*)(*(char**)owner + owner->stackPos);  // src: GUESS (medium)
    Struct_14086d870* target = (Struct_14086d870*)entry->unk08;  // src: GUESS (medium)
    Struct_140882010* ctx = (Struct_140882010*)tls_6a0;  // src: GUESS (medium)
    CombatBehaviorTreeNode* ctxSub = (CombatBehaviorTreeNode*)ctx->unk138;  // src: GUESS (low)

    if ((target->unk138) == 0) {
        unsigned int state = target->status;  // src: GUESS (medium)
        if (state == 2) {
            unsigned int idx = entry->unk10;  // src: GUESS (medium)
            if (idx == 0xFFFFFFFFu) {
                sub_1408728f0((char*)ctx, (char*)(uintptr_t)state);
                return;
            }
            CombatBehavior_StartChildThread((char*)entry, target, idx, 1);
            float dur = entry->unk14;  // src: GUESS (low)
            float now = AITimer_fTimer;  // src: GUESS (low)
            entry->unk1C = dur;
            entry->unk18 = now;
            return;
        }
        if (state == 1) {
            CombatBehaviorThread_SetStatus((char*)ctx, (char*)(uintptr_t)state);
            ctx = (Struct_140882010*)tls_6a0;
        }
        CombatBehaviorThread_Ascend((char*)ctx);
        return;
    }

    if ((AITimer_fTimer - entry->unk18) > entry->unk1C &&
        target->status != 2) {
        int res = ConditionalChildSelector_SelectChild(&entry->unk01, (char*)ctxSub, -1);  // src: GUESS (low)
        if (res == entry->unk10) {
            float dur = entry->unk14;  // src: GUESS (low)
            float now = AITimer_fTimer;  // src: GUESS (low)
            entry->unk1C = dur;
            entry->unk18 = now;
            return;
        }
        Struct_14086d870* t = (Struct_14086d870*)entry->unk08;  // src: GUESS (low)
        entry->unk10 = res;
        CombatBehaviorThread_Abort((char*)t);
        ((Struct_1408afc70_tls_6a0*)tls_6a0)->unk150 |= 1u;
    }
}

// sub_1408b27c0  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorFallbackSelector<WeightedRandomChildSelector> >::Update  // src: LE_MAP (?Update@?$CombatBehaviorTreeNodeObjectBase@V?$CombatBehaviorFallbackSelector@VWeightedRandomChildSelector@@@@@@UBEXPAVCombatBehaviorThread@@@Z, matched by vtable slot 0x4 of ?$CombatBehaviorTreeNodeObjectBase@V?$CombatBehaviorFallbackSelector@VWeightedRandomChildSelector@@@@ +1 more)
// sub_1408b27c0: TLS module-block dispatch on a2 (tail-call to sub_1408b0010 or sub_140872fa0)
void CombatBehaviorTreeNodeObjectBase::Update_WeightedRandomChildSelector(CombatBehaviorThread* obj /* src: GUESS (medium) */) {
    SKD_FN(1408b27c0);
    Opaque_1408b27c0_objBase* objBase = (Opaque_1408b27c0_objBase*)(*(unsigned long long*)obj + obj->stackPos);  // src: GUESS (medium)
    Struct_1408b27c0_tlsState* tlsState = (Struct_1408b27c0_tlsState*)*(char**)(*(char**)((char*)__readgsqword(0x58) + (unsigned long long)g_tls_index * 8) + 0x6A0);  // src: GUESS (medium)
    // Only state 1 takes the direct path; anything else goes to CombatBehaviorThread::Ascend.
    if (tlsState->unk148 != 1) {
        CombatBehaviorThread_Ascend((char*)tlsState);
        return;
    }
    CombatBehaviorThread_SetStatus((char*)tlsState, 0);
    CombatBehaviorFallbackSelector_Enter((char*)objBase);
}

// sub_1408b2820  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorDiveBomb>::Update  // src: LE_MAP (by vtable slot, confidence: high: slot 0x4 of CombatBehaviorTreeNode; the LE vtable of the class has the same number of slots and this function there; 46 of 46 other sourced functions in this slot have the name)
// sub_1408b2820: resolves a[0x120]-indexed object, dispatches on its type tag (0x14) via TLS slot.
unsigned long long CombatBehaviorTreeNodeObjectBase::Update_CombatBehaviorDiveBomb(CombatBehaviorThread* combatNode /* src: GUESS (medium) */) {
    SKD_FN(1408b2820);
    Struct_140881f30_tlsSlot* entry = (Struct_140881f30_tlsSlot*)(*(char**)combatNode + combatNode->stackPos);  // src: GUESS (medium)
    ((CombatPath*)entry->unk00)->Update();
    unsigned typeTag = ((Struct_1408932d0_unk00*)entry->unk00)->unk14;  // src: GUESS (medium)
    if (typeTag == 5) {
        // TLS slot holds the current combat thread; type 5 entries hand off to Ascend
        Struct_140893360_tls* tls = (Struct_140893360_tls*)*(char**)((char*)__readgsqword(0x58) + (unsigned long long)(g_tls_index) * 8);  // src: GUESS (medium)
        Opaque_1408b2820_thread* thread = (Opaque_1408b2820_thread*)tls->unk6A0;  // src: GUESS (medium)
        CombatBehaviorThread_SetStatus((char*)thread, (char*)1);
        CombatBehaviorThread_Ascend((char*)thread);
        return 0;
    }
    unsigned long long index = (unsigned)(typeTag - 1);  // src: GUESS (low)
    if ((unsigned)index > 2) {
        Struct_140893360_tls* tls = (Struct_140893360_tls*)*(char**)((char*)__readgsqword(0x58) + (unsigned long long)(g_tls_index) * 8);  // src: GUESS (medium)
        CombatBehaviorThread_Ascend(tls->unk6A0);
        return 0;
    }
    return index;  // src: GUESS (low)
}

// sub_1408b2a40  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorOrbitDistant>::Update  // src: FO4_PDB (CombatBehaviorTreeNodeObjectBase<CombatBehaviorOrbitDistant>::Update, vtable sim 0.93)
// Conditional tail-call through the TLS slot at +0x6a0 after refreshing the object at a2+[a2+0x120].
void CombatBehaviorTreeNodeObjectBase::Update_CombatBehaviorOrbitDistant(CombatBehaviorThread* owner /* src: GUESS (medium) */) {
    SKD_FN(1408b2a40);
    Struct_140881f30_tlsSlot* slot = (Struct_140881f30_tlsSlot*)(*(char**)owner + owner->stackPos);  // src: GUESS (medium)
    ((CombatPath*)slot->unk00)->Update();
    Struct_1408b2a40_obj* obj = (Struct_1408b2a40_obj*)slot->unk00;  // src: GUESS (medium)
    if ((unsigned int)(obj->unk14 - 1) > 2) {
        char** tlsArray = (char**)__readgsqword(0x58);  // src: GUESS (medium)
        CombatBehaviorThread_Ascend(((Struct_1408b2a40_g_tls_index*)tlsArray[g_tls_index])->unk6A0);
    }
}

// sub_1408b2aa0  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorTakeoff>::Update  // src: LE_MAP (?Update@?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorTakeoff@@@@UBEXPAVCombatBehaviorThread@@@Z, matched by vtable slot 0x4 of ?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorTakeoff@@ +1 more)
// sub_1408b2aa0: template twin of sub_1408a9470 (retail code identical except nothing); ported from that file by twinport.py.
// Checks flag 0x80000 on TLS+0x6A0's current target and calls sub_140872fa0
void CombatBehaviorTreeNodeObjectBase::Update_CombatBehaviorTakeoff() {
    SKD_FN(1408b2aa0);
    Struct_140881f30_tlsSlot* tlsSlot = (Struct_140881f30_tlsSlot*)&ptr_tls6a0;  // src: GUESS (medium) address of the TLS current-state pointer
    Struct_14087f3a0_p2* cur = (Struct_14087f3a0_p2*)*(char**)(((Struct_140881900_tls_6a0*)tlsSlot->unk00)->unk158 + 0x20);  // src: GUESS (medium) current target state
    RefGuard_1408b2aa0 refGuard;  // src: GUESS (medium) releases the resolved handle on return
    char* targetObj;  // src: GUESS (medium) object whose flags are checked
    unsigned handle;  // src: GUESS (medium) handle id, zero means none
    if (cur->unkC8 != 0) {
        targetObj = (char*)cur->unkD0;
        handle = 0;
    } else {
        handle = cur->unk28;
        targetObj = nullptr;
    }
    unsigned handleCopy = handle;  // src: GUESS (low) copy passed by address to the resolver
    char* ptrCopy = targetObj;  // src: GUESS (low) unused copy kept for codegen parity
    (void)ptrCopy;
    char* resolved = nullptr;  // src: GUESS (medium) output of BSPointerHandle::get
    if (handle != 0) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handleCopy, &resolved);
        refGuard.obj = resolved;
        targetObj = resolved;
    }
    Struct_1408b2aa0_ptrCopy* target = (Struct_1408b2aa0_ptrCopy*)targetObj;  // src: GUESS (medium) resolved combat target
    if ((target->unkC8 & 0x80000) != 0) {
        CombatBehaviorThread_Ascend((char*)tlsSlot->unk00);
    }
}

// sub_1408b2be0  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorDynamicSelector<ConditionalChildSelector> >::Validate  // src: LE_MAP (?Validate@?$CombatBehaviorTreeNodeObjectBase@V?$CombatBehaviorDynamicSelector@VConditionalChildSelector@@@@@@UBE_NPBVCombatBehaviorTreeNode@@@Z, matched by vtable slot 0x8 of ?$CombatBehaviorTreeNodeObjectBase@V?$CombatBehaviorDynamicSelector@VConditionalChildSelector@@@@ +1 more)
// sub_1408b2be0: returns sub_14086d900(a2) if sub_140870170(a2) is nonzero, else false.
unsigned int CombatBehaviorTreeNodeObjectBase::Validate_CombatBehaviorDynamicSelector(CombatBehaviorTreeNodeObjectBase* target /* src: GUESS (low) */) {
    SKD_FN(1408b2be0);
    bool value = CombatBehaviorNode_Validate((char*)target);  // src: GUESS (low) (result is returned only when the gate passes)
    char gate = ConditionalChildSelector_Validate(target);  // src: GUESS (low) (zero means reject)
    if (!gate)
        return 0;
    return (unsigned int)(bool)(value);
}

// sub_1408b2c20  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorFallbackSelector<WeightedRandomChildSelector> >::Validate  // src: LE_MAP (?Validate@?$CombatBehaviorTreeNodeObjectBase@V?$CombatBehaviorFallbackSelector@VWeightedRandomChildSelector@@@@@@UBE_NPBVCombatBehaviorTreeNode@@@Z, matched by vtable slot 0x8 of ?$CombatBehaviorTreeNodeObjectBase@V?$CombatBehaviorFallbackSelector@VWeightedRandomChildSelector@@@@ +1 more)
// sub_1408b2c20: returns sub_14086d900(a2) if sub_14086ffb0(a2) is true, else false.
unsigned int CombatBehaviorTreeNodeObjectBase::Validate_CombatBehaviorFallbackSelector(CombatBehaviorTreeNode* target /* src: GUESS (medium) */) {
    SKD_FN(1408b2c20);
    bool first = CombatBehaviorNode_Validate((char*)target);  // src: GUESS (medium)
    bool second = WeightedRandomChildSelector_Validate((char*)target);  // src: GUESS (medium)
    bool result = first;  // src: GUESS (medium)
    if (!second)
        return (unsigned int)(bool)(false);
    return (unsigned int)(bool)(result);
}

// sub_1408b3950  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorAttackLow>::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeNodeObjectBase<CombatBehaviorAttackLow>::`scalar deleting destructor', vtable sim 0.74)
// sub_1408b3950: call sub_140875320((CombatBehaviorTreeNode*)self); if (flag & 1) release self via sub_1415a743c with size 0x28; return self.
CombatBehaviorTreeNodeObjectBase* CombatBehaviorTreeNodeObjectBase::DeletingDtor_CombatBehaviorAttackLow(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1408b3950);
    this->Destruct();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_1408b3990  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorPursueTarget>::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeNodeObjectBase<CombatBehaviorPursueTarget>::`scalar deleting destructor', vtable sim 0.74)
// sub_1408b3990: calls sub_140875320((CombatBehaviorTreeNode*)self); if (flag & 1) calls sub_1415a743c(self, 0x28); returns self.
CombatBehaviorTreeNodeObjectBase* CombatBehaviorTreeNodeObjectBase::DeletingDtor_CombatBehaviorPursueTarget(unsigned int flag) {
    SKD_FN(1408b3990);
    this->Destruct();
    if ((flag & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_1408b3ba0  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorPursueTarget>::Exit  // src: FO4_PDB (CombatBehaviorTreeNodeObjectBase<CombatBehaviorPursueTarget>::Exit, vtable sim 0.83)
__int64 CombatBehaviorTreeNodeObjectBase::Exit_CombatBehaviorPursueTarget(CombatBehaviorThread* array /* src: GUESS (medium) */) {
    SKD_FN(1408b3ba0);
    volatile long* refObj;  // src: GUESS (medium)
    __int64 result = 0;
    try {
        refObj = *(volatile long**)(*(char**)array + (unsigned)(array->stack.size - 8));
        if (refObj && (result = (unsigned)_InterlockedExchangeAdd(refObj + 2, -1)) == 1) {
            result = ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)refObj)->DeleteThis)(refObj);
            array->stack.size -= 8;
        } else {
            array->stack.size -= 8;
        }
    } catch (...) {
        throw;
    }
    return result;
}

// sub_1408b3c80  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorPursueTarget>::GetType  // src: LE_MAP (?GetType@?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorPursueTarget@@@@UBEABVBSFixedString@@XZ, matched by vtable slot 0x9 of ?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorPursueTarget@@ +1 more)
// Magic-static accessor for CombatBehaviorTreeNodeObject (TLS-checked guard, atexit dtor).
void* CombatBehaviorTreeNodeObjectBase::GetType_CombatBehaviorPursueTarget() {
    SKD_FN(1408b3c80);
    Struct_14088afa0_moduleTlsBlock* tlsBlock = (Struct_14088afa0_moduleTlsBlock*)*(char**)(__readgsqword(0x58) + (unsigned long long)(*(unsigned long*)&g_tls_index) * 8);  // src: GUESS (medium) (per-thread TLS block)
    if (CombatBehaviorTreeNodeObjectBase_GetType_b3c80_guard <= tlsBlock->unk2A08)
        return CombatBehaviorTreeNodeObjectBase_GetType_b3c80_static_data;
    crt_Init_thread_header(&CombatBehaviorTreeNodeObjectBase_GetType_b3c80_guard);
    if (CombatBehaviorTreeNodeObjectBase_GetType_b3c80_guard != -1)
        return CombatBehaviorTreeNodeObjectBase_GetType_b3c80_static_data;
    {
        GuardFooter guardFooter = {&CombatBehaviorTreeNodeObjectBase_GetType_b3c80_guard};  // src: GUESS (low) (scope guard that releases the init lock)
        // ctor8 builds the name BSFixedString in the singleton's storage
        BSFixedString_ctor_b0f90((char**)CombatBehaviorTreeNodeObjectBase_GetType_b3c80_static_data, "CombatBehaviorTreeNodeObject");
        crt_atexit(BSFixedString_Release_On_a2620);
    }
    return CombatBehaviorTreeNodeObjectBase_GetType_b3c80_static_data;
}

// sub_1408b3df0  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorAttackLow>::LoadGame  // src: LE_MAP (by vtable slot, confidence: high: slot 0x7 of CombatBehaviorTreeNode; the LE vtable of the class has the same number of slots and this function there; 64 of 64 other sourced functions in this slot have the name)
void** CombatBehaviorTreeNodeObjectBase::LoadGame_CombatBehaviorAttackLow(CombatBehaviorThread* self /* src: GUESS (medium) */) {
    SKD_FN(1408b3df0);
    char outBuf[24];  // src: GUESS (medium) scratch buffer passed as out-param
    return ((void**)ByteBuffer_ReserveAdvance((void**)self, (Struct_14055f110*)outBuf, 1));
}

// sub_1408b3e10  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorPursueTarget>::LoadGame  // src: FO4_PDB (CombatBehaviorTreeNodeObjectBase<CombatBehaviorPursueTarget>::LoadGame, vtable sim 0.80)
long long CombatBehaviorTreeNodeObjectBase::LoadGame_CombatBehaviorPursueTarget(CombatBehaviorThread* self /* src: GUESS (medium) */, BGSLoadGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(1408b3e10);
    void* buf[2];  // writes {ptr; u32 offset @+8}; retail reads the offset from +8; src: GUESS (medium)
    ByteBuffer_ReserveAdvance((void**)self, (Struct_14055f110*)buf, 8);
    unsigned offset = ((unsigned*)buf)[2];  // src: GUESS (medium)
    *(void**)(self->stack.buffer + offset) = 0;
    volatile long** slot = (volatile long**)(self->stack.buffer + self->stackPos);  // src: GUESS (medium)
    long long ret = (long long)sub_140855090(stream);  // newly read object; src: GUESS (medium)
    volatile long* oldObj = *slot;  // previously held object; src: GUESS (medium)
    // Only swap when the slot changes; take a ref on the new object before releasing the old one
    if (oldObj != (volatile long*)ret) {
        if (ret)
            _InterlockedIncrement((volatile long*)((Struct_14087f3a0_unk20*)ret)->unk08);
        *slot = (volatile long*)ret;
        if (oldObj) {
            ret = (unsigned)_InterlockedExchangeAdd(oldObj + 2, -1);
            if (ret == 1)
                return ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)oldObj)->DeleteThis)(oldObj);
        }
    }
    return ret;  // src: GUESS (low)
}

// sub_1408b3ef0  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorPursueTarget>::Update  // src: FO4_PDB (CombatBehaviorTreeNodeObjectBase<CombatBehaviorPursueTarget>::Update, vtable sim 0.93)
// sub_1408b3ef0: resolve object slot, call sub_1408d8da0, conditionally tail-call sub_140872fa0 via TLS block
void CombatBehaviorTreeNodeObjectBase::Update_CombatBehaviorPursueTarget(CombatBehaviorThread* owner /* src: GUESS (low) */) {
    SKD_FN(1408b3ef0);
    Struct_140881f30_tlsSlot* slot = (Struct_140881f30_tlsSlot*)(*(char**)owner + owner->stackPos);  // src: GUESS (medium)
    ((CombatPath*)slot->unk00)->Update();
    Struct_1408b2a40_obj* obj = (Struct_1408b2a40_obj*)slot->unk00;  // src: GUESS (low)
    // Ascend is only needed when the state at +0x14 is outside 1..3
    if ((obj->unk14 - 1) > 2u) {
        Struct_14055f590_threadBlk* tls = (Struct_14055f590_threadBlk*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium)
        CombatBehaviorThread_Ascend((char*)tls->unk6A0);
        return;
    }
    return;
}

// sub_1408b69b0  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorCastConcentrationSpell>::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeNodeObjectBase<CombatBehaviorCastConcentrationSpell>::`scalar deleting destructor', vtable sim 0.74)
// sub_1408b69b0: calls sub_140875320(self); if (flags & 1) sub_1415a743c(self, 0x28); returns self.
CombatBehaviorTreeNodeObjectBase* CombatBehaviorTreeNodeObjectBase::DeletingDtor_CombatBehaviorCastConcentrationSpell(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(1408b69b0);
    this->Destruct();
    if (flags & 1)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_1408b69f0  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorCastImmediateSpell>::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeNodeObjectBase<CombatBehaviorCastImmediateSpell>::`scalar deleting destructor', vtable sim 0.74)
// sub_1408b69f0: call sub_140875320(self); if (flag & 1) sub_1415a743c(self, 0x28); return self;
CombatBehaviorTreeNodeObjectBase* CombatBehaviorTreeNodeObjectBase::DeletingDtor_CombatBehaviorCastImmediateSpell(unsigned int flag /* src: GUESS (medium) */) {
    SKD_FN(1408b69f0);
    this->Destruct();
    if ((flag & 1) != 0)
        operator_delete_sized(this, 0x28u);
    return this;
}

// sub_1408b6a30  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorPrepareDualCast>::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeNodeObjectBase<CombatBehaviorPrepareDualCast>::`scalar deleting destructor', vtable sim 0.74)
// sub_1408b6a30: call sub_140875320(self); if (flags & 1) call sub_1415a743c(self, 0x28); return self.
CombatBehaviorTreeNodeObjectBase* CombatBehaviorTreeNodeObjectBase::DeletingDtor_CombatBehaviorPrepareDualCast(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1408b6a30);
    this->Destruct();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x28u);
    return this;
}

// sub_1408b6ef0  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorCastConcentrationSpell>::Exit  // src: FO4_PDB (CombatBehaviorTreeNodeObjectBase<CombatBehaviorCastConcentrationSpell>::Exit, vtable sim 0.71)
long long CombatBehaviorTreeNodeObjectBase::Exit_CombatBehaviorCastConcentrationSpell(CombatBehaviorThread* stateBlock /* src: GUESS (low) */) {
    SKD_FN(1408b6ef0);
    unsigned idx = _tls_index;  // src: GUESS (medium)
    _ReadWriteBarrier();
    char** tls = (char**)__readgsqword(0x58);  // src: GUESS (medium)
    Struct_14055f590_threadBlk* blk = (Struct_14055f590_threadBlk*)tls[idx];  // src: GUESS (medium)
    __m128i src128 = _mm_loadu_si128((const __m128i*)((Struct_140882010_tls_6a0*)blk->unk6A0)->unk128);  // src: GUESS (low)
    u64* lo = (u64*)_mm_cvtsi128_si64(src128);  // src: GUESS (low)
    unsigned hi = *(unsigned*)&((Struct_1408b6ef0_src128*)(&src128))->unk08;  // src: GUESS (low)
    CombatBehaviorTreeNode* slotPtr = 0;  // src: GUESS (low)
    if (lo)
        slotPtr = (CombatBehaviorTreeNode*)(*lo + hi);
    Struct_1408b6ef0_obj* obj = (Struct_1408b6ef0_obj*)*(char**)slotPtr;  // src: GUESS (medium)
    long long result = (long long)obj;  // src: GUESS (medium)
    if (obj->unk30)
        result = (long long)CombatBehaviorContextMagic_StopCast(slotPtr);
    stateBlock->stack.size -= 0xC;
    return result;
}

// sub_1408b6f50  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorCastImmediateSpell>::Exit  // src: FO4_PDB (CombatBehaviorTreeNodeObjectBase<CombatBehaviorCastImmediateSpell>::Exit, vtable sim 0.71)
// Fetch TLS-indexed record, resolve object at +0x128, conditionally call sub_1408b4780, and decrement a2->+0xC by 12.
long long CombatBehaviorTreeNodeObjectBase::Exit_CombatBehaviorCastImmediateSpell(CombatBehaviorThread* ctx /* src: GUESS (medium) */) {
    SKD_FN(1408b6f50);
    Struct_14055f590_threadBlk* tlsBlk = (Struct_14055f590_threadBlk*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium) TLS block for this thread
    Struct_1408b6f50_rec* rec = (Struct_1408b6f50_rec*)tlsBlk->unk6A0;  // src: GUESS (medium) per-thread record pointer
    __m128i loaded = _mm_loadu_si128((const __m128i*)&rec->unk128);  // 16 bytes at +0x128 (src: GUESS (low)) // src: GUESS (low)
    Struct_140881f30_tlsSlot* ptrLo = (Struct_140881f30_tlsSlot*)_mm_cvtsi128_si64(loaded);  // src: GUESS (low) low qword of loaded
    CombatBehaviorTreeNode* target;  // src: GUESS (low)
    if (ptrLo)
        target = (CombatBehaviorTreeNode*)((char*)ptrLo->unk00 + ((unsigned int*)&loaded)[2]);
    else
        target = 0;
    long long result = *(long long*)target;  // src: GUESS (low) first qword of target
    if (((Struct_1408b6f50_target*)(*(char**)target))->unk30)
        result = (long long)CombatBehaviorContextMagic_StopCast(target);
    *(int*)&ctx->stack.size -= 12;
    return result;
}

// sub_1408b7170  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorCastImmediateSpell>::GetType  // src: LE_MAP (?GetType@?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorCastImmediateSpell@@@@UBEABVBSFixedString@@XZ, pair by vtable; it stands only in the vtables of this class and of those that derive from it; CommonLib: CombatBehaviorTreeNodeObject::GetType)
// CombatBehaviorTreeNodeObject<CombatBehaviorCastImmediateSpell>: returns the function-local static BSFixedString "CombatBehaviorTreeNodeObject"
// (magic static: guard at DAT_1432554c8+8, epoch check, BSFixedString ctor, atexit dtor thunk sub_1417a2690).
// The guard has no initdata label of its own, so it is addressed as DAT_1432554c8+8 (retail 0x1432554d0).
void* CombatBehaviorTreeNodeObjectBase::GetType_CombatBehaviorCastImmediateSpell() {
    SKD_FN(1408b7170);
    // Init guard for the function-local static string; compared against the TLS init epoch
    int* guard = (int*)(g_CombatBehaviorTreeNodeObjectBase_GetType_b7170_data + 8);  // src: GUESS (medium)
    if (*guard > boot_tls2a08) {
        crt_Init_thread_header(guard);
        if (*guard == -1) {
            BSFixedString_ctor_b0f90((char**)g_CombatBehaviorTreeNodeObjectBase_GetType_b7170_data, "CombatBehaviorTreeNodeObject");
            crt_atexit(BSFixedString_Release_On_a2690);
            crt_Init_thread_footer(guard);
        }
    }
    return g_CombatBehaviorTreeNodeObjectBase_GetType_b7170_data;
}

// sub_1408b73b0  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorCastConcentrationSpell>::LoadGame  // src: FO4_PDB (CombatBehaviorTreeNodeObjectBase<CombatBehaviorCastConcentrationSpell>::LoadGame, vtable sim 0.75)
// sub_1408b73b0: zero-init 9-byte record at a2->data[out.v], then sub_140736f20 + tail-call sub_140637e70
void CombatBehaviorTreeNodeObjectBase::LoadGame_CombatBehaviorCastConcentrationSpell(CombatBehaviorThread* buffer /* src: GUESS (medium) */, BGSLoadGameBuffer* stream /* src: GUESS (high) */) {
    SKD_FN(1408b73b0);
    struct Out {
        unsigned long long q;
        unsigned int v;
    } out;  // src: GUESS (medium)
    // reserve a 12-byte slot in the buffer; out.v receives its offset
    ByteBuffer_ReserveAdvance((void**)buffer, (Struct_14055f110*)&out, 12);
    Struct_1408b73b0_record* record = (Struct_1408b73b0_record*)(*(char**)buffer + out.v);  // src: GUESS (medium)
    // zero the 9-byte record: 8-byte value plus 1-byte flag
    record->unk00 = 0;
    record->unk08 = 0;
    float* loaded = (float*)(*(char**)buffer + buffer->stackPos);  // src: GUESS (medium)
    AITimer_LoadGame(loaded, stream);
    stream->LoadDataEndian(loaded + 2, 1u);
}

// sub_1408b7420  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorCastImmediateSpell>::LoadGame  // src: FO4_PDB (CombatBehaviorTreeNodeObjectBase<CombatBehaviorCastImmediateSpell>::LoadGame, vtable sim 0.75)
void CombatBehaviorTreeNodeObjectBase::LoadGame_CombatBehaviorCastImmediateSpell(CombatBehaviorThread* self__p, BGSLoadGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(1408b7420);
    CombatBehaviorThread* self = self__p;
    struct {
        unsigned char head[8];  // src: GUESS (low)
        unsigned offset;  // src: GUESS (medium)
    } rec;  // src: GUESS (medium)
    ByteBuffer_ReserveAdvance((void**)self, (Struct_14055f110*)&rec, 12);
    Struct_1408b73b0_record* entry = (Struct_1408b73b0_record*)(self->stack.buffer + rec.offset);  // src: GUESS (medium)
    entry->unk00 = 0;
    entry->unk08 = 0;
    float* vec = (float*)(self->stack.buffer + self->stackPos);  // src: GUESS (medium)
    AITimer_LoadGame(vec, stream);
    stream->LoadDataEndian(vec + 2, 1u);
}

// sub_1408b7490  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorPrepareDualCast>::LoadGame  // src: LE_MAP (by vtable slot, confidence: high: slot 0x7 of CombatBehaviorTreeNode; the LE vtable of the class has the same number of slots and this function there; 64 of 64 other sourced functions in this slot have the name)
// sub_1408b7490: forwards arg2 and a 24-byte stack buffer (n=1) to sub_14055f110, returns its result
void** CombatBehaviorTreeNodeObjectBase::LoadGame_CombatBehaviorPrepareDualCast(void** obj /* src: GUESS (low) */) {
    SKD_FN(1408b7490);
    char buf[24];  // src: GUESS (medium) 24-byte scratch passed as out
    return ((void**)ByteBuffer_ReserveAdvance(obj, (Struct_14055f110*)buf, 1));
}

// sub_1408b7530  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorCastConcentrationSpell>::SaveGame  // src: FO4_PDB (CombatBehaviorTreeNodeObjectBase<CombatBehaviorCastConcentrationSpell>::SaveGame, vtable sim 0.70)
// sub_1408b7530: computes float* from a2 (base + u32 offset @+0120), calls sub_140736e90(v4,a3), returns sub_140639f00(a3, v4+2, 1, 1, 0)
void* CombatBehaviorTreeNodeObjectBase::SaveGame_CombatBehaviorCastConcentrationSpell(CombatBehaviorThread* node /* src: GUESS (medium) */, BGSSaveGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(1408b7530);
    // node holds a pointer at +0x0 and a u32 offset at +0x120 to the float block
    float* data = (float*)(*(char**)node + node->stackPos);  // src: GUESS (medium)
    AITimer_SaveGame(data, stream);
    return sub_140639f00_full((char*)stream, data + 2, 1u, 1u, 0u);
}

// sub_1408b7580  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorCastImmediateSpell>::SaveGame  // src: FO4_PDB (CombatBehaviorTreeNodeObjectBase<CombatBehaviorCastImmediateSpell>::SaveGame, vtable sim 0.70)
void* CombatBehaviorTreeNodeObjectBase::SaveGame_CombatBehaviorCastImmediateSpell(CombatBehaviorThread* owner /* src: GUESS (medium) */, BGSSaveGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(1408b7580);
    float* position = (float*)(*(char**)owner + owner->stackPos);  // src: GUESS (medium)
    AITimer_SaveGame(position, stream);
    // Writes a 1-byte field at position+8 (float index 2) to the stream.
    return ((void* (*)(char*, const void*, unsigned))BGSSaveGameBuffer_SaveDataEndian)((char*)stream, position + 2, 1u);
}

// sub_1408b75e0  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorCastConcentrationSpell>::Update  // src: LE_MAP (?Update@?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorCastConcentrationSpell@@@@UBEXPAVCombatBehaviorThread@@@Z, matched by vtable slot 0x4 of ?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorCastConcentrationSpell@@ +2 more)
// sub_1408b75e0: if (DAT_14324430c - v[0] > v[1]) run the TLS-slot check chain, then set v[0]=DAT_14324430c, v[1]=0.25f.
void CombatBehaviorTreeNodeObjectBase::Update_CombatBehaviorCastConcentrationSpell(CombatBehaviorThread* self /* src: GUESS (medium) */) {
    SKD_FN(1408b75e0);
    float* timer = (float*)(self->stack.buffer + self->stackPos);  // src: GUESS (medium) timestamp + interval pair
    // Rate limit: re-check at most once per interval stored in timer[1].
    if ((AITimer_fTimer - timer[0]) > timer[1]) {
        Struct_1408b75e0_tls* tls = (Struct_1408b75e0_tls*)((void**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium) thread-local block
        Struct_140881900_tls_6a0* threadState = (Struct_140881900_tls_6a0*)tls->unk6A0;  // src: GUESS (medium) per-thread state
        __m128i slot = _mm_loadu_si128((__m128i*)((Struct_1408b75e0_threadState_2*)threadState)->unk128);  // src: GUESS (low) packed ptr+offset pair
        Struct_140881f30_tlsSlot* ownerPtr = (Struct_140881f30_tlsSlot*)*(char**)&slot;  // src: GUESS (low) base pointer half of slot
        unsigned int offset = *((unsigned int*)&slot + 2);  // src: GUESS (low) offset half of slot
        CombatBehaviorTreeNode* behavior;  // src: GUESS (medium) resolved behavior object
        if (ownerPtr)
            behavior = (CombatBehaviorTreeNode*)((char*)ownerPtr->unk00 + offset);
        else
            behavior = 0;
        if (!((Struct_1408b75e0_behavior*)(*(char**)behavior))->unk30 ||
            ((CombatMagicCaster*)behavior->parent)->CheckStopCast((CombatController*)((Struct_1408b75e0_unk158*)threadState->unk158)->unk20) ||  // class: GUESS (confidence: medium) (read, not recorded)
            (behavior->children != nullptr && !sub_14080ba70((char*)behavior->children)) ||
            !CombatBehaviorContextMagic_CheckAim(behavior, fCombatMagicConcentrationFiringArcMult * fCombatMagicProjectileFiringArc)) {
            CombatBehaviorContextMagic_StopCast(behavior);
            CombatBehaviorThread_Ascend((char*)tls->unk6A0);
        }
        timer[0] = AITimer_fTimer;
        timer[1] = 0.25f;
    }
}

// sub_1408b76e0  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorCastImmediateSpell>::Update  // src: LE_MAP (?Update@?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorCastImmediateSpell@@@@UBEXPAVCombatBehaviorThread@@@Z, matched by vtable slot 0x4 of ?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorCastImmediateSpell@@ +2 more)
// sub_1408b76e0: per-frame float-state update on a0 component; dispatches on object type at +0x30 (tls-indexed +0x6A0 context)
void CombatBehaviorTreeNodeObjectBase::Update_CombatBehaviorCastImmediateSpell(CombatBehaviorThread* component__p /* src: GUESS (medium) */) {
    SKD_FN(1408b76e0);
    CombatBehaviorThread* component = component__p;
    Struct_1408b76e0_state* state = (Struct_1408b76e0_state*)(component->stack.buffer + component->stackPos);  // src: GUESS (medium) per-component float state block
    char* teb = (char*)__readgsqword(0x58);  // src: GUESS (medium) thread environment block
    // TLS slot holds the per-thread combat context
    Struct_14055f590_threadBlk* tlsCtx = (Struct_14055f590_threadBlk*)((char**)teb)[(unsigned long long)g_tls_index];  // src: GUESS (medium) per-thread context from TLS slot
    __m128i ctxPair = _mm_loadu_si128((__m128i*)((Struct_1408b76e0_unk6A0*)tlsCtx->unk6A0)->unk128);  // src: GUESS (medium) pair loaded as one 16-byte block
    s64* ctxObj = (s64*)_mm_cvtsi128_si64(ctxPair);  // src: GUESS (medium) first qword of pair
    Struct_1408b76e0_target* target;  // src: GUESS (medium) resolved object for this frame
    if (ctxObj)
        target = (Struct_1408b76e0_target*)(*ctxObj + (long long)_mm_extract_epi32(ctxPair, 2));
    else
        target = 0;
    float timer = state->unk04;  // src: GUESS (medium) remaining time, 0 means idle
    if (timer == 0.0f) {
        int objType = target->unk00->unk30;  // src: GUESS (medium) object type discriminator
        if (objType == 3) {
            sub_1408b4520(target);
            char* owner = (char*)target->unk10;  // src: GUESS (low) owning object
            float result = ((CombatMagicCaster*)owner)->CalcMagicHoldTime((void*)(((Struct_1408b76e0_unk158*)(((Struct_1408b76e0_unk6A0*)tlsCtx->unk6A0)->unk158))->unk20));  // src: GUESS (low) query result
            state->unk00 = AITimer_fTimer;
            state->unk04 = result;
        } else if (objType == 0) {
            CombatBehaviorContextMagic_StopCast((CombatBehaviorTreeNode*)target);
            // ascend node, see CombatBehaviorThread::Ascend
            CombatBehaviorThread_Ascend((char*)tlsCtx->unk6A0);
        }
    } else if (AITimer_fTimer - state->unk00 > timer) {  // elapsed time has passed the timer
        if (target->unk00->unk30) {
            if (CombatBehaviorContextMagic_CheckDetection(target) && CombatBehaviorContextMagic_CheckAim((CombatBehaviorTreeNode*)target, fCombatMagicProjectileFiringArc)) {
                MagicCaster_StartCast((long long*)target->unk00);
                char* owner = (char*)target->unk10;  // src: GUESS (low) owning object
                ((CombatMagicCaster*)owner)->NotifyStartCast((CombatController*)(((Struct_1408b76e0_unk158*)(((Struct_1408b76e0_unk6A0*)tlsCtx->unk6A0)->unk158))->unk20));
                CombatProjectileAimController* attached = (CombatProjectileAimController*)target->unk18;  // src: GUESS (low) optional attached object
                if (attached)
                    CombatProjectileAimController_UpdateAimPoint(attached);
                *(int*)&state->unk04 = 0;
            } else {
                state->unk00 = AITimer_fTimer;
                *(int*)&state->unk04 = 0x3e800000;  // reset timer to 0.25f
            }
        } else {
            ((void (*)(unsigned int tlsSlot /* src: GUESS (low) */, char* component /* src: GUESS (low) */))sub_1408728f0)(g_tls_index, (char*)component);
        }
    }
}

// sub_1408ba420  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorAttack>::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeNodeObjectBase<CombatBehaviorAttack>::`scalar deleting destructor', vtable sim 0.74)
// sub_1408ba420: call sub_140875320(self); if (flag & 1) release self with size 0x28; return self.
CombatBehaviorTreeNodeObjectBase* CombatBehaviorTreeNodeObjectBase::DeletingDtor_CombatBehaviorAttack(unsigned int releaseFlags /* src: GUESS (medium) */) {
    SKD_FN(1408ba420);
    this->Destruct();
    // bit 0 requests freeing the object, sized 0x28
    if ((releaseFlags & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_1408ba460  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorSpecialAttack>::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeNodeObjectBase<CombatBehaviorSpecialAttack>::`scalar deleting destructor', vtable sim 0.74)
// sub_1408ba460: calls sub_140875320((CombatBehaviorTreeNode*)self); if (flags & 1) sub_1415a743c(self, 0x28) (sized free); returns self.
CombatBehaviorTreeNodeObjectBase* CombatBehaviorTreeNodeObjectBase::DeletingDtor_CombatBehaviorSpecialAttack(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1408ba460);
    this->Destruct();
    // bit 0 set: deleting destructor, free the 0x28-byte object
    if (flags & 1)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_1408ba950  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorSpecialAttack>::GetType  // src: LE_MAP (?GetType@?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorSpecialAttack@@@@UBEABVBSFixedString@@XZ, matched by vtable slot 0x9 of ?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorSpecialAttack@@ +1 more)
// sub_1408ba950: TLS-checked function-local static init returning CombatBehaviorTreeNodeObject slot
void* CombatBehaviorTreeNodeObjectBase::GetType_CombatBehaviorSpecialAttack() {
    SKD_FN(1408ba950);
    InitGuard_1408ba950 guard;  // src: GUESS (low)
    // Per-thread slot lookup: TLS index selects the thread block, 0x2a08 selects the entry.
    unsigned int tls_slot_offset = 0x2a08;  // src: GUESS (medium)
    if (CombatBehaviorTreeNodeObjectBase_GetType_ba950_guard <= *(int*)(((char**)__readgsqword(0x58))[g_tls_index] + tls_slot_offset))
        return CombatBehaviorTreeNodeObjectBase_GetType_ba950_static_data;
    // Guard not yet initialised: take the init lock before building the name.
    crt_Init_thread_header(&CombatBehaviorTreeNodeObjectBase_GetType_ba950_guard);
    char* nameStorage = CombatBehaviorTreeNodeObjectBase_GetType_ba950_static_data;  // src: GUESS (medium)
    if (CombatBehaviorTreeNodeObjectBase_GetType_ba950_guard != -1)
        return nameStorage;  // src: GUESS (low)
    // Build the static BSFixedString from the literal, then register its destructor.
    BSFixedString_ctor_b0f90((char**)nameStorage, str_CombatBehaviorTreeNodeObject_copy2);  // src: GUESS (low)
    crt_atexit(BSFixedString_Release_On_a26f0);
    crt_Init_thread_footer(&CombatBehaviorTreeNodeObjectBase_GetType_ba950_guard);
    return nameStorage;  // src: GUESS (low)
}

// sub_1408babe0  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorAttack>::LoadGame  // src: LE_MAP (by vtable slot, confidence: high: slot 0x7 of CombatBehaviorTreeNode; the LE vtable of the class has the same number of slots and this function there; 64 of 64 other sourced functions in this slot have the name)
// sub_1408babe0: forwards (a2, local 24-byte out-buffer, 1) to sub_14055f110 and returns its result.
void** CombatBehaviorTreeNodeObjectBase::LoadGame_CombatBehaviorAttack(void** self /* src: GUESS (medium) */) {
    SKD_FN(1408babe0);
    char outBuf[24];  // src: GUESS (medium) 24-byte out-parameter buffer for the callee
    return ((void**)ByteBuffer_ReserveAdvance(self, (Struct_14055f110*)outBuf, 1));
}

// sub_1408bac00  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorSpecialAttack>::LoadGame  // src: LE_MAP (by vtable slot, confidence: high: slot 0x7 of CombatBehaviorTreeNode; the LE vtable of the class has the same number of slots and this function there; 64 of 64 other sourced functions in this slot have the name)
void** CombatBehaviorTreeNodeObjectBase::LoadGame_CombatBehaviorSpecialAttack(void** input /* src: GUESS (low) */) {
    SKD_FN(1408bac00);
    void* out[3];  // src: GUESS (medium) scratch buffer passed to sub_14055f110
    return ((void**)ByteBuffer_ReserveAdvance(input, (Struct_14055f110*)out, 1));
}

// sub_1408c1aa0  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorCheckUnreachableTarget>::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeNodeObjectBase<CombatBehaviorCheckUnreachableTarget>::`scalar deleting destructor', vtable sim 0.74)
// sub_1408c1aa0: call sub_140875320(self); if (flag & 1) sub_1415a743c(self, 0x28); return self.
CombatBehaviorTreeNodeObjectBase* CombatBehaviorTreeNodeObjectBase::DeletingDtor_CombatBehaviorCheckUnreachableTarget(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1408c1aa0);
    this->Destruct();
    if (flags & 1)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_1408c1ae0  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorExitWater>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of CombatBehaviorTreeNode; the LE vtable of the class has the same number of slots and this function there; 199 of 199 other sourced functions in this slot have the name)
// sub_1408c1ae0: scalar deleting destructor (base dtor, then free(this, 0x28) if flag bit0), returns this
CombatBehaviorTreeNodeObjectBase* CombatBehaviorTreeNodeObjectBase::DeletingDtor_CombatBehaviorExitWater(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1408c1ae0);
    this->Destruct();
    // bit0 requests freeing the object's storage (size 0x28)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_1408c1b20  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorReturnToCombatArea>::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeNodeObjectBase<CombatBehaviorReturnToCombatArea>::`scalar deleting destructor', vtable sim 0.74)
CombatBehaviorTreeNodeObjectBase* CombatBehaviorTreeNodeObjectBase::DeletingDtor_CombatBehaviorReturnToCombatArea(unsigned int flags) {
    SKD_FN(1408c1b20);
    this->Destruct();
    // bit 0 requests freeing the object (size 0x28)
    if (flags & 1)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_1408c1cb0  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorCheckUnreachableTarget>::Exit  // src: LE_MAP (by vtable slot, confidence: high: slot 0x3 of CombatBehaviorTreeNode; the LE vtable of the class has the same number of slots and this function there; 74 of 74 other sourced functions in this slot have the name)
// sub_1408c1cb0: release last 0x10-stride refcounted element of array at a2 and pop it (size -= 0x10).
__int64 CombatBehaviorTreeNodeObjectBase::Exit_CombatBehaviorCheckUnreachableTarget(CombatBehaviorThread* arr /* src: GUESS (medium) */) {
    SKD_FN(1408c1cb0);
    CombatBehaviorThread* array = arr;  // src: GUESS (medium) (array header: data pointer at +0, size at +0xC)
    volatile Struct_1408c1cb0_elem* elem;  // src: GUESS (medium)
    __int64 result = 0;
    try {
        elem = (Struct_1408c1cb0_elem*)*(volatile long**)(array->stack.buffer + (unsigned)(array->stack.size - 0x10));
        if (elem && (result = (unsigned)_InterlockedExchangeAdd((volatile long*)&elem->unk08, -1), (int)result == 1)) {
            result = ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)&elem->unk00)->DeleteThis)(&elem->unk00);
            array->stack.size -= 0x10;
        } else {
            array->stack.size -= 0x10;
        }
    } catch (...) {
        throw;
    }
    return result;
}

// sub_1408c1d00  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorExitWater>::Exit  // src: LE_MAP (by vtable slot, confidence: high: slot 0x3 of CombatBehaviorTreeNode; the LE vtable of the class has the same number of slots and this function there; 74 of 74 other sourced functions in this slot have the name)
// sub_1408c1d00: release the refcounted entry at data[size-8] and pop it (size -= 8).
__int64 CombatBehaviorTreeNodeObjectBase::Exit_CombatBehaviorExitWater(CombatBehaviorThread* entryArray /* src: GUESS (medium) */) {
    SKD_FN(1408c1d00);
    SizeGuard popGuard{(char*)entryArray};  // src: GUESS (medium) pops the last entry when the function returns
    Struct_1408c1d00_obj* obj = (Struct_1408c1d00_obj*)*(char**)(*(char**)entryArray + (unsigned int)(entryArray->stack.size - 8));  // src: GUESS (medium) refcounted entry at data[size-8]
    __int64 result;  // src: GUESS (medium) return value from the release path
    if (obj && (result = (unsigned int)_InterlockedExchangeAdd((volatile long*)&obj->unk08, -1)) == 1) {
        result = ((long long (*)(void*))(*(const NiRefObject_vtbl**)obj)->DeleteThis)(obj);
    }
    return result;
}

// sub_1408c1d50  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorReturnToCombatArea>::Exit  // src: FO4_PDB (CombatBehaviorTreeNodeObjectBase<CombatBehaviorReturnToCombatArea>::Exit, vtable sim 0.73)
long long CombatBehaviorTreeNodeObjectBase::Exit_CombatBehaviorReturnToCombatArea(CombatBehaviorThread* container /* src: GUESS (medium) */) {
    SKD_FN(1408c1d50);
    long long ret = 0;  // src: GUESS (medium)
    try {
        volatile long** entry = (volatile long**)(*(char**)container + (unsigned)(container->stack.size - 0x10));  // src: GUESS (medium)
        volatile long* ctrlBlock = entry[1];  // src: GUESS (medium)
        if (ctrlBlock) {
            ret = (unsigned)_InterlockedExchangeAdd(ctrlBlock + 2, -1);
            if ((int)ret == 1)
                ret = ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)ctrlBlock)->DeleteThis)(ctrlBlock);
        }
        volatile long* obj = *entry;  // src: GUESS (medium)
        if (obj && _InterlockedExchangeAdd(obj + 2, -1) == 1)
            ret = ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)obj)->DeleteThis)(obj);
        container->stack.size -= 0x10;
    } catch (...) {
        throw;
    }
    return ret;  // src: GUESS (low)
}

// sub_1408c2350  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorCheckUnreachableTarget>::GetType  // src: LE_MAP (?GetType@?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorCheckUnreachableTarget@@@@UBEABVBSFixedString@@XZ, matched by vtable slot 0x9 of ?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorCheckUnreachableTarget@@ +1 more)
// sub_1408c2350: thread-safe static accessor for CombatBehaviorTreeNodeObject (TLS-gated init + atexit dtor)
void* CombatBehaviorTreeNodeObjectBase::GetType_CombatBehaviorCheckUnreachableTarget() {
    SKD_FN(1408c2350);
    // Per-thread block selected by the TLS index; slot 0x2a08 holds this module's init generation.
    Struct_14088afa0_moduleTlsBlock* tls = (Struct_14088afa0_moduleTlsBlock*)*(char**)((char*)__readgsqword(0x58) + (unsigned long long)g_tls_index * 8);  // src: GUESS (medium)
    // Fast path: already initialised for this thread generation.
    if (CombatBehaviorTreeNodeObjectBase_GetType_c2350_guard <= tls->unk2A08)
        return CombatBehaviorTreeNodeObjectBase_GetType_c2350_static_data;
    crt_Init_thread_header(&CombatBehaviorTreeNodeObjectBase_GetType_c2350_guard);
    if (CombatBehaviorTreeNodeObjectBase_GetType_c2350_guard != -1)
        return CombatBehaviorTreeNodeObjectBase_GetType_c2350_static_data;
    {
        // Construct the static name string (BSFixedString ctor) and register its dtor at exit.
        InitFooter fin = {&CombatBehaviorTreeNodeObjectBase_GetType_c2350_guard};  // src: GUESS (medium)
        BSFixedString_ctor_b0f90((char**)CombatBehaviorTreeNodeObjectBase_GetType_c2350_static_data, "CombatBehaviorTreeNodeObject");
        crt_atexit(BSFixedString_Release_On_a27a0);
    }
    return CombatBehaviorTreeNodeObjectBase_GetType_c2350_static_data;
}

// sub_1408c2470  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorReturnToCombatArea>::GetType  // src: LE_MAP (?GetType@?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorReturnToCombatArea@@@@UBEABVBSFixedString@@XZ, pair by vtable; it stands only in the vtables of this class and of those that derive from it; CommonLib: CombatBehaviorTreeNodeObject::GetType)
// CombatBehaviorTreeNodeObject<CombatBehaviorReturnToCombatArea>: returns the function-local static BSFixedString "CombatBehaviorTreeNodeObject"
// (magic static: guard at DAT_143255628+8, epoch check, BSFixedString ctor, atexit dtor thunk sub_1417a27c0).
// The guard has no initdata label of its own, so it is addressed as DAT_143255628+8 (retail 0x143255630).
void* CombatBehaviorTreeNodeObjectBase::GetType_CombatBehaviorReturnToCombatArea() {
    SKD_FN(1408c2470);
    int* guard = (int*)(g_CombatBehaviorTreeNodeObjectBase_GetType_c2470_data + 8);  // src: GUESS (high) (magic-static init guard)
    if (*guard > boot_tls2a08) {
        crt_Init_thread_header(guard);
        if (*guard == -1) {
            BSFixedString_ctor_b0f90((char**)g_CombatBehaviorTreeNodeObjectBase_GetType_c2470_data, "CombatBehaviorTreeNodeObject");
            crt_atexit(BSFixedString_Release_On_a27c0);
            crt_Init_thread_footer(guard);
        }
    }
    return g_CombatBehaviorTreeNodeObjectBase_GetType_c2470_data;
}

// sub_1408c2500  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorCheckUnreachableTarget>::LoadGame  // src: LE_MAP (by vtable slot, confidence: high: slot 0x7 of CombatBehaviorTreeNode; the LE vtable of the class has the same number of slots and this function there; 64 of 64 other sourced functions in this slot have the name)
long long CombatBehaviorTreeNodeObjectBase::LoadGame_CombatBehaviorCheckUnreachableTarget(void** owner /* src: GUESS (medium) */, BGSLoadGameBuffer* source /* src: GUESS (medium) */) {
    SKD_FN(1408c2500);
    unsigned char outBuf[16];  // src: GUESS (medium) filled by sub_14055f110
    ByteBuffer_ReserveAdvance(owner, (Struct_14055f110*)outBuf, 16);
    unsigned offset = ((Struct_14055f110*)outBuf)->unk08;  // src: GUESS (medium) byte offset from outBuf [retyped member Struct_14055f110: GUESS (confidence: low), read off the code]
    Struct_1408b2340_subObject* slot = (Struct_1408b2340_subObject*)((char*)*owner + offset);  // src: GUESS (medium) zeroed slot
    slot->unk00 = 0;
    slot->unk08 = 0;
    Struct_14088b990_refSlot* slotBase = (Struct_14088b990_refSlot*)((char*)*owner + ((Struct_14055fb00_slot*)owner)->unk120);  // src: GUESS (medium) refcounted slot
    AITimer_LoadGame(&slotBase->unk08, source);
    long long refObj = (long long)sub_140855090(source);  // src: GUESS (medium) new object to store
    volatile long* oldObj = (volatile long*)slotBase->unk00;  // src: GUESS (medium) previous object
    if ((long long)slotBase->unk00 != refObj) {
        if (refObj)
            _InterlockedIncrement((volatile long*)(refObj + 8));  // AddRef new object before publishing it
        *(long long*)&slotBase->unk00 = refObj;
        if (oldObj) {
            // Release previous object; destroy it when the last reference drops.
            refObj = (unsigned)_InterlockedExchangeAdd(oldObj + 2, -1);
            if ((int)refObj == 1)
                return ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)oldObj)->DeleteThis)(oldObj);
        }
    }
    return refObj;  // src: GUESS (low)
}

// sub_1408c25a0  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorExitWater>::LoadGame  // src: LE_MAP (by vtable slot, confidence: high: slot 0x7 of CombatBehaviorTreeNode; the LE vtable of the class has the same number of slots and this function there; 64 of 64 other sourced functions in this slot have the name)
long long CombatBehaviorTreeNodeObjectBase::LoadGame_CombatBehaviorExitWater(CombatBehaviorThread* self /* src: GUESS (medium) */, BGSLoadGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(1408c25a0);
    struct {
        char bytes[8];
        unsigned int ofs;
    } buf;  // src: GUESS (medium) buffer + offset pair
    volatile long** slot;  // src: GUESS (medium) pointer to the object slot inside self
    volatile long* oldObj;  // src: GUESS (medium) previous occupant of the slot
    long long newRef;  // src: GUESS (medium) pointer returned by sub_140855090, also the return value
    ByteBuffer_ReserveAdvance((void**)self, (Struct_14055f110*)buf.bytes, 8);
    *(void**)((char*)self->stack.buffer + buf.ofs) = 0;
    slot = (volatile long**)((char*)self->stack.buffer + self->stackPos);
    newRef = (long long)sub_140855090(stream);  // src: GUESS (low)
    oldObj = *slot;
    if (*slot != (volatile long*)newRef) {
        // take a reference on the new object, install it, then release the old one
        if (newRef)
            _InterlockedIncrement((volatile long*)(newRef + 8));
        *slot = (volatile long*)newRef;
        if (oldObj) {
            newRef = (unsigned int)_InterlockedExchangeAdd(oldObj + 2, 0xFFFFFFFF);
            if ((unsigned int)newRef == 1)
                return ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)oldObj)->DeleteThis)(oldObj);
        }
    }
    return newRef;  // src: GUESS (low)
}

// sub_1408c2630  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorReturnToCombatArea>::LoadGame  // src: LE_MAP (by vtable slot, confidence: high: slot 0x7 of CombatBehaviorTreeNode; the LE vtable of the class has the same number of slots and this function there; 64 of 64 other sourced functions in this slot have the name)
long long CombatBehaviorTreeNodeObjectBase::LoadGame_CombatBehaviorReturnToCombatArea(CombatBehaviorThread* owner /* src: GUESS (medium) */, BGSLoadGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(1408c2630);
    (void)((void*)this);
    unsigned char record[16];  // src: GUESS (medium)
    ByteBuffer_ReserveAdvance((void**)owner, (Struct_14055f110*)record, 0x10);
    unsigned int slotOffset = ((Struct_14055f110*)record)->unk08;  // src: GUESS (medium) [retyped member Struct_14055f110: GUESS (confidence: low), read off the code]
    char* basePtr = *(char**)owner;  // src: GUESS (medium)
    *(long long*)(basePtr + slotOffset) = 0;
    *(long long*)(basePtr + slotOffset + 8) = 0;

    unsigned int slotIndex = owner->stackPos;  // src: GUESS (medium)
    volatile long** slotPair = (volatile long**)(*(char**)owner + slotIndex);  // src: GUESS (medium)
    CombatProjectileAimController* newObj = sub_140855090(stream);  // src: GUESS (medium)
    NiRefObject* oldObj = (NiRefObject*)*slotPair;  // src: GUESS (medium)
    if (*slotPair != (volatile long*)newObj) {
        // take a reference on the new object before swapping, release the old one after
        if (newObj)
            _InterlockedIncrement((volatile long*)(&newObj->_refCount));
        *slotPair = (volatile long*)newObj;
        if (oldObj && _InterlockedExchangeAdd((volatile long*)&oldObj->_refCount, -1) == 1)
            oldObj->DeleteThis();
    }

    CombatProjectileAimController* newSecond = sub_140855090(stream);  // src: GUESS (medium)
    volatile long* oldSecond = slotPair[1];  // src: GUESS (medium)
    if (oldSecond != (volatile long*)newSecond) {
        if (newSecond)
            _InterlockedIncrement((volatile long*)(&newSecond->_refCount));
        slotPair[1] = (volatile long*)newSecond;
        if (oldSecond) {
            if (_InterlockedExchangeAdd(oldSecond + 2, -1) == 1)
                return ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)oldSecond)->DeleteThis)(oldSecond);
        }
    }
    return (long long)newSecond;
}

// sub_1408c26f0  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorCheckUnreachableTarget>::SaveGame  // src: LE_MAP (by vtable slot, confidence: high: slot 0x6 of CombatBehaviorTreeNode; the LE vtable of the class has the same number of slots and this function there; 51 of 51 other sourced functions in this slot have the name)
// sub_1408c26f0: computes obj = *(char**)a2 + *(u32*)(a2+0x120); calls sub_140736e90(obj+8, a3); tail-calls sub_140854fa0(a3, *obj).
void* CombatBehaviorTreeNodeObjectBase::SaveGame_CombatBehaviorCheckUnreachableTarget(CombatBehaviorThread* ctx /* src: GUESS (medium) */, BGSSaveGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(1408c26f0);
    Struct_1408c26f0_subobj* subobj = (Struct_1408c26f0_subobj*)(*(char**)ctx + ctx->stackPos);  // src: GUESS (medium)
    AITimer_SaveGame(&subobj->unk08, stream);
    // Tail call: the serializer's void result is forwarded through a void* cast.
    return ((void* (*)(void*, VObj*))CombatObject_Save)(stream, (VObj*)subobj->unk00);
}

// sub_1408c2750  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorReturnToCombatArea>::SaveGame  // src: FO4_PDB (CombatBehaviorTreeNodeObjectBase<CombatBehaviorReturnToCombatArea>::SaveGame, vtable sim 0.93)
void CombatBehaviorTreeNodeObjectBase::SaveGame_CombatBehaviorReturnToCombatArea(CombatBehaviorThread* self /* src: GUESS (medium) */, BGSSaveGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(1408c2750);
    VObj** entries = (VObj**)(self->stack.buffer + self->stackPos);  // src: GUESS (medium) // array of two VObj* at self+0x120 offset
    CombatObject_Save(stream, entries[0]);
    CombatObject_Save(stream, entries[1]);
}

// sub_1408c27a0  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorExitWater>::Update  // src: LE_MAP (by vtable slot, confidence: high: slot 0x4 of CombatBehaviorTreeNode; the LE vtable of the class has the same number of slots and this function there; 46 of 46 other sourced functions in this slot have the name)
unsigned __int64 CombatBehaviorTreeNodeObjectBase::Update_CombatBehaviorExitWater(CombatBehaviorThread* self /* src: GUESS (medium) */) {
    SKD_FN(1408c27a0);
    Struct_140881f30_tlsSlot* node = (Struct_140881f30_tlsSlot*)(self->stack.buffer + self->stackPos);  // src: GUESS (medium) child node looked up via self+0x120
    ((CombatPath*)node->unk00)->Update();
    int state = ((Struct_14088c7e0_unk00*)node->unk00)->unk14;  // src: GUESS (medium) state field at +0x14
    if (state == 5) {
        // state 5 path: fetch the per-thread object at TLS slot 0x6a0 and run it
        Opaque_1408c27a0_thread* thread = (Opaque_1408c27a0_thread*)*(char**)(*(char**)(__readgsqword(0x58) + (unsigned __int64)g_tls_index * 8) + 0x6a0);  // src: GUESS (medium)
        ((void (*)(char* thread /* src: GUESS (medium) */, char* value /* src: GUESS (low) */))CombatBehaviorThread_SetStatus)((char*)thread, (char*)1);
        return ((unsigned __int64 (*)(char*))CombatBehaviorThread_Ascend)((char*)thread);
    }
    size_t idx = (unsigned int)(state - 1);  // src: GUESS (low) state-1 used as range index
    if ((unsigned int)idx > 2)
        return ((unsigned __int64 (*)(char*))CombatBehaviorThread_Ascend)(
            *(char**)(*(char**)(__readgsqword(0x58) + (unsigned __int64)g_tls_index * 8) + 0x6a0));
    return idx;  // src: GUESS (low)
}

// sub_1408c2830  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorReturnToCombatArea>::Update  // src: LE_MAP (?Update@?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorReturnToCombatArea@@@@UBEXPAVCombatBehaviorThread@@@Z, matched by vtable slot 0x4 of ?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorReturnToCombatArea@@ +1 more)
// sub_1408c2830: type-tag dispatch on a TLS-held object (tag 5 path, else tag-1 range check)
void CombatBehaviorTreeNodeObjectBase::Update_CombatBehaviorReturnToCombatArea(CombatBehaviorThread* ctx /* src: GUESS (low) */) {
    SKD_FN(1408c2830);
    // ctx holds a pointer to an entry array plus an offset at +0x120
    Struct_1408b2340_subObject* entry = (Struct_1408b2340_subObject*)(*(char**)ctx + ctx->stackPos);  // src: GUESS (medium)
    ((CombatPath*)entry->unk00)->Update();
    int tag = entry->unk00->unk14;  // src: GUESS (medium)
    if (tag == 5) {
        ((Struct_1408c2830_unk08*)entry->unk08)->unk2C = 0;
        // TEB thread-local storage slot holds the per-thread object table
        char* tlsArray = (char*)__readgsqword(0x58);  // src: GUESS (medium)
        Opaque_1408c2830_combatHandler* combatHandler = (Opaque_1408c2830_combatHandler*)((Struct_1408c2830_tlsArray*)(((char**)tlsArray)[(unsigned long long)g_tls_index]))->unk6A0;  // src: GUESS (low)
        ((void (*)(char* handler /* src: GUESS (low) */, char* flag /* src: GUESS (low) */))CombatBehaviorThread_SetStatus)((char*)combatHandler, (char*)1);
        CombatBehaviorThread_Ascend((char*)combatHandler);  // CombatBehaviorThread::Ascend
        return;
    }
    unsigned int tagIndex = tag - 1;  // src: GUESS (medium)
    if (tagIndex > 2) {
        char* tlsArray = (char*)__readgsqword(0x58);  // src: GUESS (medium)
        CombatBehaviorThread_Ascend(((Struct_1408c2830_tlsArray*)(((char**)tlsArray)[(unsigned long long)g_tls_index]))->unk6A0);  // CombatBehaviorThread::Ascend
    }
}

// sub_1408c5b10  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorMaintainOptimalRange>::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeNodeObjectBase<CombatBehaviorMaintainOptimalRange>::`scalar deleting destructor', vtable sim 0.74)
// sub_1408c5b10: call sub_140875320((CombatBehaviorTreeNode*)self); if (flag & 1) sub_1415a743c(self, 0x28) (sized free); return self.
CombatBehaviorTreeNodeObjectBase* CombatBehaviorTreeNodeObjectBase::DeletingDtor_CombatBehaviorMaintainOptimalRange(unsigned int freeMemory /* src: GUESS (high) (bit 0 gates the sized free) */) {
    SKD_FN(1408c5b10);
    this->Destruct();
    // bit 0 set: free the 0x28-byte object after the base cleanup
    if ((freeMemory & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_1408c5b50  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorStrafe>::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeNodeObjectBase<CombatBehaviorStrafe>::`scalar deleting destructor', vtable sim 0.74)
// sub_1408c5b50: scalar-deleting wrapper; runs sub_140875320((CombatBehaviorTreeNode*)self), frees 0x28 bytes if flags&1, returns self.
CombatBehaviorTreeNodeObjectBase* CombatBehaviorTreeNodeObjectBase::DeletingDtor_CombatBehaviorStrafe(unsigned int flags) {
    SKD_FN(1408c5b50);
    this->Destruct();
    if (flags & 1)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_1408c5ee0  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorMaintainOptimalRange>::Exit  // src: FO4_PDB (CombatBehaviorTreeNodeObjectBase<CombatBehaviorMaintainOptimalRange>::Exit, vtable sim 0.83)
// Release refcounted string buffer at a2 (dec rc at hdr+8; destroy via vtbl[1] on last ref; len -= 0x10).
long long CombatBehaviorTreeNodeObjectBase::Exit_CombatBehaviorMaintainOptimalRange(CombatBehaviorThread* str /* src: GUESS (medium) */) {
    SKD_FN(1408c5ee0);
    (void)((long long)this);
    try {
        volatile long* buffer = *(volatile long**)(*(char**)str + (unsigned int)(str->stack.size - 0x10));  // src: GUESS (medium) buffer header is at data - 0x10
        long releaseResult;  // src: GUESS (low) holds the previous refcount, then the destroy call's return
        if (buffer && (releaseResult = _InterlockedExchangeAdd(buffer + 2, -1), releaseResult == 1)) {
            releaseResult = ((long (*)(volatile long*))(*(const NiRefObject_vtbl**)buffer)->DeleteThis)(buffer);
            str->stack.size -= 0x10;
        } else {
            str->stack.size -= 0x10;
        }
        return releaseResult;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_1408c5f30  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorStrafe>::Exit  // src: FO4_PDB (CombatBehaviorTreeNodeObjectBase<CombatBehaviorStrafe>::Exit, vtable sim 0.71)
long long CombatBehaviorTreeNodeObjectBase::Exit_CombatBehaviorStrafe(CombatBehaviorThread* array /* src: GUESS (medium) */) {
    SKD_FN(1408c5f30);
    long long result = 0;
    {
        SizeDec g{((char*)array)};
        // Element pointer at data[size - 8]; the size is popped when g goes out of scope.
        volatile signed __int32* refObj = *(volatile signed __int32**)(*(char**)array + (unsigned int)(array->stack.size - 8));  // src: GUESS (medium)
        if (refObj && (result = (unsigned int)_InterlockedExchangeAdd((volatile long*)(refObj + 2), -1), (unsigned int)result == 1)) {
            // Last reference dropped: call the object's destroy slot (vtable +0x8).
            result = ((long long (*)(volatile int*))(*(const NiRefObject_vtbl**)refObj)->DeleteThis)(refObj);
        }
    }
    return result;
}

// sub_1408c6010  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorMaintainOptimalRange>::GetType  // src: LE_MAP (?GetType@?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorMaintainOptimalRange@@@@UBEABVBSFixedString@@XZ, pair by vtable; it stands only in the vtables of this class and of those that derive from it; CommonLib: CombatBehaviorTreeNodeObject::GetType)
// CombatBehaviorTreeNodeObject<CombatBehaviorMaintainOptimalRange>: returns the function-local static BSFixedString "CombatBehaviorTreeNodeObject"
// (magic static: guard at DAT_143255688+8, epoch check, BSFixedString ctor, atexit dtor thunk sub_1417a2810).
// The guard has no initdata label of its own, so it is addressed as DAT_143255688+8 (retail 0x143255690).
void* CombatBehaviorTreeNodeObjectBase::GetType_CombatBehaviorMaintainOptimalRange() {
    SKD_FN(1408c6010);
    int* guard = (int*)(g_CombatBehaviorTreeNodeObjectBase_GetType_c6010_data + 8);  // src: GUESS (medium) (init guard for the magic static)
    if (*guard > boot_tls2a08) {
        crt_Init_thread_header(guard);
        if (*guard == -1) {
            BSFixedString_ctor_b0f90((char**)g_CombatBehaviorTreeNodeObjectBase_GetType_c6010_data, "CombatBehaviorTreeNodeObject");
            crt_atexit(BSFixedString_Release_On_a2810);
            crt_Init_thread_footer(guard);
        }
    }
    return g_CombatBehaviorTreeNodeObjectBase_GetType_c6010_data;
}

// sub_1408c62b0  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorMaintainOptimalRange>::LoadGame  // src: FO4_PDB (CombatBehaviorTreeNodeObjectBase<CombatBehaviorMaintainOptimalRange>::LoadGame, vtable sim 0.72)
// sub_1408c62b0: fill 16-byte record, zero two qwords, swap refcounted ptr at (base+off120)+0 and release old.
void* CombatBehaviorTreeNodeObjectBase::LoadGame_CombatBehaviorMaintainOptimalRange(CombatBehaviorThread* self /* src: GUESS (medium) */, BGSLoadGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(1408c62b0);
    Struct_14055f110 record;  // src: GUESS (medium) 16-byte buffer filled by sub_14055f110 [retyped record -> Struct_14055f110: GUESS (confidence: low), read off the code]
    CombatProjectileAimController* newObj;  // src: GUESS (medium) refcounted pointer to swap in
    volatile long* oldObj;  // src: GUESS (medium) previously stored refcounted pointer
    unsigned prevRefs;  // src: GUESS (medium) refcount before decrement
    // ByteBuffer::ReserveAdvance (sub_14055f110) reads the 16-byte record from the stream
    ByteBuffer_ReserveAdvance((void**)self, &record, 0x10);
    unsigned recOff = record.unk08;  // offset taken from the record (src: GUESS (low))
    Struct_1408b2340_subObject* slot = (Struct_1408b2340_subObject*)(self->stack.buffer + recOff);  // src: GUESS (medium)
    slot->unk00 = 0;
    slot->unk08 = 0;
    unsigned recOff2 = self->stackPos;  // src: GUESS (medium)
    Struct_140881f30_tlsSlot* slot2 = (Struct_140881f30_tlsSlot*)(self->stack.buffer + recOff2);  // src: GUESS (medium)
    // LoadOffsetPoint2D (sub_140736f20) fills the point at slot2+8
    AITimer_LoadGame(&((Struct_1408931e0_timer*)slot2)->unk08, stream);
    // ReadTaggedObject (sub_140855090) returns the new refcounted object
    newObj = sub_140855090(stream);  // src: GUESS (low)
    oldObj = (volatile long*)slot2->unk00;
    if ((void*)oldObj != newObj) {
        if (newObj)
            _InterlockedIncrement((volatile long*)&newObj->_refCount);
        slot2->unk00 = newObj;
        if (oldObj) {
            // Release the old reference; destroy it when the count hits zero.
            prevRefs = _InterlockedExchangeAdd(oldObj + 2, -1);
            if (prevRefs == 1)
                return ((void* (*)(volatile long*))(*(const NiRefObject_vtbl**)oldObj)->DeleteThis)(oldObj);
            newObj = (CombatProjectileAimController*)(unsigned long long)prevRefs;
        }
    }
    return newObj;  // src: GUESS (low)
}

// sub_1408c6350  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorStrafe>::LoadGame  // src: FO4_PDB (CombatBehaviorTreeNodeObjectBase<CombatBehaviorStrafe>::LoadGame, vtable sim 0.80)
long long CombatBehaviorTreeNodeObjectBase::LoadGame_CombatBehaviorStrafe(void** obj /* src: GUESS (medium) */, BGSLoadGameBuffer* src /* src: GUESS (medium) */) {
    SKD_FN(1408c6350);
    struct {
        unsigned char b[8];
        unsigned off;
    } scratch;  // src: GUESS (low)
    volatile long** slot;  // src: GUESS (medium)
    volatile long* oldPtr;  // src: GUESS (medium)
    long long newPtr;  // src: GUESS (medium)
    // ByteBuffer::ReserveAdvance
    ByteBuffer_ReserveAdvance(obj, (Struct_14055f110*)scratch.b, 8);
    *(void**)((char*)*obj + scratch.off) = 0;
    slot = (volatile long**)((char*)*obj + ((Struct_14055fb00_slot*)obj)->unk120);
    // ReadTaggedObject
    newPtr = (long long)sub_140855090(src);  // src: GUESS (low)
    oldPtr = *slot;
    if (oldPtr != (volatile long*)newPtr) {
        if (newPtr)
            _InterlockedIncrement((volatile long*)((Struct_14087f3a0_unk20*)newPtr)->unk08);
        *slot = (volatile long*)newPtr;
        if (oldPtr) {
            // Release the old reference; destroy the object when the count drops to zero.
            newPtr = (unsigned int)_InterlockedExchangeAdd(oldPtr + 2, -1);
            if ((int)newPtr == 1)
                return ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)oldPtr)->DeleteThis)(oldPtr);
        }
    }
    return newPtr;  // src: GUESS (low)
}

// sub_1408c6400  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorMaintainOptimalRange>::SaveGame  // src: LE_MAP (by vtable slot, confidence: high: slot 0x6 of CombatBehaviorTreeNode; the LE vtable of the class has the same number of slots and this function there; 51 of 51 other sourced functions in this slot have the name)
// sub_1408c6400: computes v4 = *(a2) + *(uint*)(a2+0x120), calls sub_140736e90(v4+8, a3), then tail-calls sub_140854fa0(a3, *v4).
void CombatBehaviorTreeNodeObjectBase::SaveGame_CombatBehaviorMaintainOptimalRange(CombatBehaviorThread* owner /* src: GUESS (low) */, BGSSaveGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(1408c6400);
    Struct_1408c6400_slot* slot = (Struct_1408c6400_slot*)(*(char**)owner + owner->stackPos);  // src: GUESS (medium)
    AITimer_SaveGame((float*)&slot->unk08, stream);
    CombatObject_Save(stream, (VObj*)slot->unk00);
}

// sub_1408c6470  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorStrafe>::Update  // src: LE_MAP (?Update@?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorStrafe@@@@UBEXPAVCombatBehaviorThread@@@Z, matched by vtable slot 0x4 of ?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorStrafe@@ +1 more)
// Dispatches on object type/state and forwards the thread-local +0x6a0 slot to sub_140872fa0.
void CombatBehaviorTreeNodeObjectBase::Update_CombatBehaviorStrafe(CombatBehaviorThread* obj /* src: GUESS (medium) */) {
    SKD_FN(1408c6470);
    Struct_140881f30_tlsSlot* slot = (Struct_140881f30_tlsSlot*)(*(char**)obj + obj->stackPos);  // src: GUESS (medium)
    ((CombatPath*)slot->unk00)->Update();
    // States 1-3 need a target-change check before ascending; other states ascend directly.
    if ((unsigned int)(((Struct_14088c7e0_unk00*)slot->unk00)->unk14 - 1) > 2) {
        CombatBehaviorThread_Ascend(TlsSlot6A0());
        return;
    }
    char targetChanged = CombatBehavior_CheckTargetChanged((char*)slot);  // src: GUESS (medium)
    if (targetChanged) {
        CombatBehaviorThread_Ascend(TlsSlot6A0());
    }
    return;
}

// sub_1408ceca0  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorForceFail>::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeNodeObjectBase<CombatBehaviorForceFail>::`scalar deleting destructor', vtable sim 0.74)
// sub_1408ceca0: calls sub_140875320((CombatBehaviorTreeNode*)self); if (flag & 1) sub_1415a743c(self, 0x28); returns self.
CombatBehaviorTreeNodeObjectBase* CombatBehaviorTreeNodeObjectBase::DeletingDtor_CombatBehaviorForceFail(unsigned int flag) {
    SKD_FN(1408ceca0);
    this->Destruct();
    if ((flag & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_1408cece0  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorSearch>::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeNodeObjectBase<CombatBehaviorSearch>::`scalar deleting destructor', vtable sim 0.74)
CombatBehaviorTreeNodeObjectBase* CombatBehaviorTreeNodeObjectBase::DeletingDtor_CombatBehaviorSearch(unsigned int flag /* src: GUESS (high) */) {
    SKD_FN(1408cece0);
    this->Destruct();
    if ((flag & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_1408ced20  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorSearchCenter>::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeNodeObjectBase<CombatBehaviorSearchCenter>::`scalar deleting destructor', vtable sim 0.74)
// sub_1408ced20: destroy object (sub_140875320); if flags&1, free with size 0x28; return self
CombatBehaviorTreeNodeObjectBase* CombatBehaviorTreeNodeObjectBase::DeletingDtor_CombatBehaviorSearchCenter(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1408ced20);
    this->Destruct();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_1408ced60  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorSearchInvestigateDoor>::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeNodeObjectBase<CombatBehaviorSearchInvestigateDoor>::`scalar deleting destructor', vtable sim 0.74)
// sub_1408ced60: deleting-dtor style wrapper; teardown, optional free(size 0x28) if flag&1, returns self
CombatBehaviorTreeNodeObjectBase* CombatBehaviorTreeNodeObjectBase::DeletingDtor_CombatBehaviorSearchInvestigateDoor(unsigned int flags) {
    SKD_FN(1408ced60);
    this->Destruct();
    if (flags & 1)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_1408ceda0  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorSearchLocation>::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeNodeObjectBase<CombatBehaviorSearchLocation>::`scalar deleting destructor', vtable sim 0.74)
// sub_1408ceda0: deleting destructor wrapper; calls base dtor, then sized free (0x28) if flag bit0 set; returns this
CombatBehaviorTreeNodeObjectBase* CombatBehaviorTreeNodeObjectBase::DeletingDtor_CombatBehaviorSearchLocation(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1408ceda0);
    this->Destruct();
    // bit 0 requests freeing the object itself (sized delete, 0x28 bytes)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_1408cede0  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorSearchWander>::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeNodeObjectBase<CombatBehaviorSearchWander>::`scalar deleting destructor', vtable sim 0.74)
CombatBehaviorTreeNodeObjectBase* CombatBehaviorTreeNodeObjectBase::DeletingDtor_CombatBehaviorSearchWander(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1408cede0);
    this->Destruct();
    // bit 0 of flags: free the 0x28-byte object after base cleanup
    if (flags & 1)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_1408cf440  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorSearch>::Exit  // src: LE_MAP (by vtable slot, confidence: high: slot 0x3 of CombatBehaviorTreeNode; 69 of 69 other functions with a known name in this slot have it; the LE vtable of the class too)
__int64 CombatBehaviorTreeNodeObjectBase::Exit_CombatBehaviorSearch(CombatBehaviorThread* container /* src: GUESS (medium) */) {
    SKD_FN(1408cf440);
    __int64 ret;  // src: GUESS (medium)
    // container: data pointer at +0, element count at +0xc, 0x10-byte entries
    Struct_1408cf440_refObj* refObj = (Struct_1408cf440_refObj*)*(char**)(*(char**)container + (unsigned)(container->stack.size - 0x10));  // src: GUESS (medium)
    if (refObj && (ret = (unsigned)_InterlockedExchangeAdd((volatile long*)&refObj->unk08, -1)) == 1) {
        // last reference dropped: call the object's release slot
        ret = ((long long (*)(char*))(*(const NiRefObject_vtbl**)refObj)->DeleteThis)((char*)refObj);
        container->stack.size -= 0x10;
    } else {
        container->stack.size -= 0x10;
    }
    return ret;  // src: GUESS (low)
}

// sub_1408cf490  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorSearchCenter>::Exit  // src: LE_MAP (by vtable slot, confidence: high: slot 0x3 of CombatBehaviorTreeNode; the LE vtable of the class has the same number of slots and this function there; 74 of 74 other sourced functions in this slot have the name)
long long CombatBehaviorTreeNodeObjectBase::Exit_CombatBehaviorSearchCenter(CombatBehaviorThread* handleStack /* src: GUESS (medium) */) {
    SKD_FN(1408cf490);
    try {
        volatile Struct_1408cf490_refObj* refObj = (Struct_1408cf490_refObj*)*(volatile long**)(*(char**)handleStack + (unsigned)(handleStack->stack.size - 8));  // src: GUESS (medium)
        long long releaseResult;  // src: GUESS (medium)
        if (refObj && (releaseResult = (long long)(unsigned)_InterlockedExchangeAdd((long*)&refObj->unk08, -1), (unsigned)releaseResult == 1)) {
            // Last reference: invoke the object's virtual slot 1 (destroy).
            releaseResult = ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)&refObj->unk00)->DeleteThis)(&refObj->unk00);
            handleStack->stack.size -= 8;
        } else {
            handleStack->stack.size -= 8;
        }
        return releaseResult;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_1408cf4e0  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorSearchInvestigateDoor>::Exit  // src: LE_MAP (?Exit@?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorSearchInvestigateDoor@@@@UBEXPAVCombatBehaviorThread@@@Z, matched by vtable slot 0x3 of ?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorSearchInvestigateDoor@@ +1 more)
// sub_1408cf4e0: rotates the TLS-current actor by pi radians (wrapped to [0, 2*pi]) and pops a script stack frame
void CombatBehaviorTreeNodeObjectBase::TurnAround(CombatBehaviorThread* stack /* src: GUESS (medium) (script stack frame, base at +0 and top index at +0xC) */) {
    SKD_FN(1408cf4e0);
    (void)((void*)this);
    char* base = *(char**)stack;  // src: GUESS (medium) (frame base pointer)
    unsigned off = stack->stackPos;  // src: GUESS (medium) (frame slot offset)
    if (((Struct_1408cf4e0_base*)((char*)base + off))->unk10 != 0.0f) {
        Struct_14055f590_threadBlk* tls = (Struct_14055f590_threadBlk*)((char**)__readgsqword(0x58))[(_tls_index)];  // src: GUESS (medium) (thread-local storage block)
        Struct_14087f3a0_p2* node = ((Struct_1408cf4e0_manager*)tls->unk6A0)->unk158->unk20;  // src: GUESS (low) (current actor's node)

        Actor* ref = nullptr;  // src: GUESS (medium) (resolved actor ref)
        Actor* obj;  // src: GUESS (medium) (target actor object)
        unsigned h;  // src: GUESS (medium) (handle form of target)
        if (node->unkC8 != 0) {
            obj = (Actor*)node->unkD0;
            h = 0;
        } else {
            h = node->unk28;
            obj = nullptr;
        }

        HandlePair_1408cf4e0 hp;  // src: GUESS (medium) (handle and cached pointer pair)
        hp.h = h;
        hp.ptr = (char*)obj;

        RefGuard_1408cf4e0 guard;  // src: GUESS (medium) (scoped ref release)
        Actor* held;  // src: GUESS (low) (alias of target)
        if (h != 0) {
            BSPointerHandleManagerInterface_GetSmartPointer_676c0(&hp.h, &guard.p);
            ref = (Actor*)guard.p;
            obj = ref;
            held = ref;
        } else {
            held = obj;
        }
        (void)held;

        if (obj) {
            float angle = obj->GetHeading(0) + kFloat_3p141593;  // src: GUESS (medium) (current heading plus pi)
            float twoPi = kFloat_6p283185;  // src: GUESS (high) (2*pi constant)
            while (angle < 0.0f) {
                angle += twoPi;
            }
            if (angle > twoPi) {
                float negTwoPi = kFloat_Neg6p283185;  // src: GUESS (high) (-2*pi constant)
                do {
                    angle += negTwoPi;
                } while (angle > twoPi);
            }
            obj->SetHeading(angle);
            Actor_FadeIn((char*)obj);
        }
    }

    char* base2 = *(char**)stack;  // src: GUESS (medium) (frame base pointer)
    unsigned top = stack->stack.size - 0x18;  // src: GUESS (medium) (top frame entry offset)
    NiRefObject* item = (NiRefObject*)*(char**)(base2 + top);  // src: GUESS (medium) (popped refcounted entry)
    if (item) {
        if (_InterlockedExchangeAdd((volatile long*)&item->_refCount, -1) == 1) {
            item->DeleteThis();
        }
    }
    stack->stack.size -= 0x18;
}

// sub_1408cf660  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorSearchLocation>::Exit  // src: LE_MAP (?Exit@?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorSearchLocation@@@@UBEXPAVCombatBehaviorThread@@@Z, matched by vtable slot 0x3 of ?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorSearchLocation@@ +1 more)
__int64 CombatBehaviorTreeNodeObjectBase::Exit_CombatBehaviorSearchLocation(CombatBehaviorThread* buffer /* src: GUESS (medium) */) {
    SKD_FN(1408cf660);
    (void)((void*)this);
    // entry lives at base + size - 0x58 (the last 0x58-byte slot)
    volatile long** entry = (volatile long**)(*(char**)buffer + (buffer->stack.size - 0x58));  // src: GUESS (low)
    __int64 status = ((__int64 (*)(void* p))BSPathingLocation_dtor_b6ab0)(entry + 5);  // src: GUESS (medium)
    volatile long* refObj = *entry;  // src: GUESS (medium)
    if (refObj) {
        // drop one reference; release through the vtable when it was the last one
        status = (unsigned int)_InterlockedExchangeAdd(refObj + 2, 0xFFFFFFFF);
        if ((int)status == 1)
            status = ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)refObj)->DeleteThis)(refObj);
    }
    buffer->stack.size -= 0x58;
    return status;  // src: GUESS (low)
}

// sub_1408cf6c0  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorSearchWander>::Exit  // src: LE_MAP (by vtable slot, confidence: high: slot 0x3 of CombatBehaviorTreeNode; the LE vtable of the class has the same number of slots and this function there; 74 of 74 other sourced functions in this slot have the name)
__int64 CombatBehaviorTreeNodeObjectBase::Exit_CombatBehaviorSearchWander(CombatBehaviorThread* container /* src: GUESS (medium) */) {
    SKD_FN(1408cf6c0);
    volatile long* refObj;  // src: GUESS (medium)
    __int64 ret;  // src: GUESS (medium)
    try {
        CombatBehaviorThread* containerBytes = container;  // src: GUESS (medium)
        // item array base at +0, element count in bytes at +0xC; the last 8-byte slot is popped
        refObj = *(volatile long**)(containerBytes->stack.buffer + (unsigned)(containerBytes->stack.size - 8));
        if (refObj && (ret = (unsigned)_InterlockedExchangeAdd(refObj + 2, 0xFFFFFFFF), (unsigned)ret == 1)) {
            // refcount dropped to zero: call the object's slot-1 virtual (destroy)
            ret = ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)refObj)->DeleteThis)(refObj);
            containerBytes->stack.size -= 8;
        } else {
            containerBytes->stack.size -= 8;
        }
    } catch (...) {
        throw;
    }
    return ret;  // src: GUESS (low)
}

// sub_1408d0200  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorForceFail>::LoadGame  // src: LE_MAP (by vtable slot, confidence: high: slot 0x7 of CombatBehaviorTreeNode; the LE vtable of the class has the same number of slots and this function there; 64 of 64 other sourced functions in this slot have the name)
void** CombatBehaviorTreeNodeObjectBase::LoadGame_CombatBehaviorForceFail(void** items /* src: GUESS (low) */) {
    SKD_FN(1408d0200);
    void* out[3];  // src: GUESS (low) scratch buffer for the callee
    return ((void**)ByteBuffer_ReserveAdvance(items, (Struct_14055f110*)out, 1));
}

// sub_1408d0220  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorSearch>::LoadGame  // src: LE_MAP (?LoadGame@?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorSearch@@@@UBEXPAVCombatBehaviorThread@@PAVBGSLoadFormBuffer@@@Z, matched by vtable slot 0x7 of ?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorSearch@@ +1 more)
// sub_1408d0220: resolve TLS slot, reset two qwords, swap refcounted ptr at a2+0x120 with sub_140855090(a3), then call sub_140736f20.
void* CombatBehaviorTreeNodeObjectBase::LoadGame_CombatBehaviorSearch(CombatBehaviorThread* self__p /* src: GUESS (medium) */, BGSLoadGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(1408d0220);
    CombatBehaviorThread* self = self__p;
    Struct_14055f110 resultBuf;  // sub_14055f110 writes {ptr; u32 @+8} (0xc) (src: GUESS (low)) [retyped member Struct_14055f110: GUESS (confidence: low), read off the code]
    unsigned int& calleeOffset = resultBuf.unk08;  // src: GUESS (medium) retail reads the offset the callee stores at +8
    Pair16 slot;  // src: GUESS (medium) 16-byte block copied from blk+0x6A0 chain
    ByteBuffer_ReserveAdvance((void**)self, &resultBuf, 0x10);  // src: GUESS (low)
    Struct_140892cb0_dataSlots* resetSlots = (Struct_140892cb0_dataSlots*)((char*)self->stack.buffer + calleeOffset);  // src: GUESS (medium) two qwords zeroed below
    char* tls = (char*)__readgsqword(0x58);  // src: GUESS (medium) TLS block base from gs:[0x58]
    Struct_14055f590_threadBlk* blk = (Struct_14055f590_threadBlk*)*(char**)(tls + (unsigned long long)g_tls_index * 8);  // src: GUESS (medium) per-thread context block
    slot = *(Pair16*)((Struct_140882010_tls_6a0*)blk->unk6A0)->unk128;
    Struct_1408d0220_target* target;  // src: GUESS (low) receives u32 flag at +8
    if (slot.lo)
        target = (Struct_1408d0220_target*)((char*)(*(long long*)slot.lo) + slot.hi);
    else
        target = 0;
    target->unk08 = 0;
    resetSlots->unk00 = 0;
    resetSlots->unk08 = 0;
    Struct_14088b990_refSlot* refSlot = (Struct_14088b990_refSlot*)((char*)self->stack.buffer + self->stackPos);  // src: GUESS (medium) refcounted ptr slot
    CombatProjectileAimController* newPtr = sub_140855090(stream);  // src: GUESS (medium) result of sub_140855090
    NiRefObject* oldPtr = (NiRefObject*)refSlot->unk00;  // src: GUESS (medium) previous ptr, released after swap
    if (refSlot->unk00 != (void*)newPtr) {
        if (newPtr)
            _InterlockedIncrement((volatile long*)(&newPtr->_refCount));
        refSlot->unk00 = newPtr;
        if (oldPtr && _InterlockedExchangeAdd((volatile long*)&oldPtr->_refCount, -1) == 1)
            oldPtr->DeleteThis();
    }
    AITimer_LoadGame(&refSlot->unk08, stream);
    return 0;
}

// sub_1408d0300  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorSearchCenter>::LoadGame  // src: LE_MAP (by vtable slot, confidence: high: slot 0x7 of CombatBehaviorTreeNode; the LE vtable of the class has the same number of slots and this function there; 64 of 64 other sourced functions in this slot have the name)
// Resolves a TLS-held slot, zeroes two fields, and swaps a refcounted pointer at self+0x120 (releasing the old one).
__int64 CombatBehaviorTreeNodeObjectBase::LoadGame_CombatBehaviorSearchCenter(void** slotRef /* src: GUESS (medium) */, BGSLoadGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(1408d0300);
    Struct_14055f110 out;  // src: GUESS (medium) out-param filled by sub_14055f110 [retyped out -> Struct_14055f110: GUESS (confidence: low), read off the code]
    ByteBuffer_ReserveAdvance(slotRef, &out, 8);
    unsigned fieldOffset = out.unk08;  // src: GUESS (medium) offset read from out[1]
    u64* slotPtr = (u64*)((char*)*slotRef + fieldOffset);  // src: GUESS (medium) zeroed target inside *slotRef
    char** tlsTable = (char**)__readgsqword(0x58);  // src: GUESS (low) TEB thread-local storage array
    Struct_14055f590_threadBlk* tlsBlock = (Struct_14055f590_threadBlk*)tlsTable[(g_tls_index)];  // src: GUESS (medium) per-thread block for this slot
    Struct_1408d0300_threadState* threadState = (Struct_1408d0300_threadState*)tlsBlock->unk6A0;  // src: GUESS (low) thread state pointer
    __m128i refPair = _mm_loadu_si128((const __m128i*)&threadState->unk128);  // src: GUESS (medium) pointer + 32-bit offset pair
    Struct_140881f30_tlsSlot* refObj = (Struct_140881f30_tlsSlot*)_mm_cvtsi128_si64(refPair);  // src: GUESS (medium) refcounted base object
    Struct_1408d0220_target* refTarget;  // src: GUESS (low) field inside refObj's payload
    if (refObj)
        refTarget = (Struct_1408d0220_target*)((char*)refObj->unk00 + *(unsigned*)((char*)&refPair + 8));
    else
        refTarget = 0;
    refTarget->unk08 = 0;
    *slotPtr = 0;
    Struct_140881f30_tlsSlot* slotHolder = (Struct_140881f30_tlsSlot*)((char*)*slotRef + ((Struct_14055fb00_slot*)slotRef)->unk120);  // src: GUESS (medium) refcounted pointer slot at +0x120
    CombatProjectileAimController* newObj = sub_140855090(stream);  // src: GUESS (medium) new object for the slot
    Struct_1408d0300_oldObj* oldObj = (Struct_1408d0300_oldObj*)slotHolder->unk00;  // src: GUESS (medium) previously held object
    if ((char*)oldObj != (char*)newObj) {
        if (newObj)
            _InterlockedIncrement((volatile long*)(&newObj->_refCount));  // AddRef new object
        slotHolder->unk00 = newObj;
        if (oldObj) {
            // Release the old object; destroy it only when this was the last reference.
            unsigned prevRefCount = _InterlockedExchangeAdd((volatile long*)&oldObj->unk08, -1);  // src: GUESS (medium) Release old object
            if (prevRefCount == 1)
                return ((long long (*)(char*))(*(const NiRefObject_vtbl**)oldObj)->DeleteThis)((char*)oldObj);  // last reference: destroy
            return prevRefCount;  // src: GUESS (low)
        }
    }
    return (__int64)newObj;
}

// sub_1408d03d0  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorSearchInvestigateDoor>::LoadGame  // src: LE_MAP (?LoadGame@?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorSearchInvestigateDoor@@@@UBEXPAVCombatBehaviorThread@@PAVBGSLoadFormBuffer@@@Z, matched by vtable slot 0x7 of ?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorSearchInvestigateDoor@@ +1 more)
// sub_1408d03d0: init/update a ref-counted form binding at a2+0x120 from a3 and store a cached 32-bit id to the slot at +8.
unsigned CombatBehaviorTreeNodeObjectBase::LoadGame_CombatBehaviorSearchInvestigateDoor(CombatBehaviorThread* binding /* src: GUESS (medium) */, BGSLoadGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(1408d03d0);
    unsigned slotInfo[6];  // src: GUESS (low)
    unsigned refId;  // src: GUESS (medium)
    unsigned key;  // src: GUESS (low)
    (void)((void*)this);
    ByteBuffer_ReserveAdvance((void**)binding, (Struct_14055f110*)slotInfo, 0x18);
    Struct_1408b1e30_record* entry = (Struct_1408b1e30_record*)(*(char**)binding + slotInfo[2]);  // src: GUESS (low)
    entry->unk00 = 0;
    entry->unk08 = 0;
    entry->unk10 = 0;
    Struct_1408d03d0_slot* slot = (Struct_1408d03d0_slot*)(*(char**)binding + binding->stackPos);  // src: GUESS (medium)
    CombatProjectileAimController* newRef = sub_140855090(stream);  // src: GUESS (medium)
    NiRefObject* oldRef = (NiRefObject*)slot->unk00;  // src: GUESS (high)
    // swap the ref-counted pointer in the slot, releasing the old one
    if (slot->unk00 != (void*)newRef) {
        if (newRef)
            _InterlockedIncrement((volatile long*)(&newRef->_refCount));
        slot->unk00 = newRef;
        if (oldRef && _InterlockedExchangeAdd((volatile long*)&oldRef->_refCount, -1) == 1)
            oldRef->DeleteThis();
    }
    AITimer_LoadGame(&slot->unk0C, stream);
    key = 0;
    stream->ReadTag3((int*)&key);
    TESForm* form = TESForm_GetFormByNumericID(key);  // src: GUESS (low)
    TESObjectREFR* ref = (TESObjectREFR*)RTDynamicCast_a97da(form, 0, TESForm_TypeDescriptor, TESObjectREFR_TypeDescriptor, 0);  // src: GUESS (low)
    // use the freshly looked-up ref's id, or the cached default if it is missing or busy
    if (!ref || (ref->_refCount & 0x3ff) != 0) {
        CreateRefHandle(&refId, ref);  // src: GUESS (low)
        slot->unk08 = refId;
        return refId;  // src: GUESS (low)
    } else {
        unsigned cachedId = BSUntypedPointerHandle_16_10_hNull;  // src: GUESS (low)
        slot->unk08 = cachedId;
        return cachedId;  // src: GUESS (low)
    }
}

// sub_1408d04d0  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorSearchLocation>::LoadGame  // src: LE_MAP (?LoadGame@?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorSearchLocation@@@@UBEXPAVCombatBehaviorThread@@PAVBGSLoadFormBuffer@@@Z, matched by vtable slot 0x7 of ?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorSearchLocation@@ +1 more)
// sub_1408d04d0: refresh the shared-ref slot at a2+0x120 from a3 and update its sub-objects.
void CombatBehaviorTreeNodeObjectBase::LoadGame_CombatBehaviorSearchLocation(CombatBehaviorThread* self__p /* src: GUESS (medium) */, BGSLoadGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(1408d04d0);
    CombatBehaviorThread* self = self__p;
    Loc_1408d04d0 loc;  // src: GUESS (low) scratch block filled by sub_14055f110
    ByteBuffer_ReserveAdvance((void**)self, (Struct_14055f110*)loc.v10, 0x58);
    sub_1408ce3b0(self->stack.buffer + loc.v11, 0);
    Struct_1408d04d0_slot* slot = (Struct_1408d04d0_slot*)(self->stack.buffer + self->stackPos);  // src: GUESS (medium) shared-ref slot at self+0x120
    CombatProjectileAimController* newRef = sub_140855090(stream);  // src: GUESS (medium) ref object from stream
    NiRefObject* oldRef = (NiRefObject*)slot->unk00;  // src: GUESS (medium) previously held ref
    // Swap in the new ref: AddRef the new one, release the old one at refcount 1.
    if (slot->unk00 != (char*)newRef) {
        if (newRef)
            _InterlockedIncrement((volatile long*)&newRef->_refCount);
        slot->unk00 = (char*)newRef;
        if (oldRef && _InterlockedExchangeAdd((volatile long*)&oldRef->_refCount, -1) == 1)
            oldRef->DeleteThis();
    }
    BGSWorldLocation_LoadGame(&slot->unk10, stream);
    AITimer_LoadGame((float*)&slot->unk08, stream);
    Tmp_1408d04d0 t((void*)stream);  // src: GUESS (low) temp buffer built from stream
    BSPathingLocation_Read(&slot->unk28, t.d);
}

// sub_1408d05a0  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorSearchWander>::LoadGame  // src: LE_MAP (by vtable slot, confidence: high: slot 0x7 of CombatBehaviorTreeNode; the LE vtable of the class has the same number of slots and this function there; 64 of 64 other sourced functions in this slot have the name)
// sub_1408d05a0: TLS-scoped offset fill, then refcounted pointer swap into self+[self+0x120]
__int64 CombatBehaviorTreeNodeObjectBase::LoadGame_CombatBehaviorSearchWander(void** owner /* src: GUESS (medium) */, BGSLoadGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(1408d05a0);
    (void)((void*)this);
    Struct_14055ebd0* self = (Struct_14055ebd0*)owner;
    OutPair offsetPair;  // src: GUESS (medium)
    ByteBuffer_ReserveAdvance((void**)self, (Struct_14055f110*)&offsetPair, 8);
    volatile long** slotRef = (volatile long**)((char*)self->unk00 + offsetPair.off);  // src: GUESS (low)
    unsigned int tlsIndex = g_tls_index;  // src: GUESS (medium)
    Struct_14055f590_threadBlk* tlsBlock = (Struct_14055f590_threadBlk*)*(char**)((char*)__readgsqword(0x58) + (unsigned long long)tlsIndex * 8);  // src: GUESS (medium)
    Struct_140882010_tls_6a0* mgr = (Struct_140882010_tls_6a0*)tlsBlock->unk6A0;  // src: GUESS (low)
    Slot16 slotInfo = *(Slot16*)mgr->unk128;  // src: GUESS (low)
    Struct_1408d0220_target* dataRec;  // src: GUESS (low)
    if (slotInfo.ptr)
        dataRec = (Struct_1408d0220_target*)(*(char**)slotInfo.ptr + slotInfo.off);
    else
        dataRec = 0;
    dataRec->unk08 = 0;
    *(void**)slotRef = 0;
    volatile long** refSlot = (volatile long**)((char*)self->unk00 + self->unk120);  // src: GUESS (medium)
    CombatProjectileAimController* newObj = sub_140855090(stream);  // src: GUESS (medium) [retyped newObj -> CombatProjectileAimController: GUESS (confidence: medium), read off the code]
    volatile Struct_1408d05a0_oldObj* oldObj = (Struct_1408d05a0_oldObj*)*refSlot;  // src: GUESS (medium)
    if (&oldObj->unk00 != (volatile long*)newObj) {
        if (newObj)
            _InterlockedIncrement((volatile long*)&newObj->_refCount);  // src: GUESS (confidence: medium) (read off the code: newObj -> CombatProjectileAimController)
        *refSlot = (volatile long*)newObj;
        if (oldObj) {
            // refcount at +8; last reference drops -> destroy via vtable slot 1
            newObj = (CombatProjectileAimController*)(unsigned int)_InterlockedExchangeAdd((volatile long*)&oldObj->unk08, -1);
            if ((unsigned int)newObj == 1)
                return ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)&oldObj->unk00)->DeleteThis)(&oldObj->unk00);
        }
    }
    return (__int64)newObj;  // src: GUESS (low)
}

// sub_1408d06e0  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorSearch>::SaveGame  // src: LE_MAP (by vtable slot, confidence: high: slot 0x6 of CombatBehaviorTreeNode; the LE vtable of the class has the same number of slots and this function there; 51 of 51 other sourced functions in this slot have the name)
// sub_1408d06e0: resolve object at a2 (base + u32 offset @+0120), call sub_140854fa0(stream, first field), tail-call sub_140736e90(&obj+8, stream).
// Callees: sub_140854fa0 = SaveObjectReference, sub_140736e90 = SaveGameVector2WithOffset (comment use only).
void CombatBehaviorTreeNodeObjectBase::SaveGame_CombatBehaviorSearch(CombatBehaviorThread* self /* src: GUESS (medium) */, BGSSaveGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(1408d06e0);
    Struct_1408d06e0_entry* entry = (Struct_1408d06e0_entry*)(self->stack.buffer + self->stackPos);  // src: GUESS (medium) entry resolved from self's u32 offset at +0x120
    CombatObject_Save(stream, (VObj*)entry->unk00);
    AITimer_SaveGame((float*)&entry->unk08, stream);
}

// sub_1408d0740  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorSearchInvestigateDoor>::SaveGame  // src: LE_MAP (?SaveGame@?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorSearchInvestigateDoor@@@@UBEXPAVCombatBehaviorThread@@PAVBGSSaveFormBuffer@@@Z, matched by vtable slot 0x6 of ?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorSearchInvestigateDoor@@ +1 more)
// Serializes object fields and resolved handle reference to a stream.
void CombatBehaviorTreeNodeObjectBase::SaveGame_CombatBehaviorSearchInvestigateDoor(CombatBehaviorThread* self /* src: GUESS (medium) */, BGSSaveGameBuffer* stream /* src: GUESS (high) */) {
    SKD_FN(1408d0740);
    (void)((void*)this);
    Struct_1408d0740_rec* rec = (Struct_1408d0740_rec*)(self->stack.buffer + self->stackPos);  // src: GUESS (medium)
    CombatObject_Save(stream, (VObj*)rec->unk00);
    AITimer_SaveGame((float*)&rec->unk0C, stream);

    unsigned handle = rec->unk08;  // src: GUESS (high)
    RefGuard_1408d0740 guard;  // src: GUESS (high)
    BSPointerHandleManagerInterface_GetSmartPointer(&handle, &guard.p);
    stream->WriteTag3((unsigned long long)guard.p);
}

// sub_1408d07e0  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorSearchLocation>::SaveGame  // src: LE_MAP (?SaveGame@?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorSearchLocation@@@@UBEXPAVCombatBehaviorThread@@PAVBGSSaveFormBuffer@@@Z, matched by vtable slot 0x6 of ?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorSearchLocation@@ +1 more)
// sub_1408d07e0: resolve sub-object via this+[this+0x120], run serialize chain, release temp
void CombatBehaviorTreeNodeObjectBase::SaveGame_CombatBehaviorSearchLocation(CombatBehaviorThread* self /* src: GUESS (medium) */, BGSSaveGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(1408d07e0);
    Tmp_1408d07e0 tmp;  // src: GUESS (medium) — scratch buffer released by destructor
    // sub-object located at self->[self+0x120]
    Struct_1408d07e0_subObj* subObj = (Struct_1408d07e0_subObj*)(self->stack.buffer + self->stackPos);  // src: GUESS (medium)
    CombatObject_Save(stream, (VObj*)subObj->unk00);
    BGSWorldLocation_SaveGame(&subObj->unk10, stream);
    AITimer_SaveGame(&subObj->unk08, stream);
    PathingStreamSaveGame_ctor((char*)tmp.v, (char*)stream);
    BSPathingLocation_Write(&subObj->unk28, tmp.v);
}

// sub_1408d08c0  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorSearchCenter>::Update  // src: LE_MAP (by vtable slot, confidence: high: slot 0x4 of CombatBehaviorTreeNode; the LE vtable of the class has the same number of slots and this function there; 46 of 46 other sourced functions in this slot have the name)
void CombatBehaviorTreeNodeObjectBase::Update_CombatBehaviorSearchCenter(CombatBehaviorThread* self /* src: GUESS (medium) */) {
    SKD_FN(1408d08c0);
    Struct_140881f30_tlsSlot* slot = (Struct_140881f30_tlsSlot*)(self->stack.buffer + self->stackPos);  // src: GUESS (medium) (indexed table entry at +0x120)
    ((CombatPath*)slot->unk00)->Update();
    int state = ((Struct_14088c7e0_unk00*)slot->unk00)->unk14;  // src: GUESS (medium) (state field at +0x14)
    if (state == 5) {
        char** tlsArray = (char**)__readgsqword(0x58);  // src: GUESS (medium) (TEB TLS array)
        Opaque_1408d08c0_threadObj* threadObj = (Opaque_1408d08c0_threadObj*)*(char**)(tlsArray[g_tls_index] + 0x6a0);  // src: GUESS (medium) (per-thread object in TLS slot)
        CombatBehaviorThread_SetStatus((char*)threadObj, (char*)1);
        return CombatBehaviorThread_Ascend((char*)threadObj);
    }
    unsigned int r = state - 1;  // src: GUESS (low) (state minus one for range check)
    if (r > 2) {
        char** tlsArray = (char**)__readgsqword(0x58);  // src: GUESS (low)
        return CombatBehaviorThread_Ascend(*(char**)(tlsArray[g_tls_index] + 0x6a0));  // src: GUESS (low)
    }
}

// sub_1408d0c40  name: CombatBehaviorContextShout::CastShout  // src: LE_MAP (?CastShout@CombatBehaviorContextShout@@QBE_NXZ, best candidate within its source file (tools: small pool), confidence: medium: score 9.2, 4.5 above the next one)
// sub_1408d0c40: combat behaviour node (caller sub_1408d1150): with the combat context of this thread
// (ptr_tls6a0 -> +0x158 -> +0x20 = ctx), resolve the acting ref (ctx+0xc8 set -> pointer at ctx+0xd0, else the
// handle at ctx+0x28 via sub_1402676c0) and the node's target (sub_1408b47f0 fills a {u32 handle; ref*} record:
// handle != 0 -> look it up, else take the pointer), then ok = sub_1406d8df0(actor, this+0x20,
// sub_140387e20(this+0x20), target). When ok: vfunc +0x58 of the object at this+0x10 (ctx), and
// sub_14080c230(this+0x18) when that is set. Drops both looked-up smart pointers (target first). Returns ok.
// Written from the retail asm (gaps3, 2026-11-22); retail executed it in a recorded session (coverage).
bool CombatBehaviorTreeNodeObjectBase::Execute() {
    SKD_FN(1408d0c40);
    CombatThreadContext* ctx = (CombatThreadContext*)*(char**)(((Struct_140881900_tls_6a0*)ptr_tls6a0)->unk158 + 0x20);  // src: GUESS (medium)
    unsigned handle;  // src: GUESS (medium)
    Actor* actingRef;  // src: GUESS (medium)
    if (ctx->useActorPointers) {
        actingRef = (Actor*)ctx->actor;
        handle = 0;
    } else {
        handle = ctx->actorHandle;
        actingRef = 0;
    }
    Actor* actingHeld = 0;  // src: GUESS (medium)  // holds the looked-up acting ref, released at the end
    if (handle) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handle, (char**)&actingHeld);
        actingRef = actingHeld;
    }
    RefOrHandle buf;  // src: GUESS (medium)
    RefOrHandle* lookup = (RefOrHandle*)CombatBehaviorContextMagic_GetTarget((char*)this, &buf);  // src: GUESS (medium)
    Actor* targetHeld = 0;  // src: GUESS (medium)  // holds the looked-up target, released first
    Actor* targetRef;  // src: GUESS (medium)
    if (lookup->handle) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&lookup->handle, (char**)&targetHeld);
        targetRef = targetHeld;
    } else {
        targetRef = (Actor*)lookup->ref;
    }
    int itemKind = TESShout_GetHighestVariation(*(void**)&this->childCount);  // src: GUESS (low)
    bool ok = Actor_Shout((char*)actingRef, *(void**)&this->childCount, itemKind, (char*)targetRef);  // src: GUESS (medium)
    if (ok) {
        CombatBehaviorTreeNode* owner = this->parent;  // src: GUESS (medium)  // vfunc +0x58 receiver
        Struct_14088d9d0* ctxAgain = (Struct_14088d9d0*)*(char**)(((Struct_140881900_tls_6a0*)ptr_tls6a0)->unk158 + 0x20);  // src: GUESS (medium)
        (*(void (**)(char*, char*))(*(char**)owner + 0x58))((char*)owner, (char*)ctxAgain);
        if (this->children)
            CombatProjectileAimController_UpdateAimPoint((CombatProjectileAimController*)this->children);
    }
    if (targetHeld)
        ReleaseRef((char*)targetHeld);
    if (actingHeld)
        ReleaseRef((char*)actingHeld);
    return ok;
}

// sub_1408d1d80  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorCastShout>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of CombatBehaviorTreeNode; the LE vtable of the class has the same number of slots and this function there; 199 of 199 other sourced functions in this slot have the name)
// sub_1408d1d80: calls sub_140875320((CombatBehaviorTreeNode*)self); if (flags & 1) calls sub_1415a743c(self, 0x28); returns self.
CombatBehaviorTreeNodeObjectBase* CombatBehaviorTreeNodeObjectBase::DeletingDtor_CombatBehaviorCastShout(unsigned int flags) {
    SKD_FN(1408d1d80);
    this->Destruct();
    if (flags & 1)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_1408d2090  name: CombatBehaviorTreeNodeObject::GetType  // src: COMMONLIB (vtable slot 0x9 of vtbl_141966450: const BSFixedString& GetType() override, CombatBehaviorTreeNode)
// CombatBehaviorTreeNodeObject<CombatBehaviorCastShout>: returns the function-local static BSFixedString "CombatBehaviorTreeNodeObject"
// (magic static: guard at DAT_1432557e8+8, epoch check, BSFixedString ctor, atexit dtor thunk sub_1417a2980).
// The guard has no initdata label of its own, so it is addressed as DAT_1432557e8+8 (retail 0x1432557f0).
void* CombatBehaviorTreeNodeObjectBase::GetType_1408d2090() {
    SKD_FN(1408d2090);
    int* guard = (int*)(g_CombatBehaviorTreeNodeObject_GetType_data + 8);  // src: GUESS (medium) magic-static init guard
    if (*guard > boot_tls2a08) {
        crt_Init_thread_header(guard);
        if (*guard == -1) {
            BSFixedString_ctor_b0f90((char**)g_CombatBehaviorTreeNodeObject_GetType_data, "CombatBehaviorTreeNodeObject");
            crt_atexit(BSFixedString_Release_On_a2980);
            crt_Init_thread_footer(guard);
        }
    }
    return g_CombatBehaviorTreeNodeObject_GetType_data;
}

// sub_1408d2210  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorCastShout>::LoadGame  // src: LE_MAP (by vtable slot, confidence: high: slot 0x7 of CombatBehaviorTreeNode; the LE vtable of the class has the same number of slots and this function there; 64 of 64 other sourced functions in this slot have the name)
// sub_1408d2210: forwards a2 and a 24-byte stack scratch buffer to sub_14055f110 with n=1.
void** CombatBehaviorTreeNodeObjectBase::LoadGame_CombatBehaviorCastShout(void** target /* src: GUESS (low) */) {
    SKD_FN(1408d2210);
    char scratch[24];  // src: GUESS (medium)
    return ((void**)ByteBuffer_ReserveAdvance(target, (Struct_14055f110*)scratch, 1));
}

// sub_1408d2280  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorCastShout>::Update  // src: LE_MAP (?Update@?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorCastShout@@@@UBEXPAVCombatBehaviorThread@@@Z, matched by vtable slot 0x4 of ?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorCastShout@@ +1 more)
// sub_1408d2280: TLS context fetch, helper calls, guarded refcount release, conditional cleanup calls.
void CombatBehaviorTreeNodeObjectBase::Update_CombatBehaviorCastShout() {
    SKD_FN(1408d2280);
    // thread-local slot lookup; yields a pointer to the slot holding the context
    Struct_1408d2280_ctxSlot* ctxSlot = (Struct_1408d2280_ctxSlot*)((char*)((char**)__readgsqword(0x58))[g_tls_index] + 0x6a0);  // src: GUESS (low)
    Struct_1408b76e0_unk6A0* ctx = (Struct_1408b76e0_unk6A0*)ctxSlot->unk00;  // src: GUESS (medium)
    Hd h;
    *(__m128i*)&h = *(__m128i*)ctx->unk128;
    uintptr_t cleanupArg;  // src: GUESS (low)
    char* guardPtr = 0;  // src: GUESS (low)
    if (*(char**)&h) {
        cleanupArg = (unsigned int)(uintptr_t)h.p;
        cleanupArg += *(uintptr_t*)*(char**)&h;
    } else {
        cleanupArg = 0;
    }
    Struct_14087f3a0_p2* owner = (Struct_14087f3a0_p2*)((Struct_1408b75e0_unk158*)ctx->unk158)->unk20;  // src: GUESS (low)
    unsigned int kind;  // src: GUESS (low)
    char* target;  // src: GUESS (low)
    if (owner->unkC8) {
        target = (char*)owner->unkD0;
        kind = 0;
    } else {
        kind = owner->unk28;
        target = 0;
    }
    h.k = kind;
    h.p = target;
    char* resolved = 0;  // src: GUESS (medium)
    if (kind) {
        // resolve the handle to a live object pointer
        BSPointerHandleManagerInterface_GetSmartPointer_676c0((unsigned*)&h, &resolved);
        guardPtr = resolved;
        target = resolved;
    }
    unsigned int resolveRet = sub_1406d9250(target);  // src: GUESS (low)
    bool shouldCleanup = (resolveRet == 0);  // src: GUESS (low)
    {
        // releases the reference taken on guardPtr when this scope ends
        RelGuard g(guardPtr);
    }
    if (shouldCleanup) {
        CombatBehaviorContextMagic_StopCast((CombatBehaviorTreeNode*)cleanupArg);
        CombatBehaviorThread_Ascend((char*)ctxSlot->unk00);
    }
}

// sub_1408d6960  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorAttackFromCover>::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeNodeObjectBase<CombatBehaviorAttackFromCover>::`scalar deleting destructor', vtable sim 0.74)
CombatBehaviorTreeNodeObjectBase* CombatBehaviorTreeNodeObjectBase::DeletingDtor_CombatBehaviorAttackFromCover(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1408d6960);
    this->Destruct();
    // bit 0 requests the sized free of the 0x28-byte object
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_1408d69a0  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorFindCover>::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeNodeObjectBase<CombatBehaviorFindCover>::`scalar deleting destructor', vtable sim 0.74)
// Deleting-dtor style wrapper: base teardown, optional sized free (0x28) when flags bit0 set; returns self.
CombatBehaviorTreeNodeObjectBase* CombatBehaviorTreeNodeObjectBase::DeletingDtor_CombatBehaviorFindCover(unsigned int flags) {
    SKD_FN(1408d69a0);
    this->Destruct();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_1408d69e0  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorWaitBehindCover>::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeNodeObjectBase<CombatBehaviorWaitBehindCover>::`scalar deleting destructor', vtable sim 0.74)
// sub_1408d69e0: call sub_140875320((CombatBehaviorTreeNode*)self); if (flags & 1) sub_1415a743c(self, 0x28); return self
CombatBehaviorTreeNodeObjectBase* CombatBehaviorTreeNodeObjectBase::DeletingDtor_CombatBehaviorWaitBehindCover(unsigned int flags) {
    SKD_FN(1408d69e0);
    this->Destruct();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_1408d6e60  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorAttackFromCover>::Exit  // src: LE_MAP (?Exit@?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorAttackFromCover@@@@UBEXPAVCombatBehaviorThread@@@Z, matched by vtable slot 0x3 of ?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorAttackFromCover@@ +1 more)
// Release trailing 0x18-byte element: drop refcount at +0x10 (dtor via vtbl[1] on last ref), then size -= 0x18.
long long CombatBehaviorTreeNodeObjectBase::Exit_CombatBehaviorAttackFromCover(CombatBehaviorThread* owner /* src: GUESS (medium) */) {
    SKD_FN(1408d6e60);
    CombatBehaviorThread* self = owner;  // src: GUESS (medium)
    long long result;  // src: GUESS (medium)
    // Byte offset of the last 0x18-byte element.
    unsigned elemOffset = self->stack.size - 0x18;  // src: GUESS (medium)
    volatile Struct_1408d6e60_refObj* refObj = (Struct_1408d6e60_refObj*)*(volatile long**)&((Struct_1408d6e60_buffer*)((char*)self->stack.buffer + elemOffset))->unk10;  // src: GUESS (medium)
    if (refObj && (result = _InterlockedExchangeAdd((volatile long*)&refObj->unk08, -1), (long)result == 1)) {
        // Last reference: destroy through vtbl slot 1.
        result = ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)&refObj->unk00)->DeleteThis)(&refObj->unk00);
        self->stack.size -= 0x18;
    } else {
        self->stack.size -= 0x18;
    }
    return result;
}

// sub_1408d6eb0  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorFindCover>::Exit  // src: LE_MAP (?Exit@?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorFindCover@@@@UBEXPAVCombatBehaviorThread@@@Z, matched by vtable slot 0x3 of ?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorFindCover@@ +1 more)
__int64 CombatBehaviorTreeNodeObjectBase::Exit_CombatBehaviorFindCover(CombatBehaviorThread* container /* src: GUESS (medium) */) {
    SKD_FN(1408d6eb0);
    try {
        // Trailing 0x20-byte entry at the end of the container's buffer.
        Struct_1408b22d0_entry* entry = (Struct_1408b22d0_entry*)(*(char**)container + (unsigned)(container->stack.size - 0x20));  // src: GUESS (medium)
        s64 relRet = 0;  // src: GUESS (medium)
        // Each slot is a refcounted object: decrement, and on last ref call vtable slot 1 (Release/Destroy).
        volatile long* ownerB = (volatile long*)entry->unk10;  // src: GUESS (low)
        if (ownerB) {
            relRet = (unsigned)_InterlockedExchangeAdd(ownerB + 2, -1);
            if ((int)relRet == 1)
                ((NiRefObject*)ownerB)->DeleteThis();
        }
        volatile long* ownerA = (volatile long*)entry->unk08;  // src: GUESS (low)
        if (ownerA) {
            relRet = (unsigned)_InterlockedExchangeAdd(ownerA + 2, -1);
            if ((int)relRet == 1)
                ((NiRefObject*)ownerA)->DeleteThis();
        }
        volatile long* ownerC = (volatile long*)entry->unk00;  // src: GUESS (low)
        if (ownerC && _InterlockedExchangeAdd(ownerC + 2, -1) == 1)
            ((NiRefObject*)ownerC)->DeleteThis();
        // Pop the entry from the container.
        container->stack.size -= 0x20;
        return relRet;
    } catch (...) {
        throw;
    }
}

// sub_1408d6f40  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorWaitBehindCover>::Exit  // src: LE_MAP (?Exit@?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorWaitBehindCover@@@@UBEXPAVCombatBehaviorThread@@@Z, matched by vtable slot 0x3 of ?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorWaitBehindCover@@ +1 more)
// Calls sub_140561bf0 on the TLS singleton, releases two refcounted members of a2's 0x18-byte slot, then pops it.
void CombatBehaviorTreeNodeObjectBase::Exit_CombatBehaviorWaitBehindCover(CombatBehaviorThread* entries /* src: GUESS (medium) */) {
    SKD_FN(1408d6f40);
    unsigned tlsSlot = g_tls_index;  // src: GUESS (medium)
    Struct_1408d6f40_threadLocal* threadLocal = (Struct_1408d6f40_threadLocal*)((char**)__readgsqword(0x58))[tlsSlot];  // src: GUESS (medium)
    Struct_1408d6f40_mainCtx* mainCtx = threadLocal->unk6A0;  // src: GUESS (low)
    Struct_14087f3a0_p* subCtx = mainCtx->unk158;  // src: GUESS (low)
    CombatController_ForceStance((char*)subCtx->unk20, 0);
    // Last entry is 0x18 bytes: two refcounted handles, released before the count is dropped.
    volatile long** slot = (volatile long**)(*(char**)entries + (unsigned)(entries->stack.size - 0x18));  // src: GUESS (medium)
    NiRefObject* refHandleB = (NiRefObject*)slot[1];  // src: GUESS (medium)
    if (refHandleB && _InterlockedExchangeAdd((volatile long*)&refHandleB->_refCount, -1) == 1)
        refHandleB->DeleteThis();
    NiRefObject* refHandleA = (NiRefObject*)*slot;  // src: GUESS (medium)
    if (refHandleA && _InterlockedExchangeAdd((volatile long*)&refHandleA->_refCount, -1) == 1)
        refHandleA->DeleteThis();
    entries->stack.size -= 0x18;
}

// sub_1408d76f0  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorAttackFromCover>::LoadGame  // src: LE_MAP (?LoadGame@?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorAttackFromCover@@@@UBEXPAVCombatBehaviorThread@@PAVBGSLoadFormBuffer@@@Z, matched by vtable slot 0x7 of ?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorAttackFromCover@@ +1 more)
void* CombatBehaviorTreeNodeObjectBase::LoadGame_CombatBehaviorAttackFromCover(CombatBehaviorThread* self__p /* src: GUESS (medium) */, BGSLoadGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(1408d76f0);
    CombatBehaviorThread* self = self__p;
    (void)((void*)this);
    unsigned char buf[0x18];  // src: GUESS (medium) scratch buffer reserved from the byte buffer
    ByteBuffer_ReserveAdvance((void**)self, (Struct_14055f110*)buf, 0x18);
    unsigned entryOffset = ((Struct_14055f110*)buf)->unk08;  // src: GUESS (low) [retyped member Struct_14055f110: GUESS (confidence: low), read off the code]
    Struct_1408d76f0_entry* entry = (Struct_1408d76f0_entry*)(self->stack.buffer + entryOffset);  // src: GUESS (low)
    entry->unk00 = 0;
    entry->unk08 = 0;
    entry->unk10 = 0;
    Struct_1408d76f0_slot* slot = (Struct_1408d76f0_slot*)(self->stack.buffer + self->stackPos);  // src: GUESS (low)
    AITimer_LoadGame((float*)slot, stream);
    AITimer_LoadGame((float*)&slot->unk08, stream);
    CombatProjectileAimController* refHandle = sub_140855090(stream);  // src: GUESS (low)
    volatile Struct_14088b990_oldRef* oldRef = (Struct_14088b990_oldRef*)slot->unk10;  // src: GUESS (low)
    if (&oldRef->unk00 != (volatile long*)refHandle) {
        if (refHandle)
            _InterlockedIncrement((volatile long*)&refHandle->_refCount);
        slot->unk10 = refHandle;
        if (oldRef) {
            refHandle = (CombatProjectileAimController*)(long long)_InterlockedExchangeAdd(
                (volatile long*)&oldRef->unk08, -1);
            if ((long)(long long)refHandle == 1)
                return ((void* (*)(void*))(*(const NiRefObject_vtbl**)oldRef)->DeleteThis)((void*)oldRef);
        }
    }
    return refHandle;  // src: GUESS (low)
}

// sub_1408d77a0  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorFindCover>::LoadGame  // src: LE_MAP (?LoadGame@?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorFindCover@@@@UBEXPAVCombatBehaviorThread@@PAVBGSLoadFormBuffer@@@Z, matched by vtable slot 0x7 of ?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorFindCover@@ +1 more)
void CombatBehaviorTreeNodeObjectBase::LoadGame_CombatBehaviorFindCover(CombatBehaviorThread* self__p /* src: GUESS (medium) holds the object pointer block */, BGSLoadGameBuffer* stream /* src: GUESS (medium) read cursor passed to ReadTaggedObject */) {
    SKD_FN(1408d77a0);
    CombatBehaviorThread* self = self__p;
    unsigned char buf[0x20];  // src: GUESS (medium) scratch copy filled by sub_14055f110
    ByteBuffer_ReserveAdvance((void**)self, (Struct_14055f110*)buf, 0x20);
    unsigned offset = ((Struct_140879be0_rec*)buf)->unk08;  // src: GUESS (high) offset read from buf+8
    Struct_14088b930_slot* record = (Struct_14088b930_slot*)(self->stack.buffer + offset);  // src: GUESS (medium) 4-qword record
    record->unk00 = 0;
    record->unk08 = 0;
    record->unk10 = 0;
    record->unk18 = 0;
    Struct_1408d77a0_slotBase* slotBase = (Struct_1408d77a0_slotBase*)(self->stack.buffer + self->stackPos);  // src: GUESS (medium) block holding three refcounted slots
    // Each slot: swap in a new refcounted object, release the old one.
    CombatProjectileAimController* newRefA = sub_140855090(stream);  // src: GUESS (medium) new object from stream
    NiRefObject* oldRefA = (NiRefObject*)slotBase->unk00;  // src: GUESS (medium) previous object in slot 0
    if ((char*)slotBase->unk00 != (char*)newRefA) {
        if (newRefA)
            _InterlockedIncrement((volatile long*)(&newRefA->_refCount));
        slotBase->unk00 = newRefA;
        if (oldRefA && _InterlockedExchangeAdd((volatile long*)&oldRefA->_refCount, -1) == 1)
            oldRefA->DeleteThis();
    }
    CombatProjectileAimController* newRefB = sub_140855090(stream);  // src: GUESS (medium) new object from stream
    NiRefObject* oldRefB = (NiRefObject*)slotBase->unk08;  // src: GUESS (medium) previous object in slot 1
    if ((char*)oldRefB != (char*)newRefB) {
        if (newRefB)
            _InterlockedIncrement((volatile long*)(&newRefB->_refCount));
        slotBase->unk08 = newRefB;
        if (oldRefB && _InterlockedExchangeAdd((volatile long*)&oldRefB->_refCount, -1) == 1)
            oldRefB->DeleteThis();
    }
    CombatProjectileAimController* newRefC = sub_140855090(stream);  // src: GUESS (medium) new object from stream
    NiRefObject* oldRefC = (NiRefObject*)slotBase->unk10;  // src: GUESS (medium) previous object in slot 2
    if ((char*)oldRefC != (char*)newRefC) {
        if (newRefC)
            _InterlockedIncrement((volatile long*)(&newRefC->_refCount));
        slotBase->unk10 = newRefC;
        if (oldRefC && _InterlockedExchangeAdd((volatile long*)&oldRefC->_refCount, -1) == 1)
            oldRefC->DeleteThis();
    }
    AITimer_LoadGame(&slotBase->unk18, stream);
}

// sub_1408d78b0  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorWaitBehindCover>::LoadGame  // src: LE_MAP (?LoadGame@?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorWaitBehindCover@@@@UBEXPAVCombatBehaviorThread@@PAVBGSLoadFormBuffer@@@Z, matched by vtable slot 0x7 of ?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorWaitBehindCover@@ +1 more)
// Refcounted pointer-slot update: reset out-buffer triple, swap two smart-ptr-like slots with AddRef/Release.
long long CombatBehaviorTreeNodeObjectBase::LoadGame_CombatBehaviorWaitBehindCover(CombatBehaviorTreeNodeObjectBase* obj /* src: GUESS (medium) */, BGSLoadGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(1408d78b0);
    unsigned char outBuf[0x10];  // out-param filled by sub_14055f110 (src: GUESS (low))
    Struct_1408d78b0_self* self = (Struct_1408d78b0_self*)obj;
    ByteBuffer_ReserveAdvance((void**)self, (Struct_14055f110*)outBuf, 0x18);  // src: GUESS (low)
    unsigned off = ((Struct_14055f110*)outBuf)->unk08;  // src: GUESS (medium) [retyped member Struct_14055f110: GUESS (confidence: low), read off the code]
    Struct_1408d76f0_entry* slot = (Struct_1408d76f0_entry*)((char*)self->unk00 + off);  // src: GUESS (medium)
    slot->unk00 = 0;
    slot->unk08 = 0;
    slot->unk10 = 0;
    Struct_1408b1c70_entry* entry = (Struct_1408b1c70_entry*)((char*)self->unk00 + self->unk120);  // src: GUESS (medium)
    AITimer_LoadGame(&entry->unk10, stream);
    CombatProjectileAimController* newObj = sub_140855090(stream);  // src: GUESS (medium)
    NiRefObject* oldObj = (NiRefObject*)entry->unk08;  // src: GUESS (medium)
    if ((volatile long*)oldObj != (volatile long*)newObj) {
        if (newObj)
            _InterlockedIncrement((volatile long*)(&newObj->_refCount));
        entry->unk08 = newObj;
        if (oldObj && _InterlockedExchangeAdd((volatile long*)&oldObj->_refCount, -1) == 1)
            oldObj->DeleteThis();
    }
    CombatProjectileAimController* result = sub_140855090(stream);  // src: GUESS (medium)
    volatile long* oldRef = (volatile long*)entry->unk00;  // src: GUESS (medium)
    if (entry->unk00 != (void*)result) {
        if (result)
            _InterlockedIncrement((volatile long*)(&result->_refCount));
        entry->unk00 = result;
        if (oldRef) {
            if (_InterlockedExchangeAdd(oldRef + 2, -1) == 1)
                return ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)oldRef)->DeleteThis)(oldRef);
        }
    }
    return (long long)result;
}

// sub_1408d79a0  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorAttackFromCover>::SaveGame  // src: LE_MAP (?SaveGame@?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorAttackFromCover@@@@UBEXPAVCombatBehaviorThread@@PAVBGSSaveFormBuffer@@@Z, matched by vtable slot 0x6 of ?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorAttackFromCover@@ +1 more)
// sub_1408d79a0: computes an object sub-pointer from a2, runs two sub_140736e90 calls on it, then tail-calls sub_140854fa0 with the object at +0x10.
void CombatBehaviorTreeNodeObjectBase::SaveGame_CombatBehaviorAttackFromCover(CombatBehaviorThread* self /* src: GUESS (medium) */, BGSSaveGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(1408d79a0);
    Struct_1408d79a0_subObj* subObj = (Struct_1408d79a0_subObj*)(self->stack.buffer + self->stackPos);  // src: GUESS (medium) (sub-object located via offset 0x120 of self)
    AITimer_SaveGame((float*)subObj, stream);
    AITimer_SaveGame(&((Struct_1408d79a0_subObj_2*)subObj)->unk08, stream);
    CombatObject_Save(stream, (VObj*)subObj->unk10);
}

// sub_1408d79f0  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorFindCover>::SaveGame  // src: LE_MAP (?SaveGame@?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorFindCover@@@@UBEXPAVCombatBehaviorThread@@PAVBGSSaveFormBuffer@@@Z, matched by vtable slot 0x6 of ?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorFindCover@@ +1 more)
// sub_1408d79f0: serialize three object pointers at (base + u32 offset), then tail-call sub_140736e90 on the +0x18 sub-object.
void CombatBehaviorTreeNodeObjectBase::SaveGame_CombatBehaviorFindCover(CombatBehaviorThread* self /* src: GUESS (medium) */, BGSSaveGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(1408d79f0);
    (void)((void*)this);
    // block = vtable-relative base; the u32 at self+0x120 is the offset to the serialized record
    Struct_1408b22d0_entry* block = (Struct_1408b22d0_entry*)((char*)(self->stack.buffer) + self->stackPos);  // src: GUESS (medium) base + u32 offset at 0x120
    CombatObject_Save(stream, (VObj*)block->unk00);
    CombatObject_Save(stream, (VObj*)block->unk08);
    CombatObject_Save(stream, (VObj*)block->unk10);
    return AITimer_SaveGame((float*)&block->unk18, stream);
}

// sub_1408d7a40  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorWaitBehindCover>::SaveGame  // src: LE_MAP (?SaveGame@?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorWaitBehindCover@@@@UBEXPAVCombatBehaviorThread@@PAVBGSSaveFormBuffer@@@Z, matched by vtable slot 0x6 of ?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorWaitBehindCover@@ +1 more)
// sub_1408d7a40: calls sub_140736e90 on v+0x10, then sub_140854fa0 on v+8 and tail-calls it on v+0 (v = *a2 + u32 a2[0x120]).
void CombatBehaviorTreeNodeObjectBase::SaveGame_CombatBehaviorWaitBehindCover(CombatBehaviorThread* owner /* src: GUESS (low) */, BGSSaveGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(1408d7a40);
    // owner holds a pointer to a base object; the u32 at +0x120 is an offset from that base to the record being saved
    Struct_1408b2340_subObject* target = (Struct_1408b2340_subObject*)(*(char**)owner + owner->stackPos);  // src: GUESS (low)
    AITimer_SaveGame((float*)&target->unk10, stream);
    CombatObject_Save(stream, (VObj*)target->unk08);
    CombatObject_Save(stream, (VObj*)target->unk00);
}

// sub_1408d7b40  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorWaitBehindCover>::Update  // src: LE_MAP (?Update@?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorWaitBehindCover@@@@UBEXPAVCombatBehaviorThread@@@Z, matched by vtable slot 0x4 of ?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorWaitBehindCover@@ +1 more)
// sub_1408d7b40: per-entry state update on object at a2 (TLS-slot dispatch + refcount release)
void CombatBehaviorTreeNodeObjectBase::Update_CombatBehaviorWaitBehindCover(CombatBehaviorThread* entry /* src: GUESS (medium) */) {
    SKD_FN(1408d7b40);
    // per-entry sub-record selected by the index stored at entry+0x120
    Struct_1408d7b40_slot* slot = (Struct_1408d7b40_slot*)(*(char**)entry + entry->stackPos);  // src: GUESS (medium)
    CombatPath* held = (CombatPath*)slot->unk08;  // src: GUESS (medium)
    if (held) {
        held->Update();
        NiRefObject* heldAgain = (NiRefObject*)slot->unk08;  // src: GUESS (medium)
        int kind = ((Struct_14088c7e0_unk00*)heldAgain)->unk14;  // src: GUESS (medium)
        if (kind == 5) {
            // TLS-resolved combat thread, dispatched to Ascend
            Opaque_1408d7b40_combatThread* combatThread = (Opaque_1408d7b40_combatThread*)*(char**)(((char**)__readgsqword(0x58))[g_tls_index] + 0x6a0);  // src: GUESS (medium)
            CombatBehaviorThread_SetStatus((char*)combatThread, (char*)1);
            CombatBehaviorThread_Ascend((char*)combatThread);
        } else if ((unsigned int)(kind - 1) > 2) {
            if (heldAgain) {
                // drop the reference held in the slot
                slot->unk08 = 0;
                if (_InterlockedExchangeAdd((volatile long*)&heldAgain->_refCount, -1) == 1)
                    heldAgain->DeleteThis();
            }
            float saved = slot->unk14;  // src: GUESS (low)
            slot->unk10 = AITimer_fTimer;
            slot->unk14 = saved;
        }
    } else if ((AITimer_fTimer - slot->unk10) > slot->unk14) {
        CombatBehaviorThread_Ascend(*(char**)(((char**)__readgsqword(0x58))[g_tls_index] + 0x6a0));
    }
}

// sub_1408d85b0  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorDrinkPotion>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of CombatBehaviorTreeNode; the LE vtable of the class has the same number of slots and this function there; 199 of 199 other sourced functions in this slot have the name)
CombatBehaviorTreeNodeObjectBase* CombatBehaviorTreeNodeObjectBase::DeletingDtor_CombatBehaviorDrinkPotion(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1408d85b0);
    this->Destruct();
    // bit 0 requests freeing the object; 0x28 is its size
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_1408d8ae0  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorDrinkPotion>::LoadGame  // src: LE_MAP (by vtable slot, confidence: high: slot 0x7 of CombatBehaviorTreeNode; the LE vtable of the class has the same number of slots and this function there; 64 of 64 other sourced functions in this slot have the name)
// sub_1408d8ae0: forwards a2 with a 24-byte stack out-buffer and n=1 to sub_14055f110.
void** CombatBehaviorTreeNodeObjectBase::LoadGame_CombatBehaviorDrinkPotion(void** self /* src: GUESS (medium) */) {
    SKD_FN(1408d8ae0);
    void* outBuf[3];  // src: GUESS (medium) 24-byte out-buffer passed to callee
    return ((void**)ByteBuffer_ReserveAdvance(self, (Struct_14055f110*)outBuf, 1));
}
