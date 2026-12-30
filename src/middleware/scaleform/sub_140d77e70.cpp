// name: GFxStream::GFxStream  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.682, 1 matched callees agree; declared GFxStream::GFxStream(unsigned char const *,unsigned int,GMemoryHeap *,GFxLog *,GFxParseControl *))
#include "types/GFxStream.h"
#include "types/GFxParseControl.h"
#include "types/GVClass_141a2dab0.h"
#include <windows.h>
#include "global_names.h"

namespace {
// Struct_140d77e70_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d77e70_p {
    unsigned char _pad_0[0x18];
    int parseFlags;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0xC];
    unsigned short unk28;  // 28
    unsigned char _pad_2A[0x16];
    int unk40;                          // 40
    unsigned char unk44[0x8];           // 44  src: SHAPE (embedded object: address only)
    int position;                          // 4C  src: GUESS (medium)
    int dataSize;                          // 50  src: GUESS (medium)
    int endOffset;                          // 54  src: GUESS (low)
    unsigned char unk58;                // 58
    unsigned char _pad_59[0x3];
};
static_assert(sizeof(Struct_140d77e70_p) == 0x5C, "Struct_140d77e70_p layout");
}

extern "C" char DAT_141a2dab0[];
extern "C" void GFxValue_ctor_fcc30(void* self, void* p);  // 140cfcc30
extern "C" void RefCountImpl_Release(void* p);  // 140cf3250
extern "C" void GString_Clear(unsigned long long* s);  // 140cfe280

// Object init: sets vtable, initializes sub-object at +0x30, copies stack args into fields, returns this.
extern "C" void* sub_140d77e70(GFxStream* self, void* pbuffer, int bufSize, void* pheap, void* plog, GFxParseControl* pparseControl) {
    GVClass_141a2dab0* p = (GVClass_141a2dab0*)self;
    *(void**)p = GFxStream_vftable;
    p->file = 0;
    GFxValue_ctor_fcc30(&p->fileName, pheap);
    p->unk60 = pbuffer;
    if (!pbuffer)
        bufSize = 0;
    p->bufferSize = bufSize;
    void* unk20 = p->file;
    if (unk20)
        RefCountImpl_Release(unk20);
    p->file = 0;
    p->unk08 = plog;
    p->unk10 = pparseControl;
    int parseFlags;
    if (pparseControl)
        parseFlags = pparseControl->ParseFlags;
    else
        parseFlags = 0;
    p->unk18 = parseFlags;
    p->unk28 = 0;
    GString_Clear((unsigned long long*)&p->fileName);
    *(unsigned long long*)((Struct_140d77e70_p*)p)->unk44 = 0;
    p->unk40 = 0;
    int unk68 = p->bufferSize;
    p->unk50 = unk68;
    p->unk54 = unk68;
    p->unk4C = 0;
    p->unk58 = 0;
    return self;
}
