// name: Actor::GetLOSPosition  // src: GUESS (confidence: medium) (calls CalculateLOSLocation, reads handle-managed ref)
// Reads a 3-float vector via sub_14017ed00 and sub_1406a24c0/a30c0, with a refcounted release guard.
#include "types/NiRefObject.h"
#include "types/TESObjectREFR.h"
#include "types/Actor.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1407f6b00_loc: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407f6b00_loc {
    unsigned char _pad_0[0xE4];
    unsigned char worldBound[0x4];  // E4  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of NiAVObject)
};
static_assert(sizeof(Struct_1407f6b00_loc) == 0xE8, "Struct_1407f6b00_loc layout");
}

namespace {
// Struct_1407f6b00_ref: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407f6b00_ref {
    unsigned char _pad_0[0x54];
    unsigned char position[0x4];  // 54  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1407f6b00_ref) == 0x58, "Struct_1407f6b00_ref layout");
}

extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;

extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(void* handle, void* out);  // 14017ed00

namespace {
struct RelGuard {
    char* owner;  // src: GUESS (medium)
    unsigned& refCount;  // src: GUESS (medium)
    ~RelGuard() {
        if (owner) {
            refCount = (unsigned)_InterlockedExchangeAdd((volatile long*)(owner + 0x28), -1) - 1;
            if ((refCount & 0x3FF) == 0)
                ((NiRefObject*)(owner + 0x20))->DeleteThis();
        }
    }
};
}

extern "C" int sub_1407f6b00(unsigned* handle /* src: GUESS (medium) */, Actor* target /* src: GUESS (medium) */, float* outPos /* src: GUESS (medium) */) {
    unsigned handleCopy = *handle;  // src: GUESS (medium)
    char* refOut = 0;  // src: GUESS (medium)
    unsigned result = 0;  // src: GUESS (medium)
    unsigned losBuf[12];  // src: GUESS (low)
    {
        RelGuard guard = {0, result};  // src: GUESS (medium)
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&handleCopy, &refOut);
        outPos[0] = NiPoint3_ZERO;
        outPos[1] = g_HighProcessData_ctor_float;
        outPos[2] = g_HighProcessData_ctor_float_2;
        Struct_1407f6b00_ref* ref = (Struct_1407f6b00_ref*)refOut;  // src: GUESS (medium)
        guard.owner = (char*)ref;
        if (ref && target) {
            Actor* actor = (Actor*)((((char*)ref)[0x1a] == 0x3e) ? (char*)ref : 0);  // src: GUESS (low)
            if (actor) {
                unsigned mode = target->RequestLOSLocation(actor, 3);  // src: GUESS (low)
                unsigned* losPos = actor->CalculateLOSLocation(losBuf, mode);  // src: GUESS (medium)
                unsigned* dst = (unsigned*)outPos;  // src: GUESS (medium)
                dst[0] = losPos[0];
                dst[1] = losPos[1];
                dst[2] = losPos[2];
                result = losPos[2];
            }
        }
        if (NiPoint3_ZERO == outPos[0] && g_HighProcessData_ctor_float == outPos[1] && g_HighProcessData_ctor_float_2 == outPos[2] && ref) {
            Struct_1407f6b00_loc* loc = (Struct_1407f6b00_loc*)((TESObjectREFR*)ref)->Get3D2();  // src: GUESS (low)
            unsigned* srcPos = (unsigned*)(loc ? (char*)&loc->worldBound : (char*)&ref->position);  // src: GUESS (medium)
            unsigned* dst = (unsigned*)outPos;  // src: GUESS (medium)
            dst[0] = srcPos[0];
            dst[1] = srcPos[1];
            dst[2] = srcPos[2];
            result = srcPos[2];
        }
    }
    return (char)result;
}
