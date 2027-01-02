// name: GFxStream::GFxStream  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.682, 1 matched callees agree; declared GFxStream::GFxStream(unsigned char const *,unsigned int,GMemoryHeap *,GFxLog *,GFxParseControl *))
#include "types/GFxStream.h"
#include "types/GFxParseControl.h"
#include "types/GVClass_141a2dab0.h"
#include <windows.h>
#include "global_names.h"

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
    *(unsigned long long*)&((GFxStream*)p)->unk44 = 0;
    p->unk40 = 0;
    int unk68 = p->bufferSize;
    p->unk50 = unk68;
    p->unk54 = unk68;
    p->unk4C = 0;
    p->unk58 = 0;
    return self;
}
