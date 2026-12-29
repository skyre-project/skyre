// name: UI_bottomBar::Initialize  // src: GUESS (confidence: medium) (stores the page host, gives the background image texture 7 and lays out; called right after the constructor)
// sub_1415e6c50 -- binds a scene/UI object to the widget at +0x60: store arg at +0x58, clear the
// flag at +0x68, find the first node of type 7 in the global list (DAT_14369aea8, next at +0x30,
// payload at +0x28), record it in the widget (+0xb0) and call widget->vfunc[8]({0}, w, h) with the
// payload's w/h (default 50.0 x 50.0), then tail-call sub_1415e4ea0(self).
#include "types/Struct_1415e4ea0.h"
#include "types/MenuPageHost.h"
#include "types/UIImageTextureSlot.h"
#include "types/UIMenuListNode.h"
#include "field_mem_alloc_free.h"
#include "global_names.h"  // global names
extern "C" char* DAT_14369aea8;
extern "C" long long I_bottomBar_UpdateLayout(void*);

struct Rect {
    void* z;
    float w, h;
};
struct Widget {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8(const Rect& r);
};

extern "C" void sub_1415e6c50(Struct_1415e4ea0* self /* src: GUESS (medium) */, MenuPageHost* arg /* src: GUESS (medium) */) {
    self->unk58 = arg;
    self->unk68 = 0;
    UIMenuListNode* node = (UIMenuListNode*)g_pListNode_2;  // src: GUESS (medium) list head
    UIImageTextureSlot* payload;  // src: GUESS (medium) type-7 node payload
    do {
        if (!node) {
            payload = 0;
            break;
        }
        if (node->id == 7) {
            payload = node->data;
            break;
        }
        node = node->next;
    } while (true);
    Widget* w = (Widget*)self->unk60;  // src: GUESS (medium) widget at +0x60
    float ww = 50.0f, hh = 50.0f;  // src: GUESS (medium) default size
    F_(void*, w, 0xb0) = payload;
    if (payload) {
        hh = payload->height;
        ww = payload->width;
    }
    Rect r;  // src: GUESS (medium) rect argument for v8
    r.z = 0;
    r.w = ww;
    r.h = hh;
    w->v8(r);
    I_bottomBar_UpdateLayout(self);
}
