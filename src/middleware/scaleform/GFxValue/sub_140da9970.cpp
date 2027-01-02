// name: GASRectangleObject::SetProperties  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.688; declared void GASRectangleObject::SetProperties(GASStringContext *,GASValue const * const))
#include "types/GASRectangleObject.h"
#include "types/GASGlobalContext.h"
#include "types/GASStringNode.h"
#include <stddef.h>

namespace {
// Struct_140da9970_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140da9970_a3 {
    unsigned char _pad_0[0x20];
    unsigned char y[0x20];          // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char width[0x20];          // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char height[0x8];           // 60  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140da9970_a3) == 0x68, "Struct_140da9970_a3 layout");
}

struct Obj;
extern "C" unsigned long long* GASStringManager_CreateConstStringNode(char* pool, const char* str, size_t len, unsigned flags);  // 140d09b20
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0

// sub_140da9970: reads "x","y","width","height" fields from a2's pool into rectangle+0x20 dispatcher, writing to outputRect slots.
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140da9970(GASRectangleObject* rectangle /* src: GUESS (low) */, void** strings /* src: GUESS (low) */, Struct_140da9970_a3* outputRect /* src: GUESS (medium) */) {
    typedef long long (*VFn)(void*, void*, void**, char*, char*);
    char* interfacePtr = (char*)&rectangle->objectInterface;
    char flag = 0;
    GASStringNode* h;
    long long result;

    {
        GASGlobalContext* p = (GASGlobalContext*)*strings;
        flag = 0;
        h = (GASStringNode*)GASStringManager_CreateConstStringNode((char *)p->StringManager, "x", 1, 0);
        ++h->RefCount;
        (*(VFn*)(*(char**)interfacePtr + 0x50))(interfacePtr, strings, (void**)&h, (char*)outputRect, &flag);
        int* rc = &h->RefCount;
        if (--*rc == 0) GASStringNode_ReleaseNode((Obj*)h);
    }
    {
        GASGlobalContext* p = (GASGlobalContext*)*strings;
        flag = 0;
        h = (GASStringNode*)GASStringManager_CreateConstStringNode((char *)p->StringManager, "y", 1, 0);
        ++h->RefCount;
        (*(VFn*)(*(char**)interfacePtr + 0x50))(interfacePtr, strings, (void**)&h, (char*)&outputRect->y, &flag);
        int* rc = &h->RefCount;
        if (--*rc == 0) GASStringNode_ReleaseNode((Obj*)h);
    }
    {
        GASGlobalContext* p = (GASGlobalContext*)*strings;
        flag = 0;
        h = (GASStringNode*)GASStringManager_CreateConstStringNode((char *)p->StringManager, "width", 5, 0);
        ++h->RefCount;
        (*(VFn*)(*(char**)interfacePtr + 0x50))(interfacePtr, strings, (void**)&h, (char*)&outputRect->width, &flag);
        int* rc = &h->RefCount;
        if (--*rc == 0) GASStringNode_ReleaseNode((Obj*)h);
    }
    {
        GASGlobalContext* p = (GASGlobalContext*)*strings;
        flag = 0;
        h = (GASStringNode*)GASStringManager_CreateConstStringNode((char *)p->StringManager, "height", 6, 0);
        ++h->RefCount;
        result = (*(VFn*)(*(char**)interfacePtr + 0x50))(interfacePtr, strings, (void**)&h, (char*)&outputRect->height, &flag);
        int* rc = &h->RefCount;
        if (--*rc == 0) GASStringNode_ReleaseNode((Obj*)h);
    }
    return result;
}
