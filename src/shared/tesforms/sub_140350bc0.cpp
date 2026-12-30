// name: PlayGroup_Execute  // src: EXE (script command table entry 14207f080 "PlayGroup": its execute function)
// sub_140350bc0: look up a script/event handler by name and dispatch it to matching sibling objects; sets flags on the result.
#include "types/SCRIPT_PARAMETER.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/TESObjectREFR.h"
#include "types/NiAVObject.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include <math.h>
#include <new>
#include "skd_ints.h"
#include "global_names.h"  // global names
struct BSDismemberSkinInstance;
struct NiControllerSequence;

namespace {
// Struct_140350bc0_manager: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140350bc0_manager {
    unsigned char _pad_0[0x10];
    unsigned short flags;  // 10  src: GUESS (low) (field of NiControllerManager)
    unsigned char _pad_12[0x3E];
    char* sequences;  // 50  src: GUESS (medium)
    unsigned char _pad_58[0x2];
    unsigned short sequenceCount;  // 5A  src: GUESS (medium)
    unsigned char _pad_5C[0x4];
};
static_assert(sizeof(Struct_140350bc0_manager) == 0x60, "Struct_140350bc0_manager layout");
}

namespace {
// Struct_140350bc0_sequence: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140350bc0_sequence {
    unsigned char _pad_0[0x6C];
    unsigned int offset;  // 6C  src: GUESS (low) (field of NiControllerSequence)
};
static_assert(sizeof(Struct_140350bc0_sequence) == 0x70, "Struct_140350bc0_sequence layout");
}

extern "C" long long NiControllerManager_GetSequenceByName(char* self, void* key);  // 1401da490
extern "C" BSDismemberSkinInstance* NiDynamicCast(void* base, void* o);  // 1402163f0
extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...);  // 140344ca0
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" char NiControllerSequence_Activate(NiControllerSequence* self, char a, char b, float c, float d, NiControllerSequence* e, char g);  // 140f57d50
extern "C" char DAT_14331dd58[];
extern "C" const char* DAT_14209a6c0;
extern "C" float DAT_141b5be28;

namespace {
struct StrTmp {
    char buf[8];
    void* key;
    StrTmp(const char* s) { key = BSFixedString_ctor_b0f90(buf, s); }
    ~StrTmp() { BSFixedString_Release(buf); }
};
}

extern "C" char sub_140350bc0(SCRIPT_PARAMETER* params /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* self /* src: GUESS (high) */, TESObjectREFR* ctx /* src: GUESS (low) */, Script* scriptObj /* src: GUESS (low) */, ScriptLocals* handler /* src: GUESS (low) */, double* unusedArg7 /* src: GUESS (low) */, int* offsetOut /* src: GUESS (medium) */) {
    int animIndex;  // src: GUESS (medium)
    int blendTenths;  // src: GUESS (low)
    char parsed;  // src: GUESS (medium)
    long long manager, sequence;  // src: GUESS (medium)
    unsigned int seqIdx;  // src: GUESS (medium)
    const char** sibling;  // src: GUESS (medium)
    s64 unusedLocal;  // src: GUESS (low)

    blendTenths = 0;
    // retail +0x2e..+0x3e: two outputs, stack slots 3/4 = &animIndex (rsp+0x50), &blendTenths (rsp+0x54)
    parsed = Script_ParseParameters((char*)params, (char*)data, (unsigned*)offsetOut, self, (long long)ctx, scriptObj, (long long)handler, &animIndex, &blendTenths);  // src: GUESS (low)
    if (parsed) {
        if (self) {
            self->AddChange(0x10000000u);
            if (animIndex != 0xFF) {
                NiAVObject* obj3D = self->Get3D2();  // src: GUESS (low)
                if (obj3D) {
                    manager = (long long)NiDynamicCast(NiControllerManager_ms_RTTI, obj3D->controllers);  // src: GUESS (low)
                    if (manager) {
                        {
                            StrTmp t(((const char**)&animGroupInfo)[5 * animIndex]);
                            sequence = NiControllerManager_GetSequenceByName((char*)manager, t.key);
                        }
                        if (sequence) {
                            for (seqIdx = 0; seqIdx < ((Struct_140350bc0_manager*)manager)->sequenceCount; ++seqIdx) {
                                sibling = *(const char***)(((Struct_140350bc0_manager*)manager)->sequences + 8 * seqIdx);
                                if (_stricmp(sibling[2], animGroupInfo)) {
                                    (*(void (**)(const char**, float, unsigned))(*(char**)sibling + 0x128))(sibling, 0.0f, 0u);
                                }
                            }
                            if (blendTenths) {
                                NiControllerSequence_Activate((NiControllerSequence*)sequence, 0, 1, kFloat_1_copy10, (float)blendTenths * 0.1f, 0, 0);
                            } else {
                                NiControllerSequence_Activate((NiControllerSequence*)sequence, 0, 0, kFloat_1_copy10, 0.0f, 0, 0);
                            }
                            ((Struct_140350bc0_sequence*)sequence)->offset = 0xFF7FFFFFu;
                            ((Struct_140350bc0_manager*)manager)->flags |= 8;
                        }
                    }
                }
            }
            self->SetAltered(true);
        }
        return 1;
    }
    return parsed;  // src: GUESS (low)
}
