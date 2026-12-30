// name: TESForm_InitDataBlockAndDispatch  // src: GUESS (confidence: low) (zeroes eight qwords at self+8, dispatches via sub_1402143a0, conditional lazy-table release)
// sub_140214180: conditional init of 8-qword block at self+8, then dispatch via sub_1402143a0 and optional sub_1402165f0/sub_1402168f0.
#include "types/Struct_140214180.h"
#include "types/NiNode.h"
#include "global_names.h"  // global names

namespace {
// Struct_140214180_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140214180_self {
    unsigned char _pad_0[0x8];
    long long unk08;                    // 08
    long long unk10;                    // 10
    long long unk18;                    // 18
    long long unk20;                    // 20
    long long unk28;                    // 28
    long long unk30;                    // 30
    long long unk38;                    // 38
    long long unk40;                    // 40
};
static_assert(sizeof(Struct_140214180_self) == 0x48, "Struct_140214180_self layout");
}
extern "C" void BGSSceneInfo_CollectAddonNodeData(void* self);  // 140213f10
extern "C" char* sub_1402165f0(void);
extern "C" void NiTMap_RemoveAll_168f0(void* self);  // 1402168f0
extern "C" __int64 BGSSceneInfo_CollectObjectData(Struct_140214180* self, long long* a2 /* src: GUESS (low) */, char* p /* src: GUESS (medium) */, unsigned char a4 /* src: GUESS (low) */, __int64 a5 /* src: GUESS (low) */);  // 1402143a0
extern "C" char DAT_1420798c0[];
extern "C" char DAT_1420798c1[];
extern "C" int DAT_1421a3f18;

extern "C" __int64 sub_140214180(Struct_140214180* self, NiNode* rootNode /* src: GUESS (low) */, bool allowInit /* src: GUESS (medium) */, unsigned char flags /* src: GUESS (low) */) {
    // one-time init hook, gated by allowInit and global flags
    if (allowInit && g_TESForm_InitDataBlockAndDispatch_flag_2[0] && !g_Static_Shutdown_BSTArrayBase)
        BGSSceneInfo_CollectAddonNodeData(self);
    self->stats = 0;
    self->unk10 = 0;
    self->unk18 = 0;
    self->unk20 = 0;
    self->unk28 = 0;
    self->unk30 = 0;
    self->unk38 = 0;
    self->unk40 = 0;
    __int64 dispatchResult = BGSSceneInfo_CollectObjectData(self, (long long*)rootNode, (char*)&*(long long*)&self->stats, flags, 0);  // src: GUESS (low)
    // release path only when the global flag is set
    if (g_TESForm_InitDataBlockAndDispatch_flag[0]) {
        char* mgr = sub_1402165f0();  // src: GUESS (medium)
        NiTMap_RemoveAll_168f0(mgr);
    }
    return dispatchResult;  // src: GUESS (low)
}
