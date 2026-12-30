// name: GASStringProto::StringToUpperCase  // src: GUESS (confidence: medium) (ActionScript toUpperCase, through GASString::ToUpper)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140db28a0: if a1 passes the String tag check, retarget a1's slot to the object from sub_140d0ac90 with refcount handling; else tail-call sub_140d0dd80.
#include "types/GASValue.h"
#include "types/GASFnCall.h"
#include "global_names.h"

namespace {
// Struct_140db28a0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140db28a0_p {
    unsigned char _pad_0[0x48];
    unsigned char stringNode[0x8];  // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140db28a0_p) == 0x50, "Struct_140db28a0_p layout");
}

namespace {
// Struct_140db28a0_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140db28a0_result {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140db28a0_result) == 0x14, "Struct_140db28a0_result layout");
}

namespace {
// Struct_140db28a0_v8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140db28a0_v8 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140db28a0_v8) == 0x14, "Struct_140db28a0_v8 layout");
}
struct Obj {
    char d[0x10];
    int rc;
};
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" long long* GASString_ToUpper(char*** self, long long* out);  // 140d0ac90
extern "C" bool GASFnCall_CheckThisPtr(GASFnCall* self, int id);  // 140d0c840
extern "C" void GASValue_DropRefs(GASValue* self);
extern "C" void GASFnCall_ThisPtrError(char* a, char* b);  // 140d0dd80
extern "C" char DAT_14183dd78[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140db28a0(GASFnCall* fnCall) {
    if (GASFnCall_CheckThisPtr(fnCall, 8)) {
        Struct_140db28a0_p* p = (Struct_140db28a0_p*)fnCall->ThisPtr;
        char* stringBase = p ? (char*)&p->stringNode : (char*)0x68;
        long long upperStorage;
        long long* upperText = GASString_ToUpper((char***)stringBase, &upperStorage);
        GASValue* rb = fnCall->Result;
        if (rb->T >= 5)
            GASValue_DropRefs(rb);
        rb->T = 5;
        Struct_140db28a0_result* result = (Struct_140db28a0_result*)*upperText;
        rb->payload = result;
        ++result->refCount;
        Struct_140db28a0_v8* upperHolder = (Struct_140db28a0_v8*)upperStorage;
        if ((upperHolder->refCount)-- == 1)
            GASStringNode_ReleaseNode((Obj*)upperHolder);
        return (long long)result;
    } else {
        typedef long long (*tail_fn)(char*, char*, long long, long long);
        return ((tail_fn)GASFnCall_ThisPtrError)((char*)fnCall, str_String, 0, 0);
    }
}
