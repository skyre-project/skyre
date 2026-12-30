// name: GFxDrawTextManager::EndDisplay  // src: SCALEFORM_SDK (same string literals 0.767; declared void GFxDrawTextManager::EndDisplay(void))
// GFxDrawTextManager end-display: clear flag and forward, or warn w/o BeginDisplay
#include "types/Struct_14117f8a0.h"
#include "types/GFxDrawTextManager.h"

namespace {
// Struct_141181bb0_unk98: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141181bb0_unk98 {
    unsigned char _pad_0[0x18];
    char* handler;  // 18  src: GUESS (medium)
};
}

namespace {
// Struct_141181bb0_pImpl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141181bb0_pImpl {
    unsigned char _pad_0[0x98];
    char* renderer;  // 98  src: GUESS (low)
};
static_assert(sizeof(Struct_141181bb0_pImpl) == 0xA0, "Struct_141181bb0_pImpl layout");
}

namespace {
// Struct_141181bb0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141181bb0_unk00 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141181bb0_unk00) == 0x18, "Struct_141181bb0_unk00 layout");
}

namespace {
// Struct_141181bb0_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141181bb0_result {
    unsigned char _pad_0[0x18];
    unsigned char logBase[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141181bb0_result) == 0x20, "Struct_141181bb0_result layout");
}
extern "C" void GFxLogBase_GFxLog_LogWarning(void* self /* src: GUESS (low) */, const char* msg);  // 140d816c0
extern "C" long long RefCountImpl_Release(long long obj);  // 140cf3250

extern "C" long long sub_141181bb0(GFxDrawTextManager* self /* src: GUESS (low) */) {
    Struct_14117f8a0* displayMgr = (Struct_14117f8a0*)self->pImpl;  // src: GUESS (low)
    unsigned char flags = (unsigned char)(char)displayMgr->displayFlags;  // src: GUESS (medium)
    if (flags & 1) {
        // clear the in-display flag, then forward to the owner's handler
        displayMgr->displayFlags = (char)(flags & 0xFE);
        char* handler = ((Struct_141181bb0_unk98*)(((Struct_141181bb0_pImpl*)self->pImpl)->renderer))->handler;  // src: GUESS (low)
        return (*(long long (**)(void*))(*(char**)handler + 0x68))(handler);
    }
    char* iface = (char*)((Struct_141181bb0_unk00*)displayMgr->stateBag)->unk10;  // src: GUESS (low)
    Struct_141181bb0_result* result = (Struct_141181bb0_result*)(*(long long (**)(void*, int))(*(char**)iface + 0x18))(iface, 4);  // src: GUESS (low)
    if (result) {
        // EndDisplay without a matching BeginDisplay: warn, then release the object
        GFxLogBase_GFxLog_LogWarning(&result->logBase, "GFxDrawTextManager::EndDisplay() is called w/o BeginDisplay() call\n");
        return RefCountImpl_Release((long long)result);
    }
    return (long long)result;
}
