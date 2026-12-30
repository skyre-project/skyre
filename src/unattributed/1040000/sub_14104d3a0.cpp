// name: NiAVObject::SetRigidBodyMotionTypeRecursive  // src: COMMUNITY (CrashLogger; the code agrees: sends recursive visitor property 0x12 with motion type value)
// sub_14104d3a0: validate/lookup target, build 0x20-byte visit record on stack, invoke optional visitor callback
#include "types/Struct_1404059c0.h"
#include "types/NiNode.h"
#include "global_names.h"  // global names
struct BSXFlags;
struct NiNode;
extern "C" BSXFlags* NiObjectNET_GetTypedExtraData(NiNode* p);  // 140fd2f90: NiObjectNET::GetTypedExtraData
typedef void (*VisitFn)(void);
extern "C" void bhkWorld_DoObjectRec(NiNode* node, long long ctx, VisitFn cb);  // 14104d720: NiAVObject::VisitCollisionTree
extern "C" VisitFn DAT_1420d1740;

namespace {
struct Rec {
    long long a;
    char b;
    int c;
    int d;
    int pad;
    int e;
};
}

extern "C" char sub_14104d3a0(NiNode* target /* src: GUESS (medium) */, int formData /* src: GUESS (low) */, char kind /* src: GUESS (low) */, char skipCheck /* src: GUESS (medium) */, unsigned char extra /* src: GUESS (low) */) {
    if (!target)
        return 0;
    if (!skipCheck) {
        // look up the entry and require flag bit 2 set
        Struct_1404059c0* entry = (Struct_1404059c0*)NiObjectNET_GetTypedExtraData(target);  // src: GUESS (medium)
        if (!entry || ((char)entry->havokFlags & 2) == 0)
            return 0;
    }
    Rec rec;  // src: GUESS (medium)
    rec.a = 0;
    rec.b = kind;
    rec.c = 0x12;
    rec.d = formData;
    rec.e = extra;
    VisitFn cb = g_QueueFormVisitRecord_ptr;  // src: GUESS (medium)
    if (cb)
        bhkWorld_DoObjectRec(target, (long long)&rec, cb);
    return 1;
}
