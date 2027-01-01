// CallbackEntry: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CallbackEntry.h
#include "types/CallbackEntry.h"
#include "types/GString.h"
#include "types/GStringDH.h"

namespace {
// Struct_14117b030_dst: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14117b030_dst {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
}

namespace {
// Struct_14117b030_a1: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_14117b030_a1 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;           // 08
    unsigned char unk10[0x8];           // 10
};
}
struct GString;
namespace {
// Struct_14117b030_dstPair_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14117b030_dstPair_2 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
static_assert(sizeof(Struct_14117b030_dstPair_2) == 0x10, "Struct_14117b030_dstPair_2 layout");
}
namespace {
// Struct_14117b030_srcSub: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14117b030_srcSub {
    unsigned char _pad_0[0x10];
    unsigned long long unk10;  // 10
};
static_assert(sizeof(Struct_14117b030_srcSub) == 0x18, "Struct_14117b030_srcSub layout");
}
namespace {
// Struct_14117b030_dstPair: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14117b030_dstPair {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
};
static_assert(sizeof(Struct_14117b030_dstPair) == 0x10, "Struct_14117b030_dstPair layout");
}
extern "C" unsigned long long* GString_ctor_fc640(GString* self, void* src);
extern "C" long RefCountImpl_AddRef(void* p);

// sub_14117b030  name: CallbackEntry::CallbackEntry  // src: GUESS (confidence: medium) (copy-constructs a 0x20-byte record with a sub-object and refcounted pointer; RemoveCallbackVisitor c)
// sub_14117b030: copy-construct a 0x20-byte record (two qwords, a sub-object at +0x10, then a ptr pair at +0x18).
unsigned long long* CallbackEntry::Construct_14117b030(unsigned long long* src /* src: GUESS (high) */) {
    SKD_FN(14117b030);
    unsigned long long* dst /* src: GUESS (high) */ = (unsigned long long*)this;
    dst[0] = src[0];
    ((Struct_14117b030_dst*)dst)->unk08 = ((Struct_14117b030_a1*)src)->unk08;
    GStringDH* srcSub = (GStringDH*)&((Struct_14117b030_a1*)src)->unk10[0];  // src: GUESS (high) sub-object at +0x10 of source
    GString* dstSub = (GString*)(dst + 2);  // src: GUESS (high) sub-object at +0x10 of destination [retyped dstSub -> GString: GUESS (confidence: low), read off the code]
    GString_ctor_fc640(dstSub, srcSub);
    GString* dstPair = dstSub + 1;  // src: GUESS (medium) ptr pair at +0x18
    unsigned long long ptr = (*(unsigned long long*)&srcSub->pHeap);  // src: GUESS (medium) held pointer being copied
    if (ptr) {
        RefCountImpl_AddRef((void*)ptr);
        ptr = (*(unsigned long long*)&srcSub->pHeap);
    }
    dstPair->_dataDesc.unk00 = ptr;
    (((Struct_14117b030_dstPair_2*)dstPair)->unk08) = (((Struct_14117b030_srcSub*)srcSub)->unk10);
    return dst;  // src: GUESS (low)
}
