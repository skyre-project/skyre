// BSFogProperty: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSFogProperty.h
#include "types/MemoryManager.h"
#include "types/BSFogProperty.h"
#include "types/NiObjectNET.h"
#include <windows.h>
#include <stdint.h>
#include "types/BSShadowLight.h"
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void* NiPlane_ctor_f7430(void* self);  // 140ef7430
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;
extern "C" char DAT_141a4d850[];
extern "C" char DAT_141b49518[];
extern "C" long long DAT_14331d6f0;
extern "C" int DAT_14331d6f8;
extern "C" float DAT_141b49650;
extern "C" float DAT_141844d48;
struct Node;
extern "C" void* NiObjectNET_dtor_eabc0(void* self);  // 140eeabc0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
namespace {
// Struct_14155c300_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14155c300_self {
    unsigned char _pad_0[0x30];
    unsigned short unk30;  // 30
    unsigned char _pad_32[0x2];
    unsigned int unk34;                 // 34
    unsigned long long unk38;           // 38
    unsigned int unk40;                 // 40
    unsigned char unk44[0x4];           // 44  src: SHAPE (embedded object: address only)
    unsigned char unk48[0x4];           // 48  src: SHAPE (embedded object: address only)
    unsigned int unk4C;                 // 4C
    float unk50;                        // 50
    unsigned int unk54;                 // 54
    unsigned char _pad_58[0x8];
    unsigned long long unk60;           // 60
    unsigned long long unk68;           // 68
    unsigned char _pad_70[0x8];
    unsigned long long unk78;           // 78
    unsigned int unk80;                 // 80
    unsigned int unk84;                 // 84
    unsigned int unk88;                 // 88
    unsigned char _pad_8C[0x4];
};
static_assert(sizeof(Struct_14155c300_self) == 0x90, "Struct_14155c300_self layout");
}

// sub_14155c1a0  name: BSFogProperty::CreateClone  // src: COMMONLIB (vtable slot 0x17: NiObject* CreateClone(NiCloningProcess& a_cloning) override)
NiObject* BSFogProperty::CreateClone(NiCloningProcess* cloning /* src: GUESS (medium) */) {
    SKD_FN(14155c1a0);
    NiObjectNET* obj;  // src: GUESS (medium) raw allocation before construction
    BSFogProperty* fog;  // src: GUESS (medium) same object viewed as bytes for field writes
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    obj = (NiObjectNET*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x90, 0, false);
    fog = (BSFogProperty*)obj;
    if (obj) {
        obj->Construct();
        *(void**)fog = NiFogProperty_vftable;
        *(long long*)&fog->nearColor.red = 0;
        *(long long*)&fog->nearColor.blue = 0;
        *(long long*)&fog->farColor.green = 0;
        fog->depth = 1.0f;
        fog->flags = 0;
        *(long long*)&fog->nearColor.red = NiColor_BLACK;
        *(int*)&fog->nearColor.blue = g_TESObjectLIGH_GenDynamic_float;
        *(long long*)&fog->farColor.red = NiColor_BLACK;
        *(int*)&fog->farColor.blue = g_TESObjectLIGH_GenDynamic_float;
        *(void**)fog = BSFogProperty_vftable;
        NiPlane_ctor_f7430(&fog->unk60);  // src: GUESS (low)
        fog->waterColorR = 0;
        *(int*)&fog->waterColorB = 0;
        fog->nearDistance = kFloat_163840 - (fog->depth * kFloat_135987p2);
        fog->farDistance = 163840.0f;
        fog->unk60 = 0;
        fog->unk68 = 0;
        fog->power = 1.0f;
        fog->clamp = 1.0f;
    } else {
        fog = 0;
    }
    this->CopyMembers(fog, cloning);  // src: GUESS (low)
    return (NiObject*)(fog);  // src: GUESS (low)
}

// sub_14155c460  name: BSFogProperty::~BSFogProperty  // src: COMMONLIB (vtable slot 0x0: ~NiProperty() override)
// sub_14155c460: BSFogProperty scalar deleting dtor (vtable store, base dtor, optional free of 0x90 bytes)
BSFogProperty* BSFogProperty::DeletingDtor(unsigned int a2) {
    SKD_FN(14155c460);
    Node* self = (Node*)this;
    *(void**)self = BSFogProperty_vftable;
    NiObjectNET_dtor_eabc0(self);
    if ((a2 & 1) != 0)
        operator_delete_sized(self, 0x90);
    return (BSFogProperty*)self;
}

// sub_14155c300  name: BSFogProperty::BSFogProperty  // src: FO4_PDB (??0BSFogProperty@@QEAA@XZ, matched within its source file (tools: small pool), confidence: medium: score 12.8, gap 12.3)
// sub_14155c300: BSFogProperty-style ctor (base ctor, vtable set, field init, returns this)
NiObjectNET* BSFogProperty::Construct_14155c300() {
    SKD_FN(14155c300);
    NiObjectNET* self /* src: GUESS (medium) */ = (NiObjectNET*)this;
    self->Construct();
    (*(void**)self) = NiFogProperty_vftable;  // vtable at offset 0 (header union member)
    ((Struct_14155c300_self*)self)->unk38 = 0;
    *(unsigned long long*)&((Struct_14155c300_self*)self)->unk40 = 0;
    *(unsigned long long*)((Struct_14155c300_self*)self)->unk48 = 0;
    ((Struct_14155c300_self*)self)->unk34 = 0x3f800000u;
    ((Struct_14155c300_self*)self)->unk30 = 0;
    ((Struct_14155c300_self*)self)->unk38 = (*(unsigned long long*)&NiColor_BLACK);
    ((Struct_14155c300_self*)self)->unk40 = (*(unsigned int*)&g_TESObjectLIGH_GenDynamic_float);
    *(unsigned long long*)((Struct_14155c300_self*)self)->unk44 = (*(unsigned long long*)&NiColor_BLACK);
    ((Struct_14155c300_self*)self)->unk4C = (*(unsigned int*)&g_TESObjectLIGH_GenDynamic_float);
    (*(void**)self) = BSFogProperty_vftable;  // second vtable set, same slot
    NiPlane_ctor_f7430(&((Struct_14155c300_self*)self)->unk60);  // src: GUESS (low)
    ((Struct_14155c300_self*)self)->unk78 = 0;
    ((Struct_14155c300_self*)self)->unk80 = 0;
    ((Struct_14155c300_self*)self)->unk50 = kFloat_163840 - (*(float*)&((Struct_14155c300_self*)self)->unk34 * kFloat_135987p2);
    ((Struct_14155c300_self*)self)->unk54 = 0x48200000u;
    ((Struct_14155c300_self*)self)->unk60 = 0;
    ((Struct_14155c300_self*)self)->unk68 = 0;
    ((Struct_14155c300_self*)self)->unk84 = 0x3f800000u;
    ((Struct_14155c300_self*)self)->unk88 = 0x3f800000u;
    return self;
}

// sub_14155c410  name: BSFogProperty::SetDepth  // src: LE_MAP (?SetDepth@BSFogProperty@@QAEXM@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14155c410: set a light's distance pair from a 0..1 scale: +0x54 = 163840.0f (0x48200000), +0x50 =
// DAT_141844d48 - scale * DAT_141b49650 (the two retail constants, read from memory for exact values).
void BSFogProperty::SetDepth(float scale /* src: GUESS (medium) 0..1 distance scale */) {
    SKD_FN(14155c410);
    float scaledDistance = scale * kFloat_135987p2;  // src: GUESS (medium) scale multiplied by the retail constant
    this->farDistance = 163840.0f;  // raw bit pattern of 163840.0f, kept as an integer store
    (this->nearDistance) = kFloat_163840 - scaledDistance;
}
