// name: StatsMenu::UpdateBeastSkillHolder  // src: GUESS (confidence: medium) (shows or hides beastSkillHolder and writes its perk numbers)
// sub_14097fc80 — StatsMenu::UpdateBeastSkillHolder
#include "types/StatsMenu.h"
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14097fc80_ret: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14097fc80_ret {
    unsigned char _pad_0[0x118];
    void* perkTree;  // 118  src: GUESS (low) (field of ActorValueInfo)
};
}

extern "C" void* ActorValueList_GetActorValueName(unsigned int actorValueIndex);  // 140442fd0
extern "C" char* ActorValueList_GetActorValueInfo(unsigned int idx);  // 1404432f0
extern "C" char* BSTScrapHashMap_BGSSkillPerkTreeNode_bool_ctor(char* table);  // 1404469c0
extern "C" long long ActorValueInfo_FreeEntryArray(char* self);  // 140446b20
extern "C" unsigned int StatsMenu_GetTreeActorValue(StatsMenu* self, unsigned int idx);  // 140979680
extern "C" void StatsMenu_perk_tree_CountAvailablePerks(void* node, void* visited);  // 140981130
extern "C" char GFxValue_ObjectInterface_GetDisplayInfo(unsigned long long* self, void* pdata, char* pinfo);  // 140cf5500
extern "C" char GFxValue_ObjectInterface_GotoAndPlay_f5dc0(void** self, void* characterHandle, int frame, unsigned char stop);  // 140cf5dc0
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" char GFxValue_ObjectInterface_SetDisplayInfo(unsigned long long* self, void* pdata, char* info);  // 140cf7330
extern "C" char GFxValue_ObjectInterface_SetText_f8450(void** self, void* pdata, void* ptext, unsigned char ishtml);  // 140cf8450
extern "C" long long NiMatrix4_SetIdentity(char* matrix);  // 140d02350

extern "C" char* DAT_143230778;

namespace {

struct GFxDisplayInfo {
    char pad00[0x30];
    bool visible;
    char pad31[0x2F];
    char m0[0x40];
    char m1[0x40];
    uint16_t varsSet;

    __forceinline GFxDisplayInfo() {
        NiMatrix4_SetIdentity(m0);
        NiMatrix4_SetIdentity(m1);
        varsSet = 0;
    }
};

struct GFxValue {
    void* obj;
    uint32_t type;
    uint32_t pad;
    void* val;

    __forceinline GFxValue() : obj(nullptr), type(0) {}
    __forceinline ~GFxValue() {
        if ((type >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(obj, (char*)this, (int*)val);
            obj = nullptr;
        }
    }
};

struct PerkSub {
    char data[0x28];
    __forceinline ~PerkSub() {
        ActorValueInfo_FreeEntryArray(data);
    }
};

struct PerkVisitor {
    void* vtbl;
    PerkSub sub;
    int count;

    __forceinline PerkVisitor() {
        BSTScrapHashMap_BGSSkillPerkTreeNode_bool_ctor((char*)this);
        count = 0;
    }
};

}  // namespace

extern "C" void sub_14097fc80(StatsMenu* self, bool show) {
    if ((self->beastSkillHolder.type & 0x8F) == 8) {
        if (!show) {
            GFxDisplayInfo dinfo;
            GFxValue_ObjectInterface_GetDisplayInfo((unsigned long long*)self->beastSkillHolder.objectInterface, (void*)self->beastSkillHolder.value, (char*)&dinfo);
            dinfo.varsSet |= 0x40;
            dinfo.visible = false;
            GFxValue_ObjectInterface_SetDisplayInfo((unsigned long long*)self->beastSkillHolder.objectInterface, (void*)self->beastSkillHolder.value, (char*)&dinfo);
        } else {
            GFxValue_ObjectInterface_GotoAndPlay_f5dc0((void**)self->beastSkillHolder.objectInterface, (void*)self->beastSkillHolder.value, 1, 1);
            GFxDisplayInfo dinfo;
            GFxValue_ObjectInterface_GetDisplayInfo((unsigned long long*)self->beastSkillHolder.objectInterface, (void*)self->beastSkillHolder.value, (char*)&dinfo);
            dinfo.varsSet |= 0x40;
            dinfo.visible = true;
            GFxValue_ObjectInterface_SetDisplayInfo((unsigned long long*)self->beastSkillHolder.objectInterface, (void*)self->beastSkillHolder.value, (char*)&dinfo);

            GFxValue labelInst;
            GFxValue shortBar;

            void* view = self->uiMovie;
            typedef bool(__fastcall * GetVariableFn)(void*, GFxValue*, const char*);
            if ((*(GetVariableFn*)(*(char**)view + 0x88))(
                    view, &labelInst, "StatsMenuBaseInstance.BeastSkillHolder.BeastSkillInstance.LabelInstance") &&
                (*(GetVariableFn*)(*(char**)view + 0x88))(
                    view, &shortBar, "StatsMenuBaseInstance.BeastSkillHolder.BeastSkillInstance.ShortBar")) {
                unsigned int av = StatsMenu_GetTreeActorValue(self, self->selectedTree);
                char* avOwner = g_pPlayer + 0xB8;
                float val = (*(float(__fastcall**)(void*, unsigned int))(*(char**)avOwner + 8))(avOwner, av);
                val = _mm_cvtss_f32(_mm_min_ss(_mm_max_ss(_mm_set_ss(val), _mm_setzero_ps()), _mm_set_ss(100.0f)));

                unsigned int av2 = StatsMenu_GetTreeActorValue(self, self->selectedTree);
                void* actorValInfo = ((Struct_14097fc80_ret*)(ActorValueList_GetActorValueInfo(av2)))->perkTree;

                PerkVisitor visitor;
                StatsMenu_perk_tree_CountAvailablePerks(actorValInfo, &visitor);
                if (visitor.count == (int)self->GetAvailablePerkCount()) {
                    val = 100.0f;
                }

                int frame = (int)(long long)(200.0f - (val * 1.99f));
                GFxValue_ObjectInterface_GotoAndPlay_f5dc0((void**)shortBar.obj, shortBar.val, frame, 1);
                void* str = ActorValueList_GetActorValueName(av);
                GFxValue_ObjectInterface_SetText_f8450((void**)labelInst.obj, labelInst.val, str, 0);
            }
        }
    }
}
