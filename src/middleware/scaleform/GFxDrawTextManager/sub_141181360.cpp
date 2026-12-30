// name: GFxDrawTextManager::CreateTempDoc  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.639, 2 matched callees agree; declared GFxTextDocView * GFxDrawTextManager::CreateTempDoc(GFxDrawTextManager::TextParams const &,GFxTextFormat *,GFxTextParagraphFormat *,float,float))
// sub_141181360 -- factory: build a 0x1d0-byte widget object.  Allocates 0x1d0 bytes from the allocator at
// this+0x20 (vtbl slot 10 `alloc(size, align)`), fetches handle #4 from the provider embedded at
// this+0x10 (vtbl slot 3), constructs the object via sub_140e474a0(obj, cfg->+0x10, cfg->+0x18, handle)
// and releases the handle (sub_140cf3250).  Then: sub_140dff030(p3) / sub_140dff170(p4), place the
// object (sub_140e500c0(obj, {0, x+0, y+0}, 1)), set/clear bit 2 of the flag byte at obj+0x1c6 from
// cfg->+0x21 and either (cfg->+0x22 && x > 0) sub_140e50300 [+ sub_140e4fad0 if cfg->+0x21]
// or sub_140e4fab0 + sub_140e48b10.  Returns the object.
#include "types/GFxTextDocView.h"
#include "types/GFxTextParagraphFormat.h"
#include "types/GFxDrawTextManager__TextParams.h"
#include "types/Struct_140dff030.h"
#include "types/Struct_141181360.h"
#include <stddef.h>
#include <stdint.h>

namespace {
// Struct_141181360_d: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141181360_d {
    unsigned char _pad_0[0x10];
    void* unk10;                        // 10
    void* unk18;                        // 18
};
static_assert(sizeof(Struct_141181360_d) == 0x20, "Struct_141181360_d layout");
}
extern "C" void RefCountImpl_Release(void*);  // 140cf3250
extern "C" void GFxTextFormat_InitByDefaultValues(Struct_140dff030*);
extern "C" void GFxTextParagraphFormat_InitByDefaultValues(char*);  // 140dff170
extern "C" void* GFxTextDocView_ctor(void* obj, void* a, void* b, void* h);  // 140e474a0
extern "C" void Scaleform_Render_Text_DocView_SetViewRect(GFxTextDocView* obj, void* pos, int n);  // 140e500c0
extern "C" void GFxTextDocView_SetWordWrap(void*);  // 140e50300
extern "C" void GDocView_SetAutoSizeY(void*);  // 140e4fad0
extern "C" void GDocView_SetAutoSizeX(void*);  // 140e4fab0
extern "C" void GDocView_ClearWordWrap(void*);  // 140e48b10

namespace {
struct Alloc {
    virtual void p0();
    virtual void p1();
    virtual void p2();
    virtual void p3();
    virtual void p4();
    virtual void p5();
    virtual void p6();
    virtual void p7();
    virtual void p8();
    virtual void p9();
    virtual void* alloc(unsigned size, int align);
};  // slot 10 (+0x50)
struct Provider {
    virtual void p0();
    virtual void p1();
    virtual void p2();
    virtual void* get(unsigned id);
};  // slot 3
struct Pos {
    void* z;
    float x, y;
};
}

extern "C" GFxTextDocView* sub_141181360(Struct_141181360* self, GFxDrawTextManager__TextParams* cfg /* src: GUESS (medium) */, Struct_140dff030* format /* src: GUESS (low) */, GFxTextParagraphFormat* paragraphFormat /* src: GUESS (low) */, float x /* src: GUESS (medium) */, float y /* src: GUESS (medium) */) {
    GFxTextDocView* obj = 0;  // src: GUESS (medium) -- constructed widget
    void* h = 0;  // src: GUESS (medium) -- provider handle #4
    bool ok = false;  // src: GUESS (high)
    void* mem = ((Alloc*)(self->heap))->alloc(0x1d0, 0);  // src: GUESS (high)
    if (mem) {
        h = ((Provider*)&self->unk10)->get(4);
        Struct_141181360_d* d = ((Struct_141181360_d*)self->sharedState);  // src: GUESS (medium) -- config block
        obj = (GFxTextDocView*)GFxTextDocView_ctor(mem, d->unk10, d->unk18, h);
        ok = true;
    }
    if (ok && h) RefCountImpl_Release(h);  // release the handle
    GFxTextFormat_InitByDefaultValues(format);
    GFxTextParagraphFormat_InitByDefaultValues((char*)paragraphFormat);
    Pos pos;  // src: GUESS (medium) -- placement position
    pos.z = 0;
    pos.x = x + 0.0f;
    pos.y = y + 0.0f;
    Scaleform_Render_Text_DocView_SetViewRect(obj, &pos, 1);
    unsigned char f = (char)obj->Flags;  // src: GUESS (medium) -- flag byte
    unsigned char g = f | 4;  // src: GUESS (medium) -- bit 2 set
    if (!((char*)cfg)[0x21]) g = f & 0xfb;  // clear bit 2 when cfg flag is off
    obj->Flags = g;
    if (cfg->WordWrap && x > 0.0f) {
        GFxTextDocView_SetWordWrap(obj);
        if (((char*)cfg)[0x21]) GDocView_SetAutoSizeY(obj);
    } else {
        GDocView_SetAutoSizeX(obj);
        GDocView_ClearWordWrap(obj);
    }
    return obj;
}
