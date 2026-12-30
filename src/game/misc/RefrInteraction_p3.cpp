// RefrInteraction: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/RefrInteraction.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with RefrInteraction.cpp.
#include "types/RefrInteraction.h"
#include "module_tls.h"
#include "ref_release.h"
#include "polymorphic_object.h"
#include "types/ActionInput.h"
#include "types/BGSDefaultObjectManager.h"
#include "ref_handle.h"
#include "types/Actor.h"
#include "types/TESForm.h"
#include "field_vcall_ref_extra_handle.h"
#include <stdint.h>
#include <new>
#include <string.h>
#include <windows.h>
#include <math.h>
#include <intrin.h>
#include "types/AIProcess.h"
#include <stddef.h>
#include "types/BGSKeyword.h"
#include "field_vcall_dyn_cast.h"
#include <xmmintrin.h>
#include "types/NiRefObject.h"
#include "field_vcall_ref_lock_dyn_cast.h"
#include "counted_handle_ref_guard.h"
#include "skd_ints.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names
#include "types/BaseExtraList.h"
#include "types/_nested.h"
#include "types/BSHandleRefObject.h"
#include "types/TESObjectREFR.h"
#include "types/BGSSaveGameBuffer.h"
#include "types/MountInteraction.h"
namespace {
// Struct_140694850_cell_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140694850_cell_2 {
    unsigned char _pad_0[0x30];
    unsigned char unk30[0x8];  // 30  src: SHAPE (embedded object: address only)
};
}
namespace {
static_assert(sizeof(Struct_140694850_cell_2) == 0x38, "Struct_140694850_cell_2 layout");
}
namespace {
// Struct_1406b6300_desc_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406b6300_desc_2 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
}
namespace {
static_assert(sizeof(Struct_1406b6300_desc_2) == 0x10, "Struct_1406b6300_desc_2 layout");
}
namespace {
// Struct_1406d7b90_aggressor: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406d7b90_aggressor {
    unsigned char _pad_0[0x40];
    unsigned char unk40[0x8];  // 40  src: SHAPE (embedded object: address only)
};
}
namespace {
static_assert(sizeof(Struct_1406d7b90_aggressor) == 0x48, "Struct_1406d7b90_aggressor layout");
}
namespace {
// Struct_1406d7b90_srcObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406d7b90_srcObj {
    unsigned char _pad_0[0x1A];
    unsigned char unk1A;  // 1A
};
}
namespace {
static_assert(sizeof(Struct_1406d7b90_srcObj) == 0x1B, "Struct_1406d7b90_srcObj layout");
}
namespace {
// Struct_1406afd40_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406afd40_p {
    unsigned char _pad_0[0x14];
    int unk14;  // 14
};
}
namespace {
static_assert(sizeof(Struct_1406afd40_p) == 0x18, "Struct_1406afd40_p layout");
}
namespace {
// Struct_1406b00b0_oldGraph: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406b00b0_oldGraph {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
}
namespace {
static_assert(sizeof(Struct_1406b00b0_oldGraph) == 0x10, "Struct_1406b00b0_oldGraph layout");
}
namespace {
// Struct_1406b1180_input: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406b1180_input {
    unsigned long long unk00;  // 00
    unsigned char _pad_8[0x1];
    unsigned char unk09[0x7];  // 09  src: SHAPE (embedded object: address only)
};
}
namespace {
static_assert(sizeof(Struct_1406b1180_input) == 0x10, "Struct_1406b1180_input layout");
}
namespace {
// Struct_1406b1290_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406b1290_unk00 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x58];          // 10  src: SHAPE (embedded object: address only)
    unsigned char unk68[0x8];           // 68  src: SHAPE (embedded object: address only)
};
}
namespace {
static_assert(sizeof(Struct_1406b1290_unk00) == 0x70, "Struct_1406b1290_unk00 layout");
}
namespace {
// Struct_1406b3360_s1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406b3360_s1 {
    unsigned char _pad_0[0x2B8];
    unsigned char unk2B8[0x8];  // 2B8  src: SHAPE (embedded object: address only)
};
}
namespace {
static_assert(sizeof(Struct_1406b3360_s1) == 0x2C0, "Struct_1406b3360_s1 layout");
}
namespace {
// Struct_1406b3360_s2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406b3360_s2 {
    unsigned char _pad_0[0x548];
    unsigned char unk548[0x8];  // 548  src: SHAPE (embedded object: address only)
};
}
namespace {
static_assert(sizeof(Struct_1406b3360_s2) == 0x550, "Struct_1406b3360_s2 layout");
}
namespace {
// Struct_1406b3360_s3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406b3360_s3 {
    unsigned char _pad_0[0x5B0];
    unsigned char unk5B0[0x8];  // 5B0  src: SHAPE (embedded object: address only)
};
}
namespace {
static_assert(sizeof(Struct_1406b3360_s3) == 0x5B8, "Struct_1406b3360_s3 layout");
}
namespace {
// Struct_1406b3360_s4: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406b3360_s4 {
    unsigned char _pad_0[0x550];
    unsigned char unk550[0x8];  // 550  src: SHAPE (embedded object: address only)
};
}
namespace {
static_assert(sizeof(Struct_1406b3360_s4) == 0x558, "Struct_1406b3360_s4 layout");
}
namespace {
// Struct_1406b3360_s5: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406b3360_s5 {
    unsigned char _pad_0[0x538];
    unsigned char unk538[0x8];  // 538  src: SHAPE (embedded object: address only)
};
}
namespace {
static_assert(sizeof(Struct_1406b3360_s5) == 0x540, "Struct_1406b3360_s5 layout");
}
namespace {
// Struct_1406b3360_cur: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406b3360_cur {
    unsigned char _pad_0[0x8];
    char* unk08;  // 08
};
}
namespace {
static_assert(sizeof(Struct_1406b3360_cur) == 0x10, "Struct_1406b3360_cur layout");
}
namespace {
// Struct_1406b3650_v19: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406b3650_v19 {
    unsigned char _pad_0[0x1A];
    unsigned char unk1A;  // 1A
};
}
namespace {
static_assert(sizeof(Struct_1406b3650_v19) == 0x1B, "Struct_1406b3650_v19 layout");
}
namespace {
// Struct_1406b5880_outBuf: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406b5880_outBuf {
    unsigned char _pad_0[0x28];
    float unk28;  // 28
};
}
namespace {
static_assert(sizeof(Struct_1406b5880_outBuf) == 0x2C, "Struct_1406b5880_outBuf layout");
}
namespace {
// Struct_1406b60d0_animHolder: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406b60d0_animHolder {
    unsigned char _pad_0[0xC0];
    char* unkC0;  // C0
};
}
namespace {
static_assert(sizeof(Struct_1406b60d0_animHolder) == 0xC8, "Struct_1406b60d0_animHolder layout");
}
namespace {
// Struct_1406b6300_desc: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406b6300_desc {
    unsigned char _pad_0[0x10];
    char* unk10;                        // 10
    char* unk18;                        // 18
    char* unk20;                        // 20
    unsigned short unk28;               // 28
    unsigned char unk2A;                // 2A
    char unk2B;                         // 2B
    bool unk2C;                         // 2C
    bool unk2D;                         // 2D
    bool unk2E;                         // 2E
    unsigned char _pad_2F[0x1];
};
}
namespace {
static_assert(sizeof(Struct_1406b6300_desc) == 0x30, "Struct_1406b6300_desc layout");
}
namespace {
// Struct_1406bdb10_outData: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406bdb10_outData {
    unsigned char _pad_0[0x5C];
    int unk5C;  // 5C
};
}
namespace {
static_assert(sizeof(Struct_1406bdb10_outData) == 0x60, "Struct_1406bdb10_outData layout");
}
namespace {
// Struct_1406c80b0_record: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406c80b0_record {
    unsigned char _pad_0[0x174];
    float unk174;  // 174
};
}
namespace {
static_assert(sizeof(Struct_1406c80b0_record) == 0x178, "Struct_1406c80b0_record layout");
}
namespace {
// Struct_1406c84c0_fixedStrings: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406c84c0_fixedStrings {
    unsigned char _pad_0[0x180];
    unsigned char unk180[0x8];  // 180  src: SHAPE (embedded object: address only)
};
}
namespace {
static_assert(sizeof(Struct_1406c84c0_fixedStrings) == 0x188, "Struct_1406c84c0_fixedStrings layout");
}
namespace {
// Struct_1406c84c0_arrowNode: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406c84c0_arrowNode {
    unsigned char _pad_0[0x124];
    short unk124;  // 124
};
}
namespace {
static_assert(sizeof(Struct_1406c84c0_arrowNode) == 0x126, "Struct_1406c84c0_arrowNode layout");
}
namespace {
// Struct_1406c8e80_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406c8e80_this {
    unsigned char _pad_0[0x206];
    unsigned char unk206;  // 206
};
}
namespace {
static_assert(sizeof(Struct_1406c8e80_this) == 0x207, "Struct_1406c8e80_this layout");
}
namespace {
// Struct_1406c98f0_state: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406c98f0_state {
    unsigned char _pad_0[0x7];
    char unk07;  // 07
};
}
namespace {
static_assert(sizeof(Struct_1406c98f0_state) == 0x8, "Struct_1406c98f0_state layout");
}
namespace {
// Struct_1406ca1c0_slotData: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406ca1c0_slotData {
    unsigned char _pad_0[0x19D];
    signed char unk19D;  // 19D
};
}
namespace {
static_assert(sizeof(Struct_1406ca1c0_slotData) == 0x19E, "Struct_1406ca1c0_slotData layout");
}
namespace {
// Struct_14066ff80_v26: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14066ff80_v26 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
}
namespace {
static_assert(sizeof(Struct_14066ff80_v26) == 0x18, "Struct_14066ff80_v26 layout");
}
namespace {
// Struct_14066ff80_v29: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14066ff80_v29 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
}
namespace {
static_assert(sizeof(Struct_14066ff80_v29) == 0x28, "Struct_14066ff80_v29 layout");
}
namespace {
// Struct_1406709c0_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406709c0_owner {
    unsigned char _pad_0[0x30];
    unsigned char unk30[0x8];  // 30  src: SHAPE (embedded object: address only)
};
}
namespace {
static_assert(sizeof(Struct_1406709c0_owner) == 0x38, "Struct_1406709c0_owner layout");
}
namespace {
// Struct_1406728b0_soundDesc: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406728b0_soundDesc {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
}
namespace {
static_assert(sizeof(Struct_1406728b0_soundDesc) == 0x28, "Struct_1406728b0_soundDesc layout");
}
namespace {
// Struct_140672b90_refData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140672b90_refData {
    unsigned char _pad_0[0x30];
    unsigned char unk30[0x8];  // 30  src: SHAPE (embedded object: address only)
};
}
namespace {
static_assert(sizeof(Struct_140672b90_refData) == 0x38, "Struct_140672b90_refData layout");
}
namespace {
// Struct_14067ed10_listNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14067ed10_listNode {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
}
namespace {
static_assert(sizeof(Struct_14067ed10_listNode) == 0x18, "Struct_14067ed10_listNode layout");
}
namespace {
// Struct_14067ed10_refBase: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14067ed10_refBase {
    unsigned char _pad_0[0x70];
    unsigned char unk70[0x8];  // 70  src: SHAPE (embedded object: address only)
};
}
namespace {
static_assert(sizeof(Struct_14067ed10_refBase) == 0x78, "Struct_14067ed10_refBase layout");
}
namespace {
// Struct_140681de0_v58: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140681de0_v58 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];           // 20  src: SHAPE (embedded object: address only)
    int unk28;                          // 28
};
}
namespace {
static_assert(sizeof(Struct_140681de0_v58) == 0x2C, "Struct_140681de0_v58 layout");
}
namespace {
// Struct_140689050_objectRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140689050_objectRef {
    unsigned char _pad_0[0xB0];
    unsigned char unkB0[0x8];  // B0  src: SHAPE (embedded object: address only)
};
}
namespace {
static_assert(sizeof(Struct_140689050_objectRef) == 0xB8, "Struct_140689050_objectRef layout");
}
namespace {
// Struct_140689050_packageList: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140689050_packageList {
    unsigned char _pad_0[0x18];
    long long unk18;  // 18
};
}
namespace {
static_assert(sizeof(Struct_140689050_packageList) == 0x20, "Struct_140689050_packageList layout");
}
namespace {
// Struct_14068a450_trapOwner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14068a450_trapOwner {
    unsigned char _pad_0[0x1A0];
    float unk1A0;  // 1A0
    unsigned char _pad_1A4[0x8C];
    float unk230;  // 230
};
}
namespace {
static_assert(sizeof(Struct_14068a450_trapOwner) == 0x234, "Struct_14068a450_trapOwner layout");
}
namespace {
// Struct_140694850_obj41: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140694850_obj41 {
    unsigned char _pad_0[0x128];
    unsigned char unk128[0x8];  // 128  src: SHAPE (embedded object: address only)
};
}
namespace {
static_assert(sizeof(Struct_140694850_obj41) == 0x130, "Struct_140694850_obj41 layout");
}
namespace {
// Struct_140698880_name: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140698880_name {
    unsigned char _pad_0[0xF];
    unsigned char unk0F[0x1];  // 0F  src: SHAPE (embedded object: address only)
};
}
namespace {
static_assert(sizeof(Struct_140698880_name) == 0x10, "Struct_140698880_name layout");
}
namespace {
// Struct_14069d450_listNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14069d450_listNode {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
}
namespace {
static_assert(sizeof(Struct_14069d450_listNode) == 0x18, "Struct_14069d450_listNode layout");
}
namespace {
// Struct_1406b0180_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406b0180_entry {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
}
namespace {
static_assert(sizeof(Struct_1406b0180_entry) == 0xC, "Struct_1406b0180_entry layout");
}
namespace {
// Struct_1406b0180_heldRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406b0180_heldRef {
    char* unk00;                        // 00
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
};
}
namespace {
static_assert(sizeof(Struct_1406b0180_heldRef) == 0x10, "Struct_1406b0180_heldRef layout");
}
namespace {
// Struct_1406b0180_oldRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406b0180_oldRef {
    char* unk00;                        // 00
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
};
}
namespace {
static_assert(sizeof(Struct_1406b0180_oldRef) == 0x10, "Struct_1406b0180_oldRef layout");
}
namespace {
// Struct_1406b1290_selfBase: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406b1290_selfBase {
    unsigned char _pad_0[0xD0];
    unsigned char unkD0[0x8];  // D0  src: SHAPE (embedded object: address only)
};
}
namespace {
static_assert(sizeof(Struct_1406b1290_selfBase) == 0xD8, "Struct_1406b1290_selfBase layout");
}
namespace {
// Struct_1406c4ef0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406c4ef0_self {
    unsigned char _pad_0[0xE8];
    unsigned char unkE8[0x10];          // E8  src: SHAPE (embedded object: address only)
    unsigned char unkF8[0x18];          // F8  src: SHAPE (embedded object: address only)
    unsigned char unk110[0x40];         // 110  src: SHAPE (embedded object: address only)
    unsigned char unk150[0x8];          // 150  src: SHAPE (embedded object: address only)
};
}
namespace {
static_assert(sizeof(Struct_1406c4ef0_self) == 0x158, "Struct_1406c4ef0_self layout");
}
namespace {
// Struct_1406c9b20_mgr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406c9b20_mgr {
    unsigned char _pad_0[0x2C0];
    unsigned char unk2C0[0x8];  // 2C0  src: SHAPE (embedded object: address only)
};
}
namespace {
static_assert(sizeof(Struct_1406c9b20_mgr) == 0x2C8, "Struct_1406c9b20_mgr layout");
}
namespace {
// Struct_1406d7b90_mgr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406d7b90_mgr {
    unsigned char _pad_0[0x5D8];
    unsigned char unk5D8[0x8];  // 5D8  src: SHAPE (embedded object: address only)
};
}
namespace {
static_assert(sizeof(Struct_1406d7b90_mgr) == 0x5E0, "Struct_1406d7b90_mgr layout");
}
namespace {
// Struct_14075d540_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14075d540_self {
    unsigned char _pad_0[0xE8];
    unsigned char unkE8[0x10];          // E8  src: SHAPE (embedded object: address only)
    unsigned char unkF8[0x18];          // F8  src: SHAPE (embedded object: address only)
    unsigned char unk110[0x8BC];        // 110  src: SHAPE (embedded object: address only)
    unsigned int unk9CC;                // 9CC
    int unk9D0;                         // 9D0
    int unk9D4;                         // 9D4
    unsigned char _pad_9D8[0x215];
    unsigned char unkBED;  // BED
    unsigned char _pad_BEE[0x2];
};
}
namespace {
static_assert(sizeof(Struct_14075d540_self) == 0xBF0, "Struct_14075d540_self layout");
}
namespace {
// Struct_14078ca60_actorForm: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14078ca60_actorForm {
    unsigned char _pad_0[0x10];
    unsigned int actorHandle;                 // 10  src: GUESS (low)
    unsigned int targetHandle;                 // 14  src: GUESS (low)
};
}
namespace {
static_assert(sizeof(Struct_14078ca60_actorForm) == 0x18, "Struct_14078ca60_actorForm layout");
}
namespace {
// Struct_14078ca60_form: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14078ca60_form {
    unsigned char _pad_0[0x10];
    unsigned int actorHandle;  // 10  src: GUESS (low)
};
}
namespace {
static_assert(sizeof(Struct_14078ca60_form) == 0x14, "Struct_14078ca60_form layout");
}
namespace {
// Struct_1408875c0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408875c0_obj {
    char* unk00;  // 00
    unsigned char _pad_8[0x18];
    unsigned char unk20[0x8];           // 20  src: SHAPE (embedded object: address only)
    unsigned char unk28[0x10];          // 28  src: SHAPE (embedded object: address only)
    unsigned long long unk38;           // 38
    unsigned long long unk40;           // 40
    unsigned short unk48;               // 48
    unsigned char _pad_4A[0x6];
    unsigned int unk50;                 // 50
    unsigned int unk54;                 // 54
    unsigned int unk58;                 // 58
    unsigned char _pad_5C[0x4];
    char* unk60;                        // 60
    unsigned long long unk68;           // 68
    unsigned char unk70[0x18];          // 70  src: SHAPE (embedded object: address only)
    unsigned int unk88;                 // 88
    unsigned char _pad_8C[0x4];
    unsigned int unk90;                 // 90
    unsigned int unk94;                 // 94
    unsigned int unk98;                 // 98
    unsigned char _pad_9C[0x4];
    unsigned long long unkA0;           // A0
    unsigned int unkA8;                 // A8
    unsigned char unkAC[0x4];           // AC  src: SHAPE (embedded object: address only)
};
}
namespace {
static_assert(sizeof(Struct_1408875c0_obj) == 0xB0, "Struct_1408875c0_obj layout");
}
namespace {
// Struct_1408cdfe0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408cdfe0_obj {
    void* unk00;  // 00
    unsigned char _pad_8[0x18];
    unsigned char unk20[0x8];           // 20  src: SHAPE (embedded object: address only)
    unsigned char unk28[0x10];          // 28  src: SHAPE (embedded object: address only)
    long long unk38;                    // 38
    int unk40;                          // 40
    unsigned char _pad_44[0x4];
    char* unk48;                        // 48
    float unk50;                        // 50
    float unk54;                        // 54
    float unk58;                        // 58
    unsigned char _pad_5C[0x4];
    char* unk60;                        // 60
    char* unk68;                        // 68
    unsigned char unk70[0x8];           // 70  src: SHAPE (embedded object: address only)
};
}
namespace {
static_assert(sizeof(Struct_1408cdfe0_obj) == 0x78, "Struct_1408cdfe0_obj layout");
}
namespace {
// Struct_1408cdfe0_srcRefA: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408cdfe0_srcRefA {
    unsigned char _pad_0[0x80];
    int unk80;  // 80
};
}
namespace {
static_assert(sizeof(Struct_1408cdfe0_srcRefA) == 0x84, "Struct_1408cdfe0_srcRefA layout");
}
namespace {
// Struct_1408ece50_goal: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408ece50_goal {
    void* unk00;  // 00
    unsigned char _pad_8[0x30];
    unsigned long long unk38;  // 38
    unsigned char _pad_40[0x8];
    unsigned char unk48[0x8];  // 48  src: SHAPE (embedded object: address only)
};
}
namespace {
static_assert(sizeof(Struct_1408ece50_goal) == 0x50, "Struct_1408ece50_goal layout");
}
namespace {
// Struct_1408ed2d0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408ed2d0_p {
    char* unk00;                        // 00
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
};
}
namespace {
static_assert(sizeof(Struct_1408ed2d0_p) == 0x10, "Struct_1408ed2d0_p layout");
}
namespace {
// Struct_1408ed2d0_path: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408ed2d0_path {
    void* unk00;  // 00
    unsigned char _pad_8[0x30];
    unsigned char unk38[0x20];          // 38  src: SHAPE (embedded object: address only)
    unsigned char unk58[0x8];           // 58  src: SHAPE (embedded object: address only)
};
}
namespace {
static_assert(sizeof(Struct_1408ed2d0_path) == 0x60, "Struct_1408ed2d0_path layout");
}
namespace {
// Struct_1408ed770_path: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408ed770_path {
    void* unk00;  // 00
    unsigned char _pad_8[0x30];
    void* unk38;                        // 38
    float unk40;                        // 40
    unsigned char _pad_44[0xC];
    float unk50;                        // 50
    float unk54;                        // 54
    float unk58;                        // 58
    unsigned char _pad_5C[0x4];
    long long unk60;                    // 60
    float unk68;                        // 68
    unsigned char _pad_6C[0x4];
};
}
namespace {
static_assert(sizeof(Struct_1408ed770_path) == 0x70, "Struct_1408ed770_path layout");
}
namespace {
// Struct_1408ed8d0_landing: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408ed8d0_landing {
    void* unk00;  // 00
    unsigned char _pad_8[0x30];
    void* unk38;                        // 38
    unsigned int unk40;                 // 40
    float unk44;                        // 44
    unsigned int unk48;                 // 48
    float unk4C;                        // 4C
    float unk50;                        // 50
    float unk54;                        // 54
    float unk58;                        // 58
    unsigned char _pad_5C[0x4];
    unsigned long long unk60;           // 60
    float unk68;                        // 68
    unsigned char _pad_6C[0x4];
};
}
namespace {
static_assert(sizeof(Struct_1408ed8d0_landing) == 0x70, "Struct_1408ed8d0_landing layout");
}
namespace {
// Struct_1408eda70_path: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408eda70_path {
    char* unk00;  // 00
    unsigned char _pad_8[0x30];
    long long unk38;                    // 38
    int unk40;                          // 40
    float unk44;                        // 44
    int unk48;                          // 48
    float unk4C;                        // 4C
    float unk50;                        // 50
    float unk54;                        // 54
    float unk58;                        // 58
    unsigned char _pad_5C[0x4];
    long long unk60;                    // 60
    float unk68;                        // 68
    unsigned char _pad_6C[0x4];
};
}
namespace {
static_assert(sizeof(Struct_1408eda70_path) == 0x70, "Struct_1408eda70_path layout");
}
namespace {
// Struct_1408eda70_rc: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408eda70_rc {
    char* unk00;                        // 00
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
};
}
namespace {
static_assert(sizeof(Struct_1408eda70_rc) == 0x10, "Struct_1408eda70_rc layout");
}
namespace {
// Struct_1403b96d0_owner: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403b96d0_owner {
    unsigned char _pad_0[0x18];
    int unk18;  // 18
};
}
namespace {
static_assert(sizeof(Struct_1403b96d0_owner) == 0x1C, "Struct_1403b96d0_owner layout");
}
namespace {
// Struct_14066ff80_v19: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14066ff80_v19 {
    unsigned char _pad_0[0x10B];
    unsigned char unk10B;  // 10B
};
}
namespace {
static_assert(sizeof(Struct_14066ff80_v19) == 0x10C, "Struct_14066ff80_v19 layout");
}
namespace {
// Struct_1406709c0_biped: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406709c0_biped {
    unsigned char _pad_0[0x38];
    unsigned char unk38[0x8];  // 38  src: SHAPE (embedded object: address only)
};
}
namespace {
static_assert(sizeof(Struct_1406709c0_biped) == 0x40, "Struct_1406709c0_biped layout");
}
namespace {
// Struct_1406709c0_q: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406709c0_q {
    unsigned char _pad_0[0x78];
    unsigned char unk78[0x8];  // 78  src: SHAPE (embedded object: address only)
};
}
namespace {
static_assert(sizeof(Struct_1406709c0_q) == 0x80, "Struct_1406709c0_q layout");
}
namespace {
struct Struct_1406713e0_raceBase;
}
namespace {
// Struct_1406713e0_objRef: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406713e0_objRef {
    unsigned char _pad_0[0x158];
    Struct_1406713e0_raceBase* unk158;  // 158
};
}
namespace {
static_assert(sizeof(Struct_1406713e0_objRef) == 0x160, "Struct_1406713e0_objRef layout");
}
namespace {
// Struct_1406713e0_fixedStrings: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406713e0_fixedStrings {
    unsigned char _pad_0[0x3C0];
    unsigned char unk3C0[0x8];  // 3C0  src: SHAPE (embedded object: address only)
};
}
namespace {
static_assert(sizeof(Struct_1406713e0_fixedStrings) == 0x3C8, "Struct_1406713e0_fixedStrings layout");
}
namespace {
// Struct_140672b90_refBase: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140672b90_refBase {
    unsigned char _pad_0[0x50];
    Struct_140672b90_refData* unk50;  // 50
};
}
namespace {
static_assert(sizeof(Struct_140672b90_refBase) == 0x58, "Struct_140672b90_refBase layout");
}
namespace {
// Struct_140672b90_objectReference: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140672b90_objectReference {
    unsigned char _pad_0[0x30];
    unsigned char unk30[0x8];  // 30  src: SHAPE (embedded object: address only)
};
}
namespace {
static_assert(sizeof(Struct_140672b90_objectReference) == 0x38, "Struct_140672b90_objectReference layout");
}
namespace {
struct Struct_140673760_link;
}
namespace {
// Struct_140673760_node: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140673760_node {
    unsigned char _pad_0[0x38];
    Struct_140673760_link* unk38;  // 38
};
}
namespace {
static_assert(sizeof(Struct_140673760_node) == 0x40, "Struct_140673760_node layout");
}
namespace {
// Struct_1406747f0_ref: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406747f0_ref {
    unsigned char _pad_0[0xF8];
    long long unkF8;  // F8
};
}
namespace {
static_assert(sizeof(Struct_1406747f0_ref) == 0x100, "Struct_1406747f0_ref layout");
}
namespace {
// Struct_140678cc0_v10: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140678cc0_v10 {
    unsigned char _pad_0[0x138];
    int unk138;  // 138
};
}
namespace {
static_assert(sizeof(Struct_140678cc0_v10) == 0x13C, "Struct_140678cc0_v10 layout");
}
namespace {
// Struct_140678cc0_v14: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140678cc0_v14 {
    unsigned char _pad_0[0xF4];
    unsigned int unkF4;  // F4
};
}
namespace {
static_assert(sizeof(Struct_140678cc0_v14) == 0xF8, "Struct_140678cc0_v14 layout");
}
namespace {
// Struct_14067bac0_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14067bac0_p {
    unsigned char _pad_0[0xF8];
    void* unkF8;  // F8
};
}
namespace {
static_assert(sizeof(Struct_14067bac0_p) == 0x100, "Struct_14067bac0_p layout");
}
namespace {
// Struct_14067be00_vtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14067be00_vtbl {
    unsigned char _pad_0[0x40];
    unsigned char unk40[0x38];          // 40  src: SHAPE (embedded object: address only)
    unsigned char unk78[0x8];           // 78  src: SHAPE (embedded object: address only)
};
}
namespace {
static_assert(sizeof(Struct_14067be00_vtbl) == 0x80, "Struct_14067be00_vtbl layout");
}
namespace {
// Struct_140681de0_v48: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140681de0_v48 {
    unsigned char _pad_0[0xE8];
    unsigned int unkE8;  // E8
    unsigned char _pad_EC[0xC];
    char* unkF8;  // F8
};
}
namespace {
static_assert(sizeof(Struct_140681de0_v48) == 0x100, "Struct_140681de0_v48 layout");
}
namespace {
// Struct_140685cd0_buf: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140685cd0_buf {
    unsigned char _pad_0[0x28];
    int unk28;  // 28
};
}
namespace {
static_assert(sizeof(Struct_140685cd0_buf) == 0x2C, "Struct_140685cd0_buf layout");
}
namespace {
// Struct_1406874c0_pos: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406874c0_pos {
    unsigned char _pad_0[0x4];
    unsigned int unk04;                 // 04
    unsigned int unk08;                 // 08
};
}
namespace {
static_assert(sizeof(Struct_1406874c0_pos) == 0xC, "Struct_1406874c0_pos layout");
}
namespace {
// Struct_1406874c0_outDir: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406874c0_outDir {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
};
}
namespace {
static_assert(sizeof(Struct_1406874c0_outDir) == 0xC, "Struct_1406874c0_outDir layout");
}
namespace {
// Struct_14068ba50_object: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14068ba50_object {
    unsigned char _pad_0[0x198];
    unsigned short unk198;  // 198
};
}
namespace {
static_assert(sizeof(Struct_14068ba50_object) == 0x19A, "Struct_14068ba50_object layout");
}
namespace {
// Struct_14068f2e0_hkWorld: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14068f2e0_hkWorld {
    unsigned char _pad_0[0x430];
    char* unk430;  // 430
};
}
namespace {
static_assert(sizeof(Struct_14068f2e0_hkWorld) == 0x438, "Struct_14068f2e0_hkWorld layout");
}
namespace {
// Struct_14068f2e0_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14068f2e0_unk20 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
}
namespace {
static_assert(sizeof(Struct_14068f2e0_unk20) == 0x10, "Struct_14068f2e0_unk20 layout");
}
namespace {
// Struct_14068f730_pkg: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14068f730_pkg {
    unsigned char _pad_0[0x24];
    unsigned char unk24;  // 24
};
}
namespace {
static_assert(sizeof(Struct_14068f730_pkg) == 0x25, "Struct_14068f730_pkg layout");
}
namespace {
// Struct_140691590_vtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140691590_vtbl {
    unsigned char _pad_0[0x50];
    unsigned char unk50[0x8];  // 50  src: SHAPE (embedded object: address only)
};
}
namespace {
static_assert(sizeof(Struct_140691590_vtbl) == 0x58, "Struct_140691590_vtbl layout");
}
namespace {
// Struct_140694850_subObj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140694850_subObj {
    unsigned char _pad_0[0x24];
    unsigned int unk24;  // 24
};
}
namespace {
static_assert(sizeof(Struct_140694850_subObj) == 0x28, "Struct_140694850_subObj layout");
}
namespace {
// Struct_140694850_refr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140694850_refr {
    unsigned char _pad_0[0x1A];
    unsigned char unk1A;  // 1A
};
}
namespace {
static_assert(sizeof(Struct_140694850_refr) == 0x1B, "Struct_140694850_refr layout");
}
namespace {
// Struct_140694850_actor: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140694850_actor {
    unsigned char _pad_0[0xF8];
    char* unkF8;  // F8
};
}
namespace {
static_assert(sizeof(Struct_140694850_actor) == 0x100, "Struct_140694850_actor layout");
}
namespace {
// Struct_140694850_cell: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140694850_cell {
    unsigned char _pad_0[0x38];
    unsigned int unk38;  // 38
};
}
namespace {
static_assert(sizeof(Struct_140694850_cell) == 0x3C, "Struct_140694850_cell layout");
}
namespace {
// Struct_140696bc0_collidable: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140696bc0_collidable {
    unsigned char _pad_0[0x2C];
    unsigned int unk2C;  // 2C
};
}
namespace {
static_assert(sizeof(Struct_140696bc0_collidable) == 0x30, "Struct_140696bc0_collidable layout");
}
namespace {
// Struct_140699230_q: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140699230_q {
    unsigned char _pad_0[0xC];
    unsigned char unk0C[0x8];           // 0C  src: SHAPE (embedded object: address only)
    unsigned int unk14;                 // 14
    char* unk18;                        // 18
    unsigned char _pad_20[0x8];
    unsigned long long unk28;  // 28
};
}
namespace {
static_assert(sizeof(Struct_140699230_q) == 0x30, "Struct_140699230_q layout");
}
namespace {
// Struct_140699230_objectReference: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140699230_objectReference {
    unsigned char _pad_0[0x1FC];
    float unk1FC;  // 1FC
};
}
namespace {
static_assert(sizeof(Struct_140699230_objectReference) == 0x200, "Struct_140699230_objectReference layout");
}
namespace {
// Struct_140699900_objectReference: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140699900_objectReference {
    unsigned char _pad_0[0x158];
    unsigned long long unk158;  // 158
};
}
namespace {
static_assert(sizeof(Struct_140699900_objectReference) == 0x160, "Struct_140699900_objectReference layout");
}
namespace {
// Struct_14069b5c0_objectReference: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14069b5c0_objectReference {
    unsigned char _pad_0[0xE8];
    unsigned char unkE8[0x8];  // E8  src: SHAPE (embedded object: address only)
};
}
namespace {
static_assert(sizeof(Struct_14069b5c0_objectReference) == 0xF0, "Struct_14069b5c0_objectReference layout");
}
namespace {
// Struct_14069bba0_fixedStrings: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14069bba0_fixedStrings {
    unsigned char _pad_0[0x190];
    unsigned char unk190[0x8];  // 190  src: SHAPE (embedded object: address only)
};
}
namespace {
static_assert(sizeof(Struct_14069bba0_fixedStrings) == 0x198, "Struct_14069bba0_fixedStrings layout");
}
namespace {
// Struct_14069bba0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14069bba0_unk00 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
}
namespace {
static_assert(sizeof(Struct_14069bba0_unk00) == 0x18, "Struct_14069bba0_unk00 layout");
}
namespace {
// Struct_14069de30_form: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14069de30_form {
    unsigned char _pad_0[0x70];
    unsigned char unk70[0x8];  // 70  src: SHAPE (embedded object: address only)
};
}
namespace {
static_assert(sizeof(Struct_14069de30_form) == 0x78, "Struct_14069de30_form layout");
}
namespace {
// Struct_1406a2010_actorChar: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406a2010_actorChar {
    unsigned char _pad_0[0xE8];
    unsigned int unkE8;  // E8
    unsigned char _pad_EC[0xC];
    void* unkF8;  // F8
    unsigned char _pad_100[0x178];
    unsigned char unk278;  // 278
    unsigned char _pad_279[0x7];
};
}
namespace {
static_assert(sizeof(Struct_1406a2010_actorChar) == 0x280, "Struct_1406a2010_actorChar layout");
}
namespace {
// Struct_1406a50d0_ownerBase: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406a50d0_ownerBase {
    unsigned char _pad_0[0x158];
    long long unk158;  // 158
};
}
namespace {
static_assert(sizeof(Struct_1406a50d0_ownerBase) == 0x160, "Struct_1406a50d0_ownerBase layout");
}
namespace {
// Struct_14066ff80_v30: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14066ff80_v30 {
    unsigned char _pad_0[0x2C];
    unsigned int unk2C;  // 2C
};
}
namespace {
static_assert(sizeof(Struct_14066ff80_v30) == 0x30, "Struct_14066ff80_v30 layout");
}
namespace {
// Struct_140671010_refFound: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140671010_refFound {
    unsigned char _pad_0[0xF8];
    char* unkF8;  // F8
};
}
namespace {
static_assert(sizeof(Struct_140671010_refFound) == 0x100, "Struct_140671010_refFound layout");
}
namespace {
// Struct_1406713e0_raceBase: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406713e0_raceBase {
    unsigned char _pad_0[0x134];
    float unk134;  // 134
};
}
namespace {
static_assert(sizeof(Struct_1406713e0_raceBase) == 0x138, "Struct_1406713e0_raceBase layout");
}
namespace {
// Struct_140673760_link: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140673760_link {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x14];          // 20  src: SHAPE (embedded object: address only)
    int unk34;                          // 34
};
}
namespace {
static_assert(sizeof(Struct_140673760_link) == 0x38, "Struct_140673760_link layout");
}
namespace {
// Struct_140674540_l4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140674540_l4 {
    unsigned char _pad_0[0x24];
    unsigned int unk24;  // 24
};
}
namespace {
static_assert(sizeof(Struct_140674540_l4) == 0x28, "Struct_140674540_l4 layout");
}
namespace {
struct Struct_140676930_lVar7;
}
namespace {
// Struct_140676930_lVar4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140676930_lVar4 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x18];          // 10  src: SHAPE (embedded object: address only)
    Struct_140676930_lVar7* unk28;      // 28
    char unk30;                         // 30
    unsigned char _pad_31[0x7];
};
}
namespace {
static_assert(sizeof(Struct_140676930_lVar4) == 0x38, "Struct_140676930_lVar4 layout");
}
namespace {
// Struct_140676930_lVar7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140676930_lVar7 {
    unsigned char _pad_0[0x58];
    unsigned int unk58;  // 58
    unsigned char _pad_5C[0x14];
    unsigned char unk70[0x8];  // 70  src: SHAPE (embedded object: address only)
};
}
namespace {
static_assert(sizeof(Struct_140676930_lVar7) == 0x78, "Struct_140676930_lVar7 layout");
}
namespace {
// Struct_140681de0_v10: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140681de0_v10 {
    unsigned char _pad_0[0xE8];
    unsigned int unkE8;  // E8
    unsigned char _pad_EC[0xC];
    char* unkF8;  // F8
    unsigned char _pad_100[0x18];
    int unk118;  // 118
    unsigned char _pad_11C[0x4];
};
}
namespace {
static_assert(sizeof(Struct_140681de0_v10) == 0x120, "Struct_140681de0_v10 layout");
}
namespace {
// Struct_140681de0_v14: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140681de0_v14 {
    unsigned char _pad_0[0x38];
    unsigned int unk38;  // 38
};
}
namespace {
static_assert(sizeof(Struct_140681de0_v14) == 0x3C, "Struct_140681de0_v14 layout");
}
namespace {
// Struct_140685d70_v1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140685d70_v1 {
    unsigned char _pad_0[0x137];
    unsigned char unk137;  // 137
};
}
namespace {
static_assert(sizeof(Struct_140685d70_v1) == 0x138, "Struct_140685d70_v1 layout");
}
namespace {
// Struct_14069bba0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14069bba0_node {
    unsigned char _pad_0[0x8];
    Struct_14069bba0_node* unk08;  // 08
};
}
namespace {
static_assert(sizeof(Struct_14069bba0_node) == 0x10, "Struct_14069bba0_node layout");
}
namespace {
// Struct_14069de30_ownerOrProcess: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14069de30_ownerOrProcess {
    unsigned char _pad_0[0x2C];
    unsigned int unk2C;  // 2C
    unsigned char _pad_30[0x20];
    Struct_14069de30_ownerOrProcess* unk50;  // 50
};
}
namespace {
static_assert(sizeof(Struct_14069de30_ownerOrProcess) == 0x58, "Struct_14069de30_ownerOrProcess layout");
}
namespace {
// Struct_1406a7360_basePtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406a7360_basePtr {
    unsigned char _pad_0[0x8];
    float unk08;  // 08
};
}
namespace {
static_assert(sizeof(Struct_1406a7360_basePtr) == 0xC, "Struct_1406a7360_basePtr layout");
}
namespace {
// Struct_1406b0180_table: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406b0180_table {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x4];           // 20  src: SHAPE (embedded object: address only)
    int unk24;                          // 24
    unsigned char _pad_28[0x8];
    char* unk30;  // 30
    unsigned char _pad_38[0x8];
    char* unk40;                        // 40
    unsigned char unk48[0x8];           // 48  src: SHAPE (embedded object: address only)
};
}
namespace {
static_assert(sizeof(Struct_1406b0180_table) == 0x50, "Struct_1406b0180_table layout");
}
namespace {
// Struct_1406b1180_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406b1180_self {
    unsigned char _pad_0[0x28];
    char* unk28;  // 28
    unsigned char _pad_30[0x90];
    char* unkC0;  // C0
    unsigned char _pad_C8[0x20];
    unsigned char unkE8[0x10];          // E8  src: SHAPE (embedded object: address only)
    unsigned char unkF8[0x18];          // F8  src: SHAPE (embedded object: address only)
    unsigned char unk110[0xBC];         // 110  src: SHAPE (embedded object: address only)
    unsigned int unk1CC;                // 1CC
};
}
namespace {
static_assert(sizeof(Struct_1406b1180_self) == 0x1D0, "Struct_1406b1180_self layout");
}
namespace {
// Struct_1406b1290_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406b1290_self {
    unsigned char _pad_0[0xC0];
    void* unkC0;  // C0
    unsigned char _pad_C8[0x20];
    unsigned char unkE8[0x10];          // E8  src: SHAPE (embedded object: address only)
    unsigned char unkF8[0x18];          // F8  src: SHAPE (embedded object: address only)
    unsigned char unk110[0x8];          // 110  src: SHAPE (embedded object: address only)
};
}
namespace {
static_assert(sizeof(Struct_1406b1290_self) == 0x118, "Struct_1406b1290_self layout");
}
namespace {
// Struct_1406b2000_outRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406b2000_outRef {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
}
namespace {
static_assert(sizeof(Struct_1406b2000_outRef) == 0xC, "Struct_1406b2000_outRef layout");
}
namespace {
// Struct_1406b5880_record: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406b5880_record {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x28];          // 28  src: SHAPE (embedded object: address only)
    unsigned int unk50;                 // 50
};
}
namespace {
static_assert(sizeof(Struct_1406b5880_record) == 0x54, "Struct_1406b5880_record layout");
}
namespace {
// Struct_1406b5880_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406b5880_self {
    unsigned char _pad_0[0x38];
    char* unk38;  // 38
    unsigned char _pad_40[0xA8];
    unsigned char unkE8[0x10];          // E8  src: SHAPE (embedded object: address only)
    unsigned char unkF8[0x18];          // F8  src: SHAPE (embedded object: address only)
    unsigned char unk110[0x8];          // 110  src: SHAPE (embedded object: address only)
};
}
namespace {
static_assert(sizeof(Struct_1406b5880_self) == 0x118, "Struct_1406b5880_self layout");
}
namespace {
// Struct_1406bdb10_loadedData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406bdb10_loadedData {
    unsigned char _pad_0[0x58];
    char* unk58;                        // 58
    int unk60;                          // 60
    unsigned char _pad_64[0x4];
};
}
namespace {
static_assert(sizeof(Struct_1406bdb10_loadedData) == 0x68, "Struct_1406bdb10_loadedData layout");
}
namespace {
// Struct_1406c84c0_attachedObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406c84c0_attachedObj {
    unsigned char _pad_0[0xF4];
    unsigned int unkF4;  // F4
};
}
namespace {
static_assert(sizeof(Struct_1406c84c0_attachedObj) == 0xF8, "Struct_1406c84c0_attachedObj layout");
}
namespace {
// Struct_1406d7560_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406d7560_result {
    char* unk00;                        // 00
    unsigned char unk08[0x10];          // 08  src: SHAPE (embedded object: address only)
    int unk18;                          // 18
    unsigned char _pad_1C[0x4];
};
}
namespace {
static_assert(sizeof(Struct_1406d7560_result) == 0x20, "Struct_1406d7560_result layout");
}
namespace {
// Struct_1406d9a20_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406d9a20_self {
    unsigned char _pad_0[0x38];
    char* unk38;  // 38
    unsigned char _pad_40[0xA8];
    unsigned char unkE8[0x10];          // E8  src: SHAPE (embedded object: address only)
    unsigned char unkF8[0x18];          // F8  src: SHAPE (embedded object: address only)
    unsigned char unk110[0x8];          // 110  src: SHAPE (embedded object: address only)
};
}
namespace {
static_assert(sizeof(Struct_1406d9a20_self) == 0x118, "Struct_1406d9a20_self layout");
}
namespace {
// Struct_1408ed8d0_outRec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408ed8d0_outRec {
    unsigned char _pad_0[0x10];
    unsigned long long unk10;  // 10
};
}
namespace {
static_assert(sizeof(Struct_1408ed8d0_outRec) == 0x18, "Struct_1408ed8d0_outRec layout");
}
namespace {
// Struct_1406715d0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406715d0_entry {
    int unk00;  // 00
    unsigned char _pad_4[0x4];
    void* unk08;  // 08
};
}
namespace {
static_assert(sizeof(Struct_1406715d0_entry) == 0x10, "Struct_1406715d0_entry layout");
}
namespace {
struct Struct_1406d7560_spellArrBase;
}
// Opaque_14078ca60_refFromFlags: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14078ca60_refFromFlags;
namespace {
// Struct_1402e7ea0_helper: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402e7ea0_helper {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
};
}
namespace {
static_assert(sizeof(Struct_1402e7ea0_helper) == 0x18, "Struct_1402e7ea0_helper layout");
}
namespace {
// Struct_1402e7ea0_list: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402e7ea0_list {
    void* unk00;                        // 00
    Struct_1402e7ea0_list* unk08;       // 08
};
}
namespace {
static_assert(sizeof(Struct_1402e7ea0_list) == 0x10, "Struct_1402e7ea0_list layout");
}
namespace {
// Struct_14066ff80_item: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14066ff80_item {
    unsigned char _pad_0[0x18];
    unsigned char unk18;  // 18
    unsigned char _pad_19[0x7];
};
}
namespace {
static_assert(sizeof(Struct_14066ff80_item) == 0x20, "Struct_14066ff80_item layout");
}
namespace {
// Struct_140687ac0_iface: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140687ac0_iface {
    Struct_1406b1290_unk00* unk00;  // 00
};
}
namespace {
static_assert(sizeof(Struct_140687ac0_iface) == 0x8, "Struct_140687ac0_iface layout");
}
namespace {
// Struct_140687cd0_tls: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140687cd0_tls {
    unsigned char _pad_0[0x768];
    unsigned int memContext;  // 768  // src: LE_MAP (etMemContextS)
    unsigned char _pad_76C[0x4];
};
}
namespace {
static_assert(sizeof(Struct_140687cd0_tls) == 0x770, "Struct_140687cd0_tls layout");
}
namespace {
// Struct_14068a650_srcBuf: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14068a650_srcBuf {
    unsigned int unk00;                 // 00
    float unk04;                        // 04
    float unk08;                        // 08
    unsigned char _pad_C[0x4];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x4];
    float unk18;  // 18
    unsigned char _pad_1C[0x4];
    float unk20;                        // 20
    float unk24;                        // 24
    float unk28;                        // 28
    unsigned char _pad_2C[0x4];
    float unk30;                        // 30
    float unk34;                        // 34
    float unk38;                        // 38
    unsigned char _pad_3C[0x4];
    unsigned int unk40;  // 40
    unsigned char _pad_44[0x4];
};
}
namespace {
static_assert(sizeof(Struct_14068a650_srcBuf) == 0x48, "Struct_14068a650_srcBuf layout");
}
namespace {
// Struct_14068b0e0_recordData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14068b0e0_recordData {
    unsigned char _pad_0[0x198];
    unsigned char unk198;  // 198
    unsigned char _pad_199[0x4];
    signed char unk19D;  // 19D
    unsigned char _pad_19E[0x2];
};
}
namespace {
static_assert(sizeof(Struct_14068b0e0_recordData) == 0x1A0, "Struct_14068b0e0_recordData layout");
}
namespace {
// Struct_14068f2e0_mount: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14068f2e0_mount {
    unsigned char _pad_0[0x20];
    Struct_14068f2e0_unk20* unk20;      // 20
    unsigned char unk28[0xD0];          // 28  src: SHAPE (embedded object: address only)
    void* unkF8;                        // F8
};
}
namespace {
static_assert(sizeof(Struct_14068f2e0_mount) == 0x100, "Struct_14068f2e0_mount layout");
}
namespace {
// Struct_140691590_refr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140691590_refr {
    unsigned char _pad_0[0xF8];
    void* unkF8;  // F8
};
}
namespace {
static_assert(sizeof(Struct_140691590_refr) == 0x100, "Struct_140691590_refr layout");
}
namespace {
// Struct_140692eb0_mounter: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140692eb0_mounter {
    unsigned char _pad_0[0x20];
    long long unk20;  // 20
    unsigned char _pad_28[0xA4];
    unsigned int unkCC;  // CC
};
}
namespace {
static_assert(sizeof(Struct_140692eb0_mounter) == 0xD0, "Struct_140692eb0_mounter layout");
}
namespace {
// Struct_140694850_actorProc: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140694850_actorProc {
    unsigned char _pad_0[0x137];
    unsigned char unk137;  // 137
};
}
namespace {
static_assert(sizeof(Struct_140694850_actorProc) == 0x138, "Struct_140694850_actorProc layout");
}
namespace {
// Struct_1406a6050_effTarget: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406a6050_effTarget {
    unsigned char _pad_0[0xC8];
    unsigned int unkC8;  // C8
    unsigned char _pad_CC[0x4];
};
}
namespace {
static_assert(sizeof(Struct_1406a6050_effTarget) == 0xD0, "Struct_1406a6050_effTarget layout");
}
namespace {
// Struct_1406b3650_v36: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406b3650_v36 {
    unsigned char _pad_0[0x10];
    float unk10;  // 10
    unsigned char _pad_14[0x4];
};
}
namespace {
static_assert(sizeof(Struct_1406b3650_v36) == 0x18, "Struct_1406b3650_v36 layout");
}
namespace {
// Struct_1406b6600_scrapSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406b6600_scrapSlot {
    unsigned char _pad_0[0x108];
    void* unk108;                       // 108
    unsigned int unk110;                // 110
    unsigned char _pad_114[0x4];
};
}
namespace {
static_assert(sizeof(Struct_1406b6600_scrapSlot) == 0x118, "Struct_1406b6600_scrapSlot layout");
}
namespace {
// Struct_1406c4e20_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406c4e20_refObj {
    unsigned char _pad_0[0x50];
    void* unk50;  // 50
};
}
namespace {
static_assert(sizeof(Struct_1406c4e20_refObj) == 0x58, "Struct_1406c4e20_refObj layout");
}
namespace {
// Struct_1406c4ef0_avInfo: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406c4ef0_avInfo {
    unsigned char _pad_0[0x60];
    unsigned int unk60;  // 60
    unsigned char _pad_64[0x4];
};
}
namespace {
static_assert(sizeof(Struct_1406c4ef0_avInfo) == 0x68, "Struct_1406c4ef0_avInfo layout");
}
namespace {
// Struct_1406c8e80_item: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406c8e80_item {
    unsigned char _pad_0[0x58];
    unsigned int unk58;  // 58
    unsigned char _pad_5C[0x4];
};
}
namespace {
static_assert(sizeof(Struct_1406c8e80_item) == 0x60, "Struct_1406c8e80_item layout");
}
namespace {
// Struct_1406c9b20_p6a0: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406c9b20_p6a0 {
    unsigned char _pad_0[0xD8];
    unsigned int unkD8;  // D8
    unsigned char _pad_DC[0x4];
};
}
namespace {
static_assert(sizeof(Struct_1406c9b20_p6a0) == 0xE0, "Struct_1406c9b20_p6a0 layout");
}
namespace {
// Struct_1406ca380_handleObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406ca380_handleObj {
    unsigned char _pad_0[0x20];
    void* unk20;                        // 20
    unsigned char unk28[0x8];           // 28  src: SHAPE (embedded object: address only)
};
}
namespace {
static_assert(sizeof(Struct_1406ca380_handleObj) == 0x30, "Struct_1406ca380_handleObj layout");
}
namespace {
// Struct_1406ca380_processValue: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406ca380_processValue {
    unsigned char _pad_0[0x28];
    unsigned int unk28;  // 28
    unsigned char _pad_2C[0x4];
};
}
namespace {
static_assert(sizeof(Struct_1406ca380_processValue) == 0x30, "Struct_1406ca380_processValue layout");
}
namespace {
// Struct_1406d4b90_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406d4b90_slot {
    unsigned char _pad_0[0x1A8];
    void* unk1A8;  // 1A8
};
}
namespace {
static_assert(sizeof(Struct_1406d4b90_slot) == 0x1B0, "Struct_1406d4b90_slot layout");
}
namespace {
// Struct_1406d7560_spellArrBase: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406d7560_spellArrBase {
    Struct_1406d7560_spellArrBase* unk00;  // 00
};
}
namespace {
static_assert(sizeof(Struct_1406d7560_spellArrBase) == 0x8, "Struct_1406d7560_spellArrBase layout");
}
namespace {
// Struct_1406d7b90_baseEff: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406d7b90_baseEff {
    unsigned char _pad_0[0x68];
    unsigned int unk68;  // 68
    unsigned char _pad_6C[0x4];
};
}
namespace {
static_assert(sizeof(Struct_1406d7b90_baseEff) == 0x70, "Struct_1406d7b90_baseEff layout");
}
namespace {
// Struct_1406d7b90_proj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406d7b90_proj {
    unsigned char _pad_0[0x14];
    int unk14;  // 14
};
}
namespace {
static_assert(sizeof(Struct_1406d7b90_proj) == 0x18, "Struct_1406d7b90_proj layout");
}
namespace {
// Struct_1407550d0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407550d0_node {
    unsigned char _pad_0[0x48];
    void* unk48;  // 48
};
}
namespace {
static_assert(sizeof(Struct_1407550d0_node) == 0x50, "Struct_1407550d0_node layout");
}
namespace {
// Struct_14075ddc0_proc: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14075ddc0_proc {
    unsigned char _pad_0[0x21C];
    unsigned int unk21C;  // 21C
};
}
namespace {
static_assert(sizeof(Struct_14075ddc0_proc) == 0x220, "Struct_14075ddc0_proc layout");
}
namespace {
// Struct_14066ff80_v10: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14066ff80_v10 {
    unsigned char _pad_0[0x20];
    void* unk20;  // 20
    unsigned char _pad_28[0x8];
    unsigned int unk30;  // 30
    unsigned char _pad_34[0x4];
};
}
namespace {
static_assert(sizeof(Struct_14066ff80_v10) == 0x38, "Struct_14066ff80_v10 layout");
}
namespace {
// Struct_1406768e0_outRot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406768e0_outRot {
    unsigned long long unk00;           // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
};
}
namespace {
static_assert(sizeof(Struct_1406768e0_outRot) == 0x10, "Struct_1406768e0_outRot layout");
}
namespace {
// Struct_140678b10_defaults: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140678b10_defaults {
    unsigned char _pad_0[0x758];
    void* unk758;  // 758
    unsigned char _pad_760[0x547];
    char unkCA7;  // CA7
};
}
namespace {
static_assert(sizeof(Struct_140678b10_defaults) == 0xCA8, "Struct_140678b10_defaults layout");
}
namespace {
// Struct_140678cc0_defaultMgr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140678cc0_defaultMgr {
    unsigned char _pad_0[0x1D8];
    long long unk1D8;  // 1D8
    unsigned char _pad_1E0[0xA17];
    char unkBF7;  // BF7
};
}
namespace {
static_assert(sizeof(Struct_140678cc0_defaultMgr) == 0xBF8, "Struct_140678cc0_defaultMgr layout");
}
namespace {
// Struct_14068a450_trapBody_unk10: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_14068a450_trapBody::unk10; class not known)
struct Struct_14068a450_trapBody_unk10 {
    unsigned char _pad_0[0x30];
    float unk30;  // 30
};
}
namespace {
static_assert(sizeof(Struct_14068a450_trapBody_unk10) == 0x34, "Struct_14068a450_trapBody_unk10 layout");
}
namespace {
// Struct_14068a450_trapBody: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14068a450_trapBody {
    unsigned char _pad_0[0x10];
    Struct_14068a450_trapBody_unk10* unk10;  // 10
    unsigned char _pad_18[0x8];
    signed char unk20;  // 20
    unsigned char _pad_21[0x7];
    unsigned char unk28;  // 28
    unsigned char _pad_29[0x7];
};
}
namespace {
static_assert(sizeof(Struct_14068a450_trapBody) == 0x30, "Struct_14068a450_trapBody layout");
}
namespace {
// Struct_140691590_handleList: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140691590_handleList {
    unsigned char _pad_0[0x10];
    unsigned long long unk10;  // 10
    unsigned char _pad_18[0x8];
    unsigned int unk20;  // 20
    unsigned char _pad_24[0x4];
};
}
namespace {
static_assert(sizeof(Struct_140691590_handleList) == 0x28, "Struct_140691590_handleList layout");
}
namespace {
// Struct_1406936b0_refObj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406936b0_refObj {
    unsigned char _pad_0[0x40];
    int unk40;  // 40
    unsigned char _pad_44[0x4];
    void* unk48;                        // 48
    unsigned int unk50;                 // 50
    unsigned char _pad_54[0x4];
    unsigned char _pad_58[0x48];
    unsigned long unkA0;  // A0
};
}
namespace {
static_assert(sizeof(Struct_1406936b0_refObj) == 0xA8, "Struct_1406936b0_refObj layout");
}
namespace {
// Struct_14069b5c0_v29: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14069b5c0_v29 {
    unsigned char _pad_0[0xB20];
    void* unkB20;  // B20
    unsigned char _pad_B28[0x1F8];
    unsigned char unkD20;  // D20
    unsigned char _pad_D21[0x7];
};
}
namespace {
static_assert(sizeof(Struct_14069b5c0_v29) == 0xD28, "Struct_14069b5c0_v29 layout");
}
namespace {
// Struct_14069b5c0_v31: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14069b5c0_v31 {
    unsigned char _pad_0[0x4F8];
    void* unk4F8;  // 4F8
    unsigned char _pad_500[0x75B];
    unsigned char unkC5B;  // C5B
    unsigned char _pad_C5C[0x4];
};
}
namespace {
static_assert(sizeof(Struct_14069b5c0_v31) == 0xC60, "Struct_14069b5c0_v31 layout");
}
namespace {
// Struct_14069bba0_cachedEntry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14069bba0_cachedEntry {
    Struct_14069bba0_unk00* unk00;  // 00
    unsigned char _pad_8[0x148];
    void* unk150;  // 150
};
}
namespace {
static_assert(sizeof(Struct_14069bba0_cachedEntry) == 0x158, "Struct_14069bba0_cachedEntry layout");
}
namespace {
// Struct_14069df90_owner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14069df90_owner {
    unsigned char _pad_0[0x30];
    unsigned char unk30[0x8];           // 30
    unsigned int unk38;                 // 38
    unsigned char _pad_3C[0x1F4];
    long long unk230;  // 230
};
}
namespace {
static_assert(sizeof(Struct_14069df90_owner) == 0x238, "Struct_14069df90_owner layout");
}
namespace {
// Struct_14069df90_result: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14069df90_result {
    unsigned char _pad_0[0x2C];
    unsigned int unk2C;  // 2C
    unsigned char _pad_30[0x20];
    void* unk50;  // 50
};
}
namespace {
static_assert(sizeof(Struct_14069df90_result) == 0x58, "Struct_14069df90_result layout");
}
namespace {
// Struct_1406acb10_defaultObjects: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406acb10_defaultObjects {
    unsigned char _pad_0[0x500];
    void* unk500;  // 500
    unsigned char _pad_508[0x754];
    char unkC5C;  // C5C
    unsigned char _pad_C5D[0x3];
};
}
namespace {
static_assert(sizeof(Struct_1406acb10_defaultObjects) == 0xC60, "Struct_1406acb10_defaultObjects layout");
}
namespace {
// Struct_1406acb90_defaultObjMgr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406acb90_defaultObjMgr {
    unsigned char _pad_0[0x508];
    void* unk508;  // 508
    unsigned char _pad_510[0x74D];
    char unkC5D;  // C5D
    unsigned char _pad_C5E[0x2];
};
}
namespace {
static_assert(sizeof(Struct_1406acb90_defaultObjMgr) == 0xC60, "Struct_1406acb90_defaultObjMgr layout");
}
namespace {
// Struct_1406acc90_gameDefaults: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406acc90_gameDefaults {
    unsigned char _pad_0[0x58];
    void* unk58;  // 58
    unsigned char _pad_60[0xB67];
    char unkBC7;  // BC7
};
}
namespace {
static_assert(sizeof(Struct_1406acc90_gameDefaults) == 0xBC8, "Struct_1406acc90_gameDefaults layout");
}
namespace {
// Struct_1406acc90_linkedRef: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406acc90_linkedRef {
    unsigned char _pad_0[0x28];
    void* unk28;                        // 28
    char unk30;                         // 30
    unsigned char _pad_31[0x7];
};
}
namespace {
static_assert(sizeof(Struct_1406acc90_linkedRef) == 0x38, "Struct_1406acc90_linkedRef layout");
}
namespace {
// Struct_1406b3360_list: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406b3360_list {
    Struct_1406b3360_cur* unk00;  // 00
    unsigned char _pad_8[0x8];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x4];
};
}
namespace {
static_assert(sizeof(Struct_1406b3360_list) == 0x18, "Struct_1406b3360_list layout");
}
namespace {
// Struct_1406b6300_defaults: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406b6300_defaults {
    unsigned char _pad_0[0x530];
    void* unk530;  // 530
    unsigned char _pad_538[0x72A];
    char unkC62;  // C62
    unsigned char _pad_C63[0x5];
};
}
namespace {
static_assert(sizeof(Struct_1406b6300_defaults) == 0xC68, "Struct_1406b6300_defaults layout");
}
namespace {
// Struct_1406bdb10_refData: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406bdb10_refData {
    unsigned char _pad_0[0xC];
    unsigned int unk0C;  // 0C
    unsigned char _pad_10[0x18];
    void* unk28;  // 28
};
}
namespace {
static_assert(sizeof(Struct_1406bdb10_refData) == 0x30, "Struct_1406bdb10_refData layout");
}
namespace {
// Struct_1406c8a80_owner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406c8a80_owner {
    unsigned char _pad_0[0x198];
    unsigned char unk198;  // 198
    unsigned char _pad_199[0x5];
    signed char unk19E;  // 19E
    unsigned char _pad_19F[0x1];
};
}
namespace {
static_assert(sizeof(Struct_1406c8a80_owner) == 0x1A0, "Struct_1406c8a80_owner layout");
}
namespace {
// Struct_1406d5210_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406d5210_self {
    unsigned char _pad_0[0x18];
    void* unk18;  // 18
    unsigned char _pad_20[0x38];
    void* unk58;  // 58
};
}
namespace {
static_assert(sizeof(Struct_1406d5210_self) == 0x60, "Struct_1406d5210_self layout");
}
namespace {
// Struct_1406d7b90_mi: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406d7b90_mi {
    unsigned long long unk00;  // 00
    unsigned char _pad_8[0x68];
    int unk70;  // 70
    unsigned char _pad_74[0x4];
};
}
namespace {
static_assert(sizeof(Struct_1406d7b90_mi) == 0x78, "Struct_1406d7b90_mi layout");
}
namespace {
// Struct_140741df0_pos: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140741df0_pos {
    unsigned char _pad_0[0x6C];
    float unk6C;                        // 6C
    float unk70;                        // 70
    float unk74;                        // 74
};
}
namespace {
static_assert(sizeof(Struct_140741df0_pos) == 0x78, "Struct_140741df0_pos layout");
}
namespace {
// Struct_1405e8840_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405e8840_entry {
    int unk00;                          // 00
    unsigned int unk04;                 // 04
    unsigned char unk08;                // 08
    unsigned char _pad_9[0x3];
    int unk0C;                          // 0C
    unsigned long long unk10;           // 10
};
}
namespace {
static_assert(sizeof(Struct_1405e8840_entry) == 0x18, "Struct_1405e8840_entry layout");
}
namespace {
// Struct_140692c20_out: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140692c20_out {
    float unk00;                        // 00
    float unk04;                        // 04
    float unk08;                        // 08
    unsigned char _pad_C[0x4];
};
}
namespace {
static_assert(sizeof(Struct_140692c20_out) == 0x10, "Struct_140692c20_out layout");
}
namespace {
// Struct_1406b0180_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406b0180_node {
    unsigned long long unk00;           // 00
    Struct_1406b0180_entry* unk08;      // 08
    void* unk10;                        // 10
};
}
namespace {
static_assert(sizeof(Struct_1406b0180_node) == 0x18, "Struct_1406b0180_node layout");
}
namespace {
// Struct_140671930_procData: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140671930_procData {
    unsigned char _pad_0[0x18];
    float unk18;                        // 18
    float unk1C;                        // 1C
    float unk20;                        // 20
    float unk24;                        // 24
    float unk28;                        // 28
    float unk2C;                        // 2C
};
}
namespace {
static_assert(sizeof(Struct_140671930_procData) == 0x30, "Struct_140671930_procData layout");
}
namespace {
// Struct_1406b0650_c: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406b0650_c {
    void* unk00;                        // 00
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];           // 10
    int unk18;                          // 18
    unsigned char _pad_1C[0x4];
    void* unk20;                        // 20
    void* unk28;                        // 28
};
}
namespace {
static_assert(sizeof(Struct_1406b0650_c) == 0x30, "Struct_1406b0650_c layout");
}
namespace {
// Struct_1406b1290_owner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406b1290_owner {
    unsigned char _pad_0[0x40];
    int unk40;  // 40
    unsigned char _pad_44[0x4];
    void* unk48;                        // 48
    unsigned int unk50;                 // 50
    unsigned char _pad_54[0x4C];
    unsigned long unkA0;  // A0
    unsigned char _pad_A4[0xC];
    unsigned int unkB0;  // B0
    unsigned char _pad_B4[0x4];
};
}
namespace {
static_assert(sizeof(Struct_1406b1290_owner) == 0xB8, "Struct_1406b1290_owner layout");
}
namespace {
// Struct_1407550d0_result: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407550d0_result {
    void* unk00;  // 00
    unsigned char _pad_8[0x98];
    float unkA0;                        // A0
    float unkA4;                        // A4
    float unkA8;                        // A8
    unsigned char _pad_AC[0x4];
};
}
namespace {
static_assert(sizeof(Struct_1407550d0_result) == 0xB0, "Struct_1407550d0_result layout");
}
// 1401573e0
struct BGSDefaultObjectManager;
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
extern "C" TESForm* BGSDefaultObjectManager_GetDefaultObject(int index);  // 140154440
extern "C" BGSDefaultObjectManager* BGSDefaultObjectManager_func();  // 1401c8530
// 1406790a0
struct ActionInput;
extern "C" void ActionInput_dtor_f3900(ActionInput* self);  // 1401f3900
extern "C" void ActionOutput_ctor(void* self);  // 14023fea0
extern "C" void AIProcess_SetMiddleHigh320(char* a, char* b);  // 140725b00
extern "C" void* ActionInput_ctor(ActionInput* self, int value, Actor* refA, BGSKeyword* extra, char* refB);  // 1401f3a20
extern "C" void SitSleepIdleHandlerHelper_SetActorSitSleepState(AIProcess* self, Actor* actor, int newState, unsigned* handle, unsigned flags);  // 1407246a0
#pragma pack(push, 1)
#pragma pack(pop)
namespace {
// retail 0x1406824ac..4c0: ONE BSScrapArray {allocator, data} [rbp-0x40], capacity [rbp-0x30], size part [rbp-0x28] = +0x18
struct Scrap {
    unsigned long long lo;
    unsigned long long hi;
    unsigned d30;
    unsigned pad14;
    unsigned cnt;
    unsigned pad1c;
};
}
namespace {
static_assert(offsetof(Scrap, cnt) == 0x18, "scrap array size part");
}
extern "C" char vtbl_1418058f8[];
extern "C" char vtbl_1418058c0[];
extern "C" void* BSFixedString_ctor_f3330(void* out);  // 1401f3330
#pragma comment(linker, "/alternatename:sub_1406797a0_ret=Actor_GetLevel")
struct ActionInput_14078ca60 {
    void* vftable;
    char pad[0x20];
};
extern "C" void RefrInteraction_AssignHelper(char* self, unsigned char a2);  // 14078d720
namespace {
__forceinline void ReleaseRefObject(char* p) {
    if (p) {
        volatile long* rc = (volatile long*)(p + 0x28);
        if (((_InterlockedExchangeAdd(rc, -1) - 1) & 0x3FF) == 0) {
            void* subObj = p + 0x20;
            ((NiRefObject*)subObj)->DeleteThis();
        }
    }
}
}
namespace {
struct RefGuard_14078ca60 {
    char* p;
    __forceinline RefGuard_14078ca60() : p(nullptr) {}
    __forceinline ~RefGuard_14078ca60() { ReleaseRefObject(p); }
};
}
namespace {
struct FixedStr_14078ca60 {
    void* data;
    __forceinline FixedStr_14078ca60() { BSFixedString_ctor_f3330(this); }
    __forceinline ~FixedStr_14078ca60() { BSFixedString_Release((clib::BSFixedString*)this); }
};
}
namespace {
struct ActionInputWrap : ActionInput_14078ca60 {
    __forceinline ActionInputWrap(int a2, void* a3, void* a4, void* a5) {
        ActionInput_ctor((ActionInput*)this, a2, (Actor*)a3, (BGSKeyword*)a4, (char*)a5);
    }
    __forceinline ~ActionInputWrap() {
        ActionInput_dtor_f3900((ActionInput*)this);
    }
};
}
namespace {
struct BGSActionDataWrap : ActionInputWrap {
    FixedStr_14078ca60 str1;
    FixedStr_14078ca60 str2;
    int f38;
    __m128i f40;
    int f50;
    int pad54;  // retail ctor (sub_14078ca60) zeroes +0x50 and +0x58, nothing at +0x54
    int f58;

    __forceinline BGSActionDataWrap(int a2, void* a3, void* a4, void* a5)
        : ActionInputWrap(a2, a3, a4, a5), str1(), str2() {
        f38 = 0;
        f40 = _mm_setzero_si128();
        f50 = 0;
        f58 = 0;
    }
    __forceinline ~BGSActionDataWrap() {
        static_assert(offsetof(BGSActionDataWrap, f58) == 0x58, "retail writes the dword at +0x58");
        vftable = vtbl_1418058c0;
    }
};
}
namespace {
struct TESActionDataWrap : BGSActionDataWrap {
    __forceinline TESActionDataWrap(int a2, void* a3, void* a4, void* a5)
        : BGSActionDataWrap(a2, a3, a4, a5) {
        vftable = vtbl_1418058f8;
    }
};
}
namespace life_state {
struct Action {  // TESActionData: makes the actor play one of the engine's actions
    void* vtbl;
    char input[0x20];
    char events[0x18];  // ActionOutput: two names of animation events
    char unk40[0x18];
    unsigned int unk58;
    unsigned int unk5C;

    __forceinline Action(Actor* actor, int number) {
        BGSDefaultObjectManager* const objects = BGSDefaultObjectManager_func();
        BGSKeyword* const action = objects->objectInit[number] ? (BGSKeyword*)objects->objects[number] : nullptr;
        ((ActionInput*)this)->Construct(0, actor, action, nullptr);
        ActionOutput_ctor(events);
        unk58 = 0;
        vtbl = vtbl_1418058f8;
    }
    __forceinline ~Action() {
        vtbl = vtbl_1418058c0;
        BSFixedString_Release((clib::BSFixedString*)&events[8]);
        BSFixedString_Release((clib::BSFixedString*)&events[0]);
        ActionInput_dtor_f3900((ActionInput*)this);
    }
};
}
namespace life_state {
static_assert(offsetof(Action, events) == 0x28 && offsetof(Action, unk58) == 0x58, "retail layout");
}
extern "C" void BSReadWriteLock_LockForRead(unsigned* lock);  // 140ce3250
extern "C" void BSReadWriteLock_UnlockForRead(long long* p);  // 140ce3510
extern "C" bool BaseExtraList_HasExtra(BaseExtraList* self, unsigned idx);  // 1401573e0
extern "C" bool TESObjectREFR_GetInteraction(Actor* self, void** outValue);  // 1402e6710
namespace {
struct RefRelease {
    volatile long* p;
    RefRelease() : p(0) {}
    ~RefRelease() {
        volatile long* q = p;  // src: GUESS (high) (local copy of the held refcounted pointer)
        if (q) {
            if (_InterlockedExchangeAdd(q + 2, -1) == 1)
                ((PolymorphicObject*)q)->DeletingDtor(1);
        }
    }
};
}
namespace {
// Struct_14078c610_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14078c610_unk00 {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14078c610_unk00) == 0x20, "Struct_14078c610_unk00 layout");
}
namespace {
struct Struct_14078c610_other;
}
namespace {
// Struct_14078c610_arspInteraction: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14078c610_arspInteraction {
    Struct_14078c610_other* interaction;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_14078c610_arspInteraction) == 0x8, "Struct_14078c610_arspInteraction layout");
}
namespace {
// Struct_14078c610_other: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14078c610_other {
    Struct_14078c610_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    int otherHandle;                          // 10  src: GUESS (low)
    int refHandle;                          // 14  src: GUESS (low)
};
static_assert(sizeof(Struct_14078c610_other) == 0x18, "Struct_14078c610_other layout");
}
namespace {
// Struct_14078c720_data: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14078c720_data {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x38];          // 18  src: SHAPE (embedded object: address only)
    unsigned char unk50[0x8];           // 50  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14078c720_data) == 0x58, "Struct_14078c720_data layout");
}
namespace {
// Struct_14078c720_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14078c720_unk20 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14078c720_unk20) == 0x10, "Struct_14078c720_unk20 layout");
}
namespace {
// Struct_14078c720_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14078c720_self {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14078c720_self) == 0x20, "Struct_14078c720_self layout");
}
namespace {
// Struct_14078c720_refB: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14078c720_refB {
    unsigned char _pad_0[0x20];
    Struct_14078c720_unk20* handleRefObject;      // 20  src: GUESS (medium)
    unsigned char refCount[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14078c720_refB) == 0x30, "Struct_14078c720_refB layout");
}
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(void* handle, void* out);  // 14017ebe0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_8ff80(void* handle, void* out);  // 14018ff80
// sub_14078c850: virtual +0x60 call; if this->flag(+0x18) then tail-call virtual +0x40, else return first result
namespace {
// Struct_14078c850_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14078c850_unk00 {
    unsigned char _pad_0[0x40];
    unsigned char unk40[0x20];          // 40  src: SHAPE (embedded object: address only)
    unsigned char unk60[0x8];           // 60  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14078c850_unk00) == 0x68, "Struct_14078c850_unk00 layout");
}
namespace {
// Struct_14078c850_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of RefrInteraction at the same offsets
struct Struct_14078c850_self {
    Struct_14078c850_unk00* _refCount;  // 00  src: GUESS (low) (field of RefrInteraction)
    unsigned char _pad_8[0x10];
    char synced;  // 18
    unsigned char _pad_19[0x7];
};
static_assert(sizeof(Struct_14078c850_self) == 0x20, "Struct_14078c850_self layout");
}
namespace {
// Struct_14078c540_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14078c540_p {
    unsigned char vtbl[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14078c540_p) == 0x8, "Struct_14078c540_p layout");
}
extern "C" char vtbl_14192d890[];
extern "C" uint32_t DAT_14219e55c;

// sub_14078ca60  name: RefrInteraction::BeginInteraction  // src: FO4_PDB (order: between 14078c980 and 14078d190; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 746, here 623)
// locals: src: GUESS (confidence: medium) (named from their use)
// static
bool RefrInteraction::BeginInteraction(Actor* self, char** formRef /* src: GUESS (medium) */, bool forceFlag /* src: GUESS (low) */) {
    SKD_FN(14078ca60);
    if (!self)
        return false;
    Struct_14078ca60_actorForm* actorForm = (Struct_14078ca60_actorForm*)*formRef;  // src: GUESS (medium)
    if (!actorForm)
        return false;

    bool matched = false;  // src: GUESS (medium)
    {
        RefGuard_14078ca60 flagsRef;
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&actorForm->actorHandle, &flagsRef.p);
        RefGuard_14078ca60 idRef;
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&actorForm->targetHandle, &idRef.p);
        Opaque_14078ca60_refFromFlags* refFromFlags = (Opaque_14078ca60_refFromFlags*)flagsRef.p;  // src: GUESS (low)
        char* refFromId = idRef.p;  // src: GUESS (low)
        if (refFromId && refFromFlags && refFromId == (char*)self) {
            matched = (*(bool (**)(char*, char*))(*(char**)actorForm + 0x38))((char*)actorForm, (char*)self);
        }
    }

    if (!matched)
        return false;

    AIProcess* actionCtx = self->currentProcess;  // src: GUESS (medium)
    if (!actionCtx)
        return false;

    Struct_14078ca60_form* form = (Struct_14078ca60_form*)*formRef;  // src: GUESS (medium)
    unsigned int flags32 = form->actorHandle;  // src: GUESS (low)
    unsigned int dataA = (*(unsigned int (**)(char*))(*(char**)form + 0x28))((char*)form);  // src: GUESS (low)
    unsigned int dataB = (*(unsigned int (**)(char*))(*(char**)form + 0x68))((char*)form);  // src: GUESS (low)
    SitSleepIdleHandlerHelper_SetActorSitSleepState(actionCtx, self, dataB, &flags32, dataA);

    unsigned int handleId = *(unsigned int*)(*formRef + 0x10);  // src: GUESS (low)
    RefGuard_14078ca60 targetHolder;
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&handleId, &targetHolder.p);
    TESForm* marker = BGSDefaultObjectManager_GetDefaultObject(0x37);  // src: GUESS (low)
    char* targetRef = targetHolder.p;  // src: GUESS (medium)

    int result;  // src: GUESS (medium)
    {
        TESActionDataWrap actionData(2, (char*)self, (void*)marker, targetRef);
        if (forceFlag) {
            AIProcess_SetMiddleHigh320((char*)actionCtx, (char*)1);
        }
        char* actorObj = *formRef;  // src: GUESS (medium)
        result = (*(int (**)(char*, ActionInput_14078ca60*, unsigned int))(*(char**)actorObj + 0x70))(actorObj, &actionData, forceFlag);
        if (result != 2) {
            RefrInteraction_AssignHelper(actorObj, 1);
            if (forceFlag && result == 0) {
                (*(void (**)(char*))(*(char**)actorObj + 0x40))(actorObj);
            }
        }
        if (forceFlag) {
            AIProcess_SetMiddleHigh320((char*)actionCtx, nullptr);
        }
    }

    return result != 2;
}

// sub_14078cf50  name: RefrInteraction::BeginInteractionFinalize  // src: FO4_PDB (?BeginInteractionFinalize@RefrInteraction@@SAXAEAVTESObjectREFR@@@Z, matched within its source file (tools: small pool), confidence: medium: score 19.1, gap 6.7)
// static
int RefrInteraction::BeginInteractionFinalize(Actor* self) {
    SKD_FN(14078cf50);
    BaseExtraList* subsystem = (BaseExtraList*)&self->extraList;  // src: GUESS (low) (passed to flag query with idx 0xA9)
    unsigned* lock = (unsigned*)&self->extraList._lock;  // src: GUESS (medium) (locked then unlocked around query)
    BSReadWriteLock_LockForRead(lock);
    bool hasFlag = BaseExtraList_HasExtra(subsystem, 0xA9);  // src: GUESS (medium) (boolean query result)
    char result = hasFlag;  // src: GUESS (medium) (return value, defaults to query result)
    if (lock)
        BSReadWriteLock_UnlockForRead((long long*)lock);
    if (hasFlag) {
        // Scoped ref held across the call; released by RefRelease destructor.
        RefRelease ref;  // src: GUESS (medium) (refcounted object out-param)
        result = TESObjectREFR_GetInteraction(self, (void**)&ref.p);
        if (result)
            result = (*(bool (**)(volatile long*))(*(char**)ref.p + 0x40))(ref.p);
    }
    return result;
}

// sub_14078c610  name: RefrInteraction::operator==  // src: FO4_PDB (RefrInteraction::operator==, Diaphora partial match (Local affinity, ratio 0.923), agrees with candidate rank 1)
// sub_14078c610: compare (this,*pp) header fields at +0x10/+0x14, then match vfunc+0x18 results of *pp and this.
bool RefrInteraction::sub_14078c610(void* arspInteraction__p) {
    SKD_FN(14078c610);
    clib::BSTArray<void>* self = (clib::BSTArray<void>*)this;
    Struct_14078c610_arspInteraction* arspInteraction /* name src: FO4_PDB */ = (Struct_14078c610_arspInteraction*)arspInteraction__p;
    Struct_14078c610_other* other = arspInteraction->interaction;  // src: GUESS (medium)
    if ((int)self->pad14 == other->refHandle &&
        (int)self->size == other->otherHandle) {
        int otherResult = (*(int (**)(void*))(other->vtbl)->unk18)(other);  // src: GUESS (low)
        if ((*(int (**)(void*))((Struct_14078c610_unk00*)self->data)->unk18)(self) == otherResult)
            return true;
    }
    return false;
}

// sub_14078c720  name: RefrInteraction::SaveGame  // src: FO4_PDB (order: between 14078c610 and 14078c890; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 290, here 296)
// sub_14078c720: serialize two ref-counted members of self into saveBuffer, then dispatch vfunc +0x50
long long RefrInteraction::SaveGame(BGSSaveGameBuffer* saveBuffer /* src: GUESS (medium) */) {
    SKD_FN(14078c720);
    clib::BSTArray<void>* self = (clib::BSTArray<void>*)this;
    int saveValue = (*(int (**)(void*))((Struct_14078c720_data*)self->data)->unk18)(self);  // src: GUESS (low)
    saveBuffer->SaveDataEndian(&saveValue, 4);
    int handleA = self->pad14;  // src: GUESS (low)
    TESObjectREFR* resolvedA = 0;  // src: GUESS (low)
    BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&handleA, &resolvedA);
    TESObjectREFR* refA = resolvedA;  // src: GUESS (low)
    saveBuffer->WriteTag3((unsigned long long)refA);
    if (refA && ((_InterlockedExchangeAdd((volatile long*)&refA->_refCount, -1) - 1) & 0x3ff) == 0)
        static_cast<BSHandleRefObject&>(*refA).DeleteThis();
    int handleB = self->size;  // src: GUESS (low)
    Struct_14078c720_refB* resolvedB = 0;  // src: GUESS (low)
    BSPointerHandleManagerInterface_GetSmartPointer(&handleB, &resolvedB);
    Struct_14078c720_refB* refB = resolvedB;  // src: GUESS (low)
    saveBuffer->WriteTag3((unsigned long long)refB);
    if (refB && ((_InterlockedExchangeAdd((volatile long*)&refB->refCount, -1) - 1) & 0x3ff) == 0)
        ((NiRefObject*)&refB->handleRefObject)->DeleteThis();
    saveBuffer->SaveDataEndian(((Struct_14078c720_self*)self)->unk18, 1);
    return (*(long long (**)(void*, void*))((Struct_14078c720_data*)self->data)->unk50)(self, saveBuffer);
}

// sub_14078c850  name: RefrInteraction::FinishLoadGame  // src: FO4_PDB (order: between 14078c610 and 14078c890; same size, bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 42, here 42)
// sub_14078c850: virtual +0x60 call; if this->flag(+0x18) then tail-call virtual +0x40, else return first result
long long RefrInteraction::FinishLoadGame() {
    SKD_FN(14078c850);
    Struct_14078c850_self* self /* src: GUESS (medium) */ = (Struct_14078c850_self*)this;
    long long result = (*(long long (**)(void*))(self->_refCount)->unk60)(self);  // src: GUESS (medium)
    if (self->synced)
        return (*(long long (**)(void*))(self->_refCount)->unk40)(self);
    return result;
}

// sub_14078c540  name: RefrInteraction::RefrInteraction  // src: GUESS (confidence: high) (writes vtbl_14192d890 at offset 0, zeroes fields, returns self; called from MountInteraction::Create)
// sub_14078c540: RefrInteraction constructor
MountInteraction* RefrInteraction::Construct_14078c540() {
    SKD_FN(14078c540);
    void* self = (void*)this;
    RefrInteraction* p = (RefrInteraction*)self;
    p->_refCount = 0;
    *reinterpret_cast<void**>((char*)((Struct_14078c540_p*)p)->vtbl) = vtbl_14192d890;
    p->actor = BSUntypedPointerHandle_16_10_hNull;
    _ReadWriteBarrier();
    p->targetRefr = BSUntypedPointerHandle_16_10_hNull;
    p->synced = 0;
    return (MountInteraction*)self;
}
