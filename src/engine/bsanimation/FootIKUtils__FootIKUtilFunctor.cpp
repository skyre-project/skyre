// FootIKUtils__FootIKUtilFunctor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/FootIKUtils__FootIKUtilFunctor.h
#include "types/FootIKUtils__FootIKUtilFunctor.h"
#include "types/hkbCharacterSetup.h"
#include "types/hkbCharacterData.h"
#include "types/Struct_1407dda40.h"
#include "types/BShkbAnimationGraph.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct BShkbAnimationGraph;
namespace {
// Struct_1407dda40_outState_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407dda40_outState_2 {
    unsigned char _pad_0[0x8];
    unsigned char errorTranslationZ[0x18];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unk20[0x8];           // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1407dda40_outState_2) == 0x28, "Struct_1407dda40_outState_2 layout");
}
namespace {
}
namespace {
// Struct_1407dda40_graph: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407dda40_graph {
    unsigned char _pad_0[0x249];
    unsigned char doFootIk[0x7];  // 249  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1407dda40_graph) == 0x250, "Struct_1407dda40_graph layout");
}
namespace {
// Struct_1407dda40_charRoot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407dda40_charRoot {
    unsigned char _pad_0[0x88];
    void* unk88;  // 88
};
static_assert(sizeof(Struct_1407dda40_charRoot) == 0x90, "Struct_1407dda40_charRoot layout");
}
extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" float DAT_14193c170;
extern "C" __m128 DAT_1419ba670;
extern "C" float DAT_141b5be0c;
extern "C" float DAT_141b5be28;
extern "C" float DAT_141b5bee8;
extern "C" float DAT_141b5bf54;
extern "C" char DAT_14219df30[];
extern "C" unsigned long long DAT_14219e450;
extern "C" int DAT_14219e520;
extern "C" unsigned long long DAT_1432528f0;
extern "C" unsigned long long DAT_1432528f8;
extern "C" unsigned long long DAT_143252900;
extern "C" unsigned long long DAT_143252908;
extern "C" long long DAT_143252910;
extern "C" char* FixedStrings_ctor(void* self);
extern "C" void hkbFootIkDriver_getErrorOutTranslation(long long source, void* dest);
extern "C" void hkbFootIkDriver_getAlignWithGroundRotation(long long source, void* dest);
extern "C" char* hkbFootIkDriver_getHitSomething(long long self, void* out);
extern "C" void hkbFootIkDriver_setDisabled(long long driver, char abDisabled);
extern "C" char BShkbAnimationGraph_GetGraphVariableBool(BShkbAnimationGraph* a1, unsigned long long* a2, bool* a3);
extern "C" char BShkbAnimationGraph_GetGraphVariableFloat(BShkbAnimationGraph* a1, unsigned long long* a2, unsigned* a3);
extern "C" long long BShkbAnimationGraph_GetVariableImpl_d35a0(BShkbAnimationGraph* self, void* a2, void* out);
extern "C" char BShkbAnimationGraph_GetVariableValue_Thunk(BShkbAnimationGraph* a1, void* a2, void* a3);
extern "C" int crt_atexit(void (*func)(void));
extern "C" void crt_Init_thread_footer(void* guard);
extern "C" void crt_Init_thread_header(void* guard);
extern "C" void AtExit_FixedStrings();
// 14173cf60
namespace {
struct InitGuard {
    int* p;
    __forceinline ~InitGuard() {
        if (p) crt_Init_thread_footer(p);
    }
};
}

// sub_1407dda40  name: FootIKUtils::FootIKUtilFunctor::operator()  // src: LE_MAP (??RFootIKUtilFunctor@FootIKUtils@@QAE?AW4ForEachResult@BSContainer@@AAVBShkbAnimationGraph@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1407dda40: updates actor/object state and position/transform fields from graph variables
__int64 FootIKUtils__FootIKUtilFunctor::sub_1407dda40(BShkbAnimationGraph* graph /* src: GUESS (medium) */) {
    SKD_FN(1407dda40);
    if (*reinterpret_cast<unsigned char*>((char*)((Struct_1407dda40_graph*)graph)->doFootIk) != 0) {  // doFootIK
        hkbCharacterSetup* charCtrl = (hkbCharacterSetup*)graph->characterInstance.unk50;  // src: GUESS (low)
        hkbCharacterData* charRoot;  // src: GUESS (low)
        if (charCtrl && (charRoot = charCtrl->data) != nullptr &&
            charRoot->footIkDriverInfo != nullptr &&
            (long long)graph->characterInstance.unk40 != 0) {
            bool skipBlend = false;  // src: GUESS (low)
            if (BShkbAnimationGraph_GetGraphVariableBool(graph, &g_strbHumanoidFootIKDisable, &skipBlend)) {
                this->humanGraph = 1;
                float speed = 0.0f;  // src: GUESS (medium)
                char enable;  // src: GUESS (low)
                if (!skipBlend) {
                    if (StatsMenu_InitSkills_guard > _Init_thread_epoch) {
                        InitGuard g{&StatsMenu_InitSkills_guard};
                        crt_Init_thread_header(&StatsMenu_InitSkills_guard);
                        if (StatsMenu_InitSkills_guard == -1) {
                            FixedStrings_ctor(g_FixedStrings);
                            crt_atexit(AtExit_FixedStrings);
                            crt_Init_thread_footer(&StatsMenu_InitSkills_guard);
                        }
                        g.p = nullptr;
                    }
                    BShkbAnimationGraph_GetGraphVariableFloat(graph, &g_strSpeedSampled, reinterpret_cast<unsigned*>(&speed));
                    float blendValue = kFloat_0p35;  // src: GUESS (low)
                    float curValue = speed;  // src: GUESS (low)
                    if (curValue >= kFloat_200) {
                        bool varIsSet = false;  // src: GUESS (low)
                        BShkbAnimationGraph_GetGraphVariableBool(graph, &g_strIsAttacking, &varIsSet);
                        if (!varIsSet) {
                            skipBlend = true;
                        } else {
                            blendValue = kFloat_1_copy10;
                        }
                    } else {
                        float threshold = kFloat_80;  // src: GUESS (low)
                        if (curValue > threshold) {
                            blendValue = (curValue - threshold) * kFloat_0p005416667 + blendValue;
                        }
                    }
                    graph->SetGraphVariableFloat(&g_strMWorldFromModelFeedbackGain, blendValue);
                    if (skipBlend || (this->disableWhenMoving != 0 && speed != 0.0f)) {
                        enable = 1;
                    } else {
                        enable = 0;
                    }
                } else {
                    enable = 1;
                }
                hkbFootIkDriver_setDisabled(graph->characterInstance.unk40, enable);
            }
            if (!skipBlend) {
                __m128 vec = kVec4_Zero_copy2;  // src: GUESS (low)
                hkbFootIkDriver_getErrorOutTranslation(graph->characterInstance.unk40, &vec);
                hkbFootIkDriver_getAlignWithGroundRotation(graph->characterInstance.unk40, &this->unk10);
                __m128 vecOut = vec;  // src: GUESS (low)
                float scalar;  // src: GUESS (low)
                _mm_store_ss(&scalar, vecOut);
                *reinterpret_cast<float*>(this) = scalar;
                __m128 vecY = _mm_shuffle_ps(vecOut, vecOut, 0x55);  // src: GUESS (low)
                _mm_store_ss(&scalar, vecY);
                *(float*)&this->errorTranslationY = scalar;
                __m128 vecZ = _mm_shuffle_ps(vecOut, vecOut, 0xAA);  // src: GUESS (low)
                _mm_store_ss(&scalar, vecZ);
                *reinterpret_cast<float*>((char*)((Struct_1407dda40_outState_2*)this)->errorTranslationZ) = scalar;
                char* resultPtr = hkbFootIkDriver_getHitSomething(graph->characterInstance.unk40, &scalar);  // src: GUESS (low)
                this->hitSomething = (*resultPtr != 0);
                *reinterpret_cast<unsigned short*>((char*)((Struct_1407dda40_outState_2*)this)->unk20) = 0x101;
            }
        } else {
            this->translError = BShkbAnimationGraph_GetVariableImpl_d35a0(graph, &g_strMErrorOutTranslation, this);
            this->rotError = BShkbAnimationGraph_GetVariableValue_Thunk(graph, &g_strMAlignWithGroundRotation, &this->unk10);
            this->hitSomething = 1;
        }
    }
    return 0;
}
