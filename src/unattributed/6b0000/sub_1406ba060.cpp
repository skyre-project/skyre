// name: BSTStaticFreeList<ActorMovementMessageMap<16>::RawMessageHandlerWrapperType,16>::~RawMessageHandlerWrapperType,16>  // src: EXE (stores the vtables BSTStaticFreeList<ActorMovementMessageMap<16>::RawMessageHandlerWrapperType,16> -> BSTFreeList<ActorMovementMessageMap<16>::RawMessageHandlerWrapperType> into its object in this order (RTTI))
// sub_1406ba060: ctor — init member at +0x220, vptr, static free-list at +0x18, final vptr; returns BSTFreeList vtable
#include "types/BSTStaticFreeList.h"
#include "global_names.h"  // global names

namespace {
// Struct_1406ba060_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406ba060_self {
    unsigned char _pad_0[0x18];
    unsigned char entries[0x208];         // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unk220[0x8];          // 220  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1406ba060_self) == 0x228, "Struct_1406ba060_self layout");
}
extern "C" void sub_1406ba8f0(void* p) throw(...);
extern "C" void EmptyFunction_ba8c0(void* p);  // 1406ba8c0
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" char DAT_14191c5e0[];
extern "C" char DAT_14191c5b8[];

extern "C" void* sub_1406ba060(BSTStaticFreeList* self) noexcept {
    sub_1406ba8f0(((Struct_1406ba060_self*)self)->unk220);
    // base vtable is installed first, then replaced by the final one below
    *(void**)self = BSTStaticFreeList_ActorMovementMessageMap_16_RawMessageHandlerWrapperType_16_vftable;
    CRT_EHVectorDestructorIterator(((Struct_1406ba060_self*)self)->entries, 0x20, 0x10, EmptyFunction_ba8c0);
    *(void**)self = BSTFreeList_ActorMovementMessageMap_16_RawMessageHandlerWrapperType_vftable;
    return BSTFreeList_ActorMovementMessageMap_16_RawMessageHandlerWrapperType_vftable;
}
