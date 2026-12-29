// name: NiAVObject::MatchAndReplaceCollisionLayerRecursive  // src: COMMUNITY (CrashLogger; the code agrees: sends recursive visitor property 9 with from and to layer values)
// sub_14104cef0: validate object flags, build a 0x20-byte event record, dispatch to global visitor if set.
#include "types/BSXFlags.h"
#include "types/NiExtraData.h"
#include "types/NiNode.h"
#include "global_names.h"  // global names
struct BSXFlags;
struct NiNode;
typedef void* VisitFn;
extern "C" BSXFlags* NiObjectNET_GetTypedExtraData(NiNode* p);  // 140fd2f90
extern "C" void bhkWorld_DoObjectRec(long long* node, long long ctx, VisitFn cb);  // 14104d720
extern "C" char DAT_1420d16f8[];

namespace {
struct EvRec {
    long long a;
    unsigned char b;
    unsigned char pad[3];
    int c;
    int d;
    int pad2;
    int e;
};
}

extern "C" char sub_14104cef0(NiNode* obj /* src: GUESS (medium) */, int eventArg /* src: GUESS (low) */, int eventCode /* src: GUESS (low) */, char eventFlag /* src: GUESS (low) */, char skipFlagCheck /* src: GUESS (medium) */) {
    if (!obj)
        return 0;
    if (!skipFlagCheck) {
        BSXFlags* flagHolder = NiObjectNET_GetTypedExtraData(obj);  // src: COMMONLIB (sub_140fd2f90 returns it only when its NiRTTI is BSXFlags')
        if (!flagHolder || (*(unsigned char*)&flagHolder->value & 2) == 0)
            return 0;
    }
    EvRec record;  // src: GUESS (low)
    record.a = 0;
    record.b = eventFlag;
    record.c = 9;
    record.d = eventCode;
    record.e = eventArg;
    VisitFn visitor = *(VisitFn*)g_SendObjectEvent_pVisitFn;  // src: GUESS (medium)
    if (visitor)
        bhkWorld_DoObjectRec((long long*)obj, (long long)&record, visitor);
    return 1;
}
