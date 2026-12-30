// name: hkpRigidBody::setMotionType  // src: HAVOK_SDK (similar code, object vote 0.983, 3 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkpRigidBody::setMotionType(hkpMotion::MotionType,hkpEntityActivation,hkpUpdateCollisionFilterOnEntityMode))
// sub_140b4d3f0: dispatch on a1->0x10 (if non-null with [v+0xf8]!=0 forward a request record to sub_140b5c280; else notify and tail-call sub_140b68560)
#include "types/hkpWorld.h"
#include "types/hkpWorldObject.h"
extern "C" void hkpWorldOperationUtil_setRigidBodyMotionType(char* a, int, int, int);  // 140b60eb0
extern "C" void hkpWorldCallbackUtil_fireEntitySetMotionType(char* a, char* b);  // 140b6a420
extern "C" __int64 hkpEntityCallbackUtil_fireEntitySetMotionType(char* a);  // 140b68560
extern "C" void hkpWorld_queueOperation(char* a);  // 140b5c280

namespace {
struct ReqRec {
    char tag;
    char pad[7];
    char* self;
    char a2;
    char a3;
    char a4;
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" __int64 sub_140b4d3f0(char* entity /* src: GUESS (medium) */, int newMotionType /* src: GUESS (medium) */, int extraFlag /* src: GUESS (medium) */, int flagB /* src: GUESS (low) */) {
    hkpWorldObject* const self_ = (hkpWorldObject*)entity;
    hkpWorld* v5 = self_->world;
    if (v5 && v5->criticalOperationsLockCount) {
        ReqRec st;
        st.a2 = newMotionType;
        st.tag = 4;
        st.self = entity;
        st.a3 = extraFlag;
        st.a4 = flagB;
        typedef __int64 (*Fn2)(char*, void*);
        return ((Fn2) reinterpret_cast<void*>(hkpWorld_queueOperation))((char*)v5, &st);
    }
    hkpWorldOperationUtil_setRigidBodyMotionType(entity, newMotionType, extraFlag, flagB);
    char* worldCopy = (char*)self_->world;
    if (worldCopy)
        hkpWorldCallbackUtil_fireEntitySetMotionType(worldCopy, entity);
    return hkpEntityCallbackUtil_fireEntitySetMotionType(entity);
}
