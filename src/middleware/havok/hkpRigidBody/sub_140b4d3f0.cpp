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

extern "C" __int64 sub_140b4d3f0(char* a1, int a2, int a3, int a4) {
    hkpWorldObject* const self_ = (hkpWorldObject*)a1;
    hkpWorld* v5 = self_->world;
    if (v5 && v5->criticalOperationsLockCount) {
        ReqRec st;
        st.a2 = a2;
        st.tag = 4;
        st.self = a1;
        st.a3 = a3;
        st.a4 = a4;
        typedef __int64 (*Fn2)(char*, void*);
        return ((Fn2) reinterpret_cast<void*>(hkpWorld_queueOperation))((char*)v5, &st);
    }
    hkpWorldOperationUtil_setRigidBodyMotionType(a1, a2, a3, a4);
    char* v7 = (char*)self_->world;
    if (v7)
        hkpWorldCallbackUtil_fireEntitySetMotionType(v7, a1);
    return hkpEntityCallbackUtil_fireEntitySetMotionType(a1);
}
