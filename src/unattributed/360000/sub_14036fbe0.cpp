// name: SetFaceTarget_Execute  // src: EXE (script command table entry 1420915f0 "SetFaceTarget": its execute function)
// sub_14036fbe0: SetFaceTarget script command handler
#include "polymorphic_object.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct Actor;
struct TESObjectREFR;

namespace {
// Struct_14036fbe0_vtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14036fbe0_vtbl {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14036fbe0_vtbl) == 0x20, "Struct_14036fbe0_vtbl layout");
}

namespace {
// Struct_14036fbe0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14036fbe0_self {
    unsigned char _pad_0[0xC8];
    unsigned int stateFlags;  // C8  src: GUESS (medium)
};
static_assert(sizeof(Struct_14036fbe0_self) == 0xCC, "Struct_14036fbe0_self layout");
}

// Opaque_14036fbe0_actor: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14036fbe0_actor;

extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" char* Actor_QMovementControllerNPC(Actor* a);  // 1406a51b0
extern "C" float ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0

extern "C" void* DAT_1431dfb70;
extern "C" char DAT_143350900[];
extern "C" float DAT_1420ced88;
extern "C" float DAT_1420ced8c;
extern "C" float DAT_1420ced90;
extern "C" float DAT_1417ed6a8;

namespace {
struct RefObj {
    Struct_14036fbe0_vtbl* vtbl;
    volatile long refCount;
};

struct SmartPtr {
    RefObj* p;
    __forceinline SmartPtr(RefObj** src) {
        RefObj* v = *src;
        p = v;
        if (v) {
            _InterlockedIncrement(&v->refCount);
        }
    }
    __forceinline ~SmartPtr() {
        RefObj* v = p;
        if (v) {
            if (_InterlockedExchangeAdd(&v->refCount, -1) == 1) {
                ((PolymorphicObject*)p)->DeletingDtor(1);
            }
        }
    }
};

struct FaceTargetData {
    int mode;
    float x;
    float y;
    float z;
    float u1;
    float u2;
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" bool sub_14036fbe0(SCRIPT_PARAMETER* params /* src: GUESS (high) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (high) */, TESObjectREFR* self /* src: GUESS (medium) */, TESObjectREFR* containerRef /* src: GUESS (low) */, Script* script /* src: GUESS (medium) */, ScriptLocals* ctx /* src: GUESS (medium) */, double* unused7 /* src: GUESS (low) */, unsigned* off /* src: GUESS (high) */) {
    float* target = nullptr;  // src: GUESS (medium) (filled by the parser with a position block)
    // Only actors (form type byte 0x3e at +0x1a) can face a target
    Opaque_14036fbe0_actor* actor = (Opaque_14036fbe0_actor*)(((char)self->formType == 0x3e) ? ((char*)self) : nullptr);  // src: GUESS (medium)
    if (actor) {
        if (Script_ParseParameters(params, (char*)data, off, self, containerRef, script, ctx, &target)) {
            SmartPtr ctrl((RefObj**)Actor_QMovementControllerNPC((Actor*)self));  // src: GUESS (medium) (movement controller, refcounted)
            if (ctrl.p) {
                void* iface = (*(void* (**)(RefObj*, void*))(ctrl.p->vtbl)->unk18)(ctrl.p, IMovementSetState_TypeString);  // src: GUESS (medium) (SetStateInterface)
                if (iface) {
                    if (target) {
                        FaceTargetData faceRequest;  // src: GUESS (medium) (mode plus target position)
                        // Flag bits 0x1c0000 select the facing mode
                        unsigned int flags = ((Struct_14036fbe0_self*)self)->stateFlags & 0x1c0000;  // src: GUESS (medium)
                        int mode = 3;  // src: GUESS (medium)
                        if (flags == 0 || flags == 0x140000) {
                            mode = 2;
                        }
                        faceRequest.mode = mode;
                        faceRequest.x = target[0x15];
                        faceRequest.y = target[0x16];
                        faceRequest.z = target[0x17];
                        *(long long*)&faceRequest.u1 = 0;
                        (*(void (**)(void*, FaceTargetData*))(*(char**)iface + 0x10))(iface, &faceRequest);
                    } else {
                        FaceTargetData faceReset;  // src: GUESS (medium) (fallback target from globals)
                        faceReset.mode = 0;
                        faceReset.x = NiPoint3_INFINITY_POINT3;
                        faceReset.y = g_ConstructElem34Range_float;
                        faceReset.z = g_ConstructElem34Range_float_2;
                        faceReset.u1 = 0.0f;
                        faceReset.u2 = kFloat_Max;
                        (*(void (**)(void*, FaceTargetData*))(*(char**)iface + 0x10))(iface, &faceReset);
                    }
                } else {
                    ConsoleLog_PrintLine(g_pConsoleLog, "SetFaceTarget - There is currently no SetStateInterface.");
                }
            } else {
                ConsoleLog_PrintLine(g_pConsoleLog, "SetFaceTarget - Actor doesn't have a movement controller.");
            }
        } else {
            ConsoleLog_PrintLine(g_pConsoleLog, "SetFaceTarget - Could not parse parameters");
        }
    } else {
        ConsoleLog_PrintLine(g_pConsoleLog, "SetFaceTarget - Must be called on an actor");
    }
    return true;
}
