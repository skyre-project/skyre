// name: TrainingMenu::UpdateSkillMeter  // src: GUESS (confidence: medium) (writes the skill meter's percentage from the actor value, or 100)
// sub_140986030: updates Scaleform meter percentage from actor value ratio
#include "types/TrainingMenu.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140986030_DAT_143230778: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140986030_DAT_143230778 {
    unsigned char _pad_0[0x9C0];
    void* skills;  // 9C0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140986030_DAT_143230778) == 0x9C8, "Struct_140986030_DAT_143230778 layout");
}

extern "C" void* DAT_143230778;

extern "C" void PlayerCharacter_PlayerSkills_GetSkillData(void* mgr, unsigned int actorVal, int* out, float* curVal, float* maxVal, void* factor);  // 14078dc10
extern "C" unsigned char GFxValue_ObjectInterface_Invoke(void** self, char* slot2, long long extra, const char* name, char* recs, unsigned count, char resolve);  // 140cf6160
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890

namespace {
struct GFxValue {
    void* pObjectInterface;
    unsigned int type;
    unsigned int pad0C;
    union {
        double nValue;
        int* pData;
    };

    __forceinline GFxValue(double v) : pObjectInterface(nullptr), type(3), nValue(v) {}
    __forceinline ~GFxValue() {
        if ((type & 0x40) != 0) {
            GFxValue_ObjectInterface_ObjectRelease(pObjectInterface, (char*)this, pData);
        }
    }
};
}  // namespace

extern "C" void sub_140986030(TrainingMenu* self, bool target, bool full) {
    unsigned int state = (self->skillMeter.type & 0x8Fu) - 6;
    if (state <= 2) {
        float pct = 100.0f;
        if (!full) {
            int dummy = 0;
            float curVal = 0.0f;
            float maxVal = 0.0f;
            void* mgr = ((Struct_140986030_DAT_143230778*)g_pPlayer)->skills;
            PlayerCharacter_PlayerSkills_GetSkillData(mgr, self->skill, &dummy, &curVal, &maxVal, nullptr);
            pct = (curVal / maxVal) * 100.0f;
        }
        GFxValue val((double)pct);
        const char* fnName = target ? "SetTargetPercent" : "SetPercent";
        bool resolve = ((*(unsigned char*)&self->skillMeter.type) & 0x8F) == 8;
        GFxValue_ObjectInterface_Invoke(
            (void**)self->skillMeter.objectInterface,
            (char*)self->skillMeter.value,
            0,
            fnName,
            (char*)&val,
            1,
            resolve);
    }
}
