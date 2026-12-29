// name: DoTrap_Execute  // src: EXE (script command table entry 142083f90 "DoTrap": its execute function)
// sub_14035cfa0 — script command handler populating a 0x44-byte parameter struct and calling vfunc +0x2c0
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct TESObjectREFR;

extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, char* ctx, ...);  // 140344ca0
extern "C" unsigned int* CreateRefHandle(void* param_1, TESObjectREFR* param_2);  // 14017e640

extern "C" unsigned DAT_14219e55c;

namespace {
struct VFunc2C0Params {
    unsigned handle;
    float f1;
    float f2;
    float f3;
    float f4;
    float f5;
    float f6;
    char flag;
    char pad[0x23];
    int zero;
};
}

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" bool sub_14035cfa0(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* ref /* src: GUESS (medium) */, TESObjectREFR* secondRef /* src: GUESS (low) */, Script* scriptData /* src: GUESS (low) */, ScriptLocals* ctx /* src: GUESS (low) */, double* unusedDouble /* src: GUESS (low) */, unsigned* offset /* src: GUESS (medium) */) {
    if (ref) {
        TESObjectREFR* obj = nullptr;  // src: GUESS (medium) target ref handed back by the parser
        float trapX = 0.0f;  // src: GUESS (low) move-to parameter
        float trapY = 0.0f;  // src: GUESS (low) move-to parameter
        float trapZ = 0.0f;  // src: GUESS (low) move-to parameter
        float trapRadius = 0.0f;  // src: GUESS (low) move-to parameter
        float trapDelayA = 0.0f;  // src: GUESS (low) move-to parameter
        float trapDelayB = 0.0f;  // src: GUESS (low) move-to parameter
        int trapFlag = 0;  // src: GUESS (low) flag value read from script

        if (Script_ParseParameters((char*)self, (char*)data, offset, ref, (long long)secondRef, scriptData, (char*)ctx, &obj, &trapX, &trapY, &trapRadius, &trapDelayA, &trapZ, &trapFlag, &trapDelayB)) {
            unsigned handleVal;  // src: GUESS (medium) handle for the parameter struct
            if (!obj || (obj->_refCount & 0x3ff) != 0) {
                unsigned tmpHandle;  // src: GUESS (medium) handle created from obj
                CreateRefHandle(&tmpHandle, obj);
                handleVal = tmpHandle;
            } else {
                handleVal = BSUntypedPointerHandle_16_10_hNull;
            }

            VFunc2C0Params p;  // src: GUESS (medium) 0x44-byte struct passed to DoTrap1
            p.f1 = trapX;
            p.f2 = trapY;
            p.f3 = trapZ;
            p.flag = (trapFlag != 0);
            p.f4 = trapRadius;
            p.handle = handleVal;
            p.f5 = trapDelayA;
            p.f6 = trapDelayB;
            p.zero = 0;

            ref->DoTrap1(&p);
        }
    }
    return true;
}
