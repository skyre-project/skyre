// name: GASUserDefinedFunctionObject::Invoke  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.621, 1 matched callees agree; declared void GASUserDefinedFunctionObject::Invoke(GASFnCall const &,GASLocalFrame *,char const *))
// Guarded virtual-dispatch update: builds a 0x40-byte context, calls sub_140cf63c0, then swaps/releases refcounted fields of a2->0x10 and finalizes via sub_140cf3380.
#include "types/GASObjectInterface.h"
#include "types/GASFnCall.h"
#include "types/GASUserDefinedFunctionObject.h"
#include <string.h>
#include "global_names.h"

namespace {
// Struct_addref_a0: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_addref_a0 {
    unsigned char _pad_0[0x10];
    unsigned int unk10;  // 10
};
}

namespace {
// Struct_release_a0: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_release_a0 {
    unsigned char _pad_0[0x10];
    unsigned int unk10;  // 10
};
}

namespace {
// Struct_140cf5ff0_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cf5ff0_v4 {
    unsigned char _pad_0[0x10];
    char* unk10;  // 10
    unsigned char _pad_18[0x30];
    char* unk48;                        // 48
    char* unk50;                        // 50
    char* unk58;                        // 58
};
static_assert(sizeof(Struct_140cf5ff0_v4) == 0x60, "Struct_140cf5ff0_v4 layout");
}

extern "C" char DAT_141a23588[];
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void GASUserDefinedFunctionObject_InvokeImpl(char* delegateBase, GASFnCall* fnCall);  // 140cf63c0
extern "C" void GASFnCall_dtor(char* p);  // 140cf3380

namespace {
struct Ctx {
    char* vt;
    char* p1;
    char* p2;
    char* p3;
    char* p4;
    unsigned char b;
    char* p6;
    int i0;
    int i1;
};

__forceinline void addref(char* o) {
    if (o) {
        unsigned v = *(unsigned*)&((Struct_addref_a0*)o)->unk10;
        *(unsigned*)&((Struct_addref_a0*)o)->unk10 = (v + 1) & 0x8fffffffu;
    }
}

__forceinline void release(char* o) {
    if (o) {
        unsigned v = *(unsigned*)&((Struct_release_a0*)o)->unk10;
        if (v & 0x3ffffffu) {
            *(unsigned*)&((Struct_release_a0*)o)->unk10 = v - 1;
            GRefCountBaseGC_323_ReleaseInternal(o);
        }
    }
}
}

extern "C" void sub_140cf5ff0(GASUserDefinedFunctionObject* self, GASFnCall* fnCall) {
    if (self->unk68 != nullptr) {
        Struct_140cf5ff0_v4* thisPtr = (Struct_140cf5ff0_v4*)fnCall->ThisPtr;
        if (thisPtr && ((unsigned char (*)(GASObjectInterface*))((GASObjectInterface*)thisPtr)->vtbl->GASObjectInterface_0F)((GASObjectInterface*)thisPtr)) {
            char* t30 = (char*)fnCall->Env;
            int t38 = fnCall->NArgs;
            int t3c = fnCall->FirstArgBottomIndex;
            Ctx c;
            c.vt = GASFnCall_vftable;
            c.p1 = (char*)fnCall->Result;
            c.p2 = thisPtr->unk58;
            c.b = 0;
            c.p3 = 0;
            c.p4 = 0;
            c.p6 = t30;
            c.i0 = t38;
            c.i1 = t3c;
            GASUserDefinedFunctionObject_InvokeImpl((char*)self, (GASFnCall*)(&c));
            char* unk50 = thisPtr->unk50;
            if (unk50) {
                addref(unk50);
                release(thisPtr->unk48);
                thisPtr->unk48 = thisPtr->unk50;
                release(thisPtr->unk50);
                thisPtr->unk50 = 0;
                addref(thisPtr->unk48);
                release(thisPtr->unk10);
                thisPtr->unk10 = thisPtr->unk48;
            }
            GASFnCall_dtor((char*)&c);
        }
    } else {
        GASUserDefinedFunctionObject_InvokeImpl((char*)self, fnCall);
    }
}
