// name: Menu::InitializeLightTable  // src: GUESS (confidence: medium) (builds 8-slot node table at this+0x78 from UI-light tuning globals, linking child nodes)
// (fix 2026-10-27: the 80 UI-light setting values were declared with a truncated name -- DAT_1420bad0 for retail
// 0x1420bbad0 -- which linked to zero stubs: every menu light had colour, position, radius and dimmer 0.)
// sub_14098b520 -- builds the 8-entry table at this+0x78 of parent/child nodes (0x38 bytes each: 7 floats read from
// tuning globals, a flag byte, and a child link at +0x30) and restores the allocation tag. Slots 0, 2 and 6 stay empty.
#include "types/Struct_140989140.h"
#include "types/MemoryManager.h"

namespace {
// Struct_14098b520_NewNode_n: the fields this code uses; src: SHAPE (10 accesses, class not known)
struct Struct_14098b520_NewNode_n {
    unsigned char _pad_0[0x4];
    float unk04;                        // 04
    float unk08;                        // 08
    float unk0C;                        // 0C
    float unk10;                        // 10
    float unk14;                        // 14
    float unk18;                        // 18
    float unk1C;                        // 1C
    unsigned char unk20;                // 20
    unsigned char _pad_21[0x7];
    long long unk28;                    // 28
    long long unk30;                    // 30
};
static_assert(sizeof(Struct_14098b520_NewNode_n) == 0x38, "Struct_14098b520_NewNode_n layout");
}

namespace {
// Struct_14098b520_SetChild_parent: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14098b520_SetChild_parent {
    unsigned char _pad_0[0x30];
    char* unk30;  // 30
};
static_assert(sizeof(Struct_14098b520_SetChild_parent) == 0x38, "Struct_14098b520_SetChild_parent layout");
}

namespace {
// Struct_14098b520_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14098b520_unk00 {
    unsigned char _pad_0[0x8];
    char* unk08;  // 08
    unsigned char _pad_10[0x8];
    char* unk18;                        // 18
    char* unk20;                        // 20
    char* unk28;                        // 28
    unsigned char _pad_30[0x8];
    char* unk38;  // 38
};
static_assert(sizeof(Struct_14098b520_unk00) == 0x40, "Struct_14098b520_unk00 layout");
}

// Opaque_14098b520_node1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14098b520_node1;

// Opaque_14098b520_node3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14098b520_node3;

// Opaque_14098b520_node5: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14098b520_node5;

// Opaque_14098b520_node6: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14098b520_node6;

// Opaque_14098b520_node8: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14098b520_node8;

namespace {
// Struct_14098b520_nodeTable: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14098b520_nodeTable {
    Struct_14098b520_unk00* lights;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int lightCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14098b520_nodeTable) == 0x18, "Struct_14098b520_nodeTable layout");
}
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" int DAT_1420bbdd0;
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" unsigned char BSTArrayHeapAllocator_Reallocate(void* arr, unsigned n, unsigned cap, int a, int b, int elem);  // 140ce0d50
extern "C" unsigned char BSTArrayHeapAllocator_Allocate(void* arr, unsigned n, int elem);  // 140ce0cd0
extern "C" void sub_14098c2c0(void* old, void* nu);

extern "C" float DAT_1420bbad0;
extern "C" float DAT_1420bbae8;
extern "C" float DAT_1420bbb00;
extern "C" float DAT_1420bbb18;
extern "C" float DAT_1420bbb30;
extern "C" float DAT_1420bbb48;
extern "C" float DAT_1420bbb60;
extern "C" float DAT_1420bbb78;
extern "C" float DAT_1420bbb90;
extern "C" float DAT_1420bbba8;
extern "C" float DAT_1420bbbc0;
extern "C" float DAT_1420bbbd8;
extern "C" float DAT_1420bbbf0;
extern "C" float DAT_1420bbc08;
extern "C" float DAT_1420bbc20;
extern "C" float DAT_1420bbc38;
extern "C" float DAT_1420bbc50;
extern "C" float DAT_1420bbc68;
extern "C" float DAT_1420bbc80;
extern "C" float DAT_1420bbc98;
extern "C" float DAT_1420bbcb0;
extern "C" float DAT_1420bbcc8;
extern "C" float DAT_1420bbce0;
extern "C" float DAT_1420bbcf8;
extern "C" float DAT_1420bbd10;
extern "C" float DAT_1420bbd28;
extern "C" float DAT_1420bbd40;
extern "C" float DAT_1420bbd58;
extern "C" float DAT_1420bbd70;
extern "C" float DAT_1420bbd88;
extern "C" float DAT_1420bbda0;
extern "C" float DAT_1420bbdb8;
extern "C" float DAT_1420bbe48;
extern "C" float DAT_1420bbe60;
extern "C" float DAT_1420bbe78;
extern "C" float DAT_1420bbe90;
extern "C" float DAT_1420bbea8;
extern "C" float DAT_1420bbec0;
extern "C" float DAT_1420bbed8;
extern "C" float DAT_1420bbef0;
extern "C" float DAT_1420bbf08;
extern "C" float DAT_1420bbf20;
extern "C" float DAT_1420bbf38;
extern "C" float DAT_1420bbf50;
extern "C" float DAT_1420bbf68;
extern "C" float DAT_1420bbf80;
extern "C" float DAT_1420bbf98;
extern "C" float DAT_1420bbfb0;
extern "C" float DAT_1420bbfc8;
extern "C" float DAT_1420bbfe0;
extern "C" float DAT_1420bbff8;
extern "C" float DAT_1420bc010;
extern "C" float DAT_1420bc028;
extern "C" float DAT_1420bc040;
extern "C" float DAT_1420bc058;
extern "C" float DAT_1420bc070;
extern "C" float DAT_1420bc088;
extern "C" float DAT_1420bc0a0;
extern "C" float DAT_1420bc0b8;
extern "C" float DAT_1420bc0d0;
extern "C" float DAT_1420bc0e8;
extern "C" float DAT_1420bc100;
extern "C" float DAT_1420bc118;
extern "C" float DAT_1420bc130;
extern "C" float DAT_1420bc148;
extern "C" float DAT_1420bc160;
extern "C" float DAT_1420bc178;
extern "C" float DAT_1420bc190;
extern "C" float DAT_1420bc1a8;
extern "C" float DAT_1420bc1c0;
extern "C" float DAT_1420bc1d8;
extern "C" float DAT_1420bc1f0;
extern "C" float DAT_1420bc208;
extern "C" float DAT_1420bc220;
extern "C" float DAT_1420bc238;
extern "C" float DAT_1420bc250;
extern "C" float DAT_1420bc268;
extern "C" float DAT_1420bc280;
extern "C" float DAT_1420bc298;
extern "C" float DAT_1420bc2b0;

static __forceinline char* NewNode(float g0, float g1, float g2, float g3, float g4, float g5, float g6, float g7,
                                   bool flag, bool* ok) {
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_14098b520_NewNode_n* n = (Struct_14098b520_NewNode_n*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x38, 0, 0);
    *ok = n != 0;
    if (n) {
        ((float*)n)[0] = g0;
        n->unk04 = g1;
        n->unk08 = g2;
        n->unk0C = g3;
        n->unk10 = g4;
        n->unk14 = g5;
        n->unk18 = g6;
        n->unk1C = g7;
        n->unk20 = flag;
        n->unk28 = 0;
        n->unk30 = 0;
    }
    return (char*)n;
}
static __forceinline void SetChild(char* parentArg, char* child) {
    Struct_14098b520_SetChild_parent* parent = (Struct_14098b520_SetChild_parent*)parentArg;
    char* old = parent->unk30;
    if (old) sub_14098c2c0(old, child);
    parent->unk30 = child;
}

extern "C" long long sub_14098b520(Struct_140989140* self /* src: GUESS (medium) */) {
    unsigned oldTag = core1_tlsAllocTag;  // src: GUESS (medium)
    core1_tlsAllocTag = 0x46;
    Struct_14098b520_nodeTable* nodeTable = (Struct_14098b520_nodeTable*)&self->unk78;  // src: GUESS (medium) -- 8-entry table at +0x78
    unsigned cap = self->unk88;  // src: GUESS (medium) -- passed as current capacity
    bool storeCap = true;  // src: GUESS (low)
    if (cap != 8) {
        unsigned count = self->unk80;  // src: GUESS (low)
        if (count < 8) {
            if (count)
                storeCap = BSTArrayHeapAllocator_Reallocate(nodeTable, 8, cap, 0, 0, 8) != 0;  // src: GUESS (low)
            else
                storeCap = BSTArrayHeapAllocator_Allocate(nodeTable, 8, 8) != 0;  // src: GUESS (low)
        }
    }
    if (storeCap) nodeTable->lightCount = 8;
    for (int off = 0; off <= 0x38; off += 8) *(long long*)((char*)nodeTable->lights + off) = 0;
    bool ok;  // src: GUESS (medium) -- out flag of NewNode
    int flags = iLoadingMenuShadowLightFlags_Display_;  // src: GUESS (medium) -- bits feed node flag bytes
    unsigned anyNodeOk = 0;  // src: GUESS (low)
    char* node0 = NewNode(fInventoryLightDiffuseColorR_Interface, fInventoryLightDiffuseColorG_Interface, fInventoryLightDiffuseColorB_Interface, fInventoryMenuLightX_Interface, fInventoryMenuLightY_Interface, fInventoryMenuLightZ_Interface, fInventoryLightRadius_Interface, fInventoryLightDimmerValue_Interface, 0, &ok);  // src: GUESS (low)
    Opaque_14098b520_node1* node1 = (Opaque_14098b520_node1*)NewNode(fInventoryLight2DiffuseColorR_Interface, fInventoryLight2DiffuseColorG_Interface, fInventoryLight2DiffuseColorB_Interface, fInventoryMenuLight2X_Interface, fInventoryMenuLight2Y_Interface, fInventoryMenuLight2Z_Interface, fInventoryLight2Radius_Interface, fInventoryLight2DimmerValue_Interface, 0, &ok);  // src: GUESS (low)
    SetChild(node0, (char*)node1);
    nodeTable->lights->unk08 = node0;
    char* node2 = NewNode(fBookLightDiffuseColorR_Interface, fBookLightDiffuseColorG_Interface, fBookLightDiffuseColorB_Interface, fBookLightX_Interface, fBookLightY_Interface, fBookLightZ_Interface, fBookLightRadius_Interface, fBookLightDimmerValue_Interface, 0, &ok);  // src: GUESS (low)
    Opaque_14098b520_node3* node3 = (Opaque_14098b520_node3*)NewNode(fBookLight2DiffuseColorR_Interface, fBookLight2DiffuseColorG_Interface, fBookLight2DiffuseColorB_Interface, fBookLight2X_Interface, fBookLight2Y_Interface, fBookLight2Z_Interface, fBookLight2Radius_Interface, fBookLight2DimmerValue_Interface, 0, &ok);  // src: GUESS (low)
    SetChild(node2, (char*)node3);
    nodeTable->lights->unk18 = node2;
    char* node4 = NewNode(fUIPlayerSceneLightDiffuseColorR_Interface, fUIPlayerSceneLightDiffuseColorG_Interface, fUIPlayerSceneLightDiffuseColorB_Interface, fUIPlayerSceneLightX_Interface, fUIPlayerSceneLightY_Interface, fUIPlayerSceneLightZ_Interface, fUIPlayerSceneLightRadius_Interface, fUIPlayerSceneLightDimmerValue_Interface, flags & 1, &ok);  // src: GUESS (low)
    if (ok) anyNodeOk = 1;
    Opaque_14098b520_node5* node5 = (Opaque_14098b520_node5*)NewNode(fUIPlayerSceneLight2DiffuseColorR_Interface, fUIPlayerSceneLight2DiffuseColorG_Interface, fUIPlayerSceneLight2DiffuseColorB_Interface, fUIPlayerSceneLight2X_Interface, fUIPlayerSceneLight2Y_Interface, fUIPlayerSceneLight2Z_Interface, fUIPlayerSceneLight2Radius_Interface, fUIPlayerSceneLight2DimmerValue_Interface, (flags >> 1) & 1, &ok);  // src: GUESS (low)
    Opaque_14098b520_node6* node6 = (Opaque_14098b520_node6*)NewNode(fUIPlayerSceneLight3DiffuseColorR_Interface, fUIPlayerSceneLight3DiffuseColorG_Interface, fUIPlayerSceneLight3DiffuseColorB_Interface, fUIPlayerSceneLight3X_Interface, fUIPlayerSceneLight3Y_Interface, fUIPlayerSceneLight3Z_Interface, fUIPlayerSceneLight3Radius_Interface, fUIPlayerSceneLight3DimmerValue_Interface, (flags >> 2) & 1, &ok);  // src: GUESS (low)
    SetChild(node4, (char*)node5);
    SetChild((char*)node5, (char*)node6);
    nodeTable->lights->unk20 = node4;
    char* node7 = NewNode(fUIRaceSexLightDiffuseColorR_Interface, fUIRaceSexLightDiffuseColorG_Interface, fUIRaceSexLightDiffuseColorB_Interface, fUIRaceSexLightX_Interface, fUIRaceSexLightY_Interface, fUIRaceSexLightZ_Interface, fUIRaceSexLightRadius_Interface, fUIRaceSexLightDimmerValue_Interface, 0, &ok);  // src: GUESS (low)
    Opaque_14098b520_node8* node8 = (Opaque_14098b520_node8*)NewNode(fUIRaceSexLight2DiffuseColorR_Interface, fUIRaceSexLight2DiffuseColorG_Interface, fUIRaceSexLight2DiffuseColorB_Interface, fUIRaceSexLight2X_Interface, fUIRaceSexLight2Y_Interface, fUIRaceSexLight2Z_Interface, fUIRaceSexLight2Radius_Interface, fUIRaceSexLight2DimmerValue_Interface, 0, &ok);  // src: GUESS (low)
    SetChild(node7, (char*)node8);
    nodeTable->lights->unk28 = node7;
    char* node9 = NewNode(fLockpickLightDiffuseColorR_Interface, fLockpickLightDiffuseColorG_Interface, fLockpickLightDiffuseColorB_Interface, fLockpickLightX_Interface, fLockpickLightY_Interface, fLockpickLightZ_Interface, fLockpickLightRadius_Interface, fLockpickLightDimmerValue_Interface, 0, &ok);  // src: GUESS (low)
    (nodeTable->lights)->unk38 = node9;
    core1_tlsAllocTag = oldTag;
    return 0x768;
}
