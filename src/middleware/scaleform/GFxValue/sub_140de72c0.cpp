// name: ScopeFunctionTimer::ScopeFunctionTimer  // src: SCALEFORM_SDK (called from a matched function 0.775, 2 matched callees agree; declared ScopeFunctionTimer::ScopeFunctionTimer(GFxAmpViewStats *,unsigned long,unsigned int,AmpProfileLevel))
// Opaque_140de72c0_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140de72c0_a2;
// Opaque_140de72c0_v8: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140de72c0_v8;
// Opaque_140de72c0_v: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140de72c0_v;
// sub_140de72c0: init object (store ptr at +8, dwords at +0x10/+0x14); if ptr, set [0]=sub_140df0ed0() and call sub_140deab40; else [0]=0; returns this

namespace {
// Struct_140de72c0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140de72c0_a1 {
    void* startTicks;                        // 00  src: GUESS (medium)
    void* viewStats;                        // 08  src: GUESS (low)
    unsigned int swdHandle;                 // 10  src: GUESS (low)
    unsigned int swfOffset;                 // 14  src: GUESS (low)
};
static_assert(sizeof(Struct_140de72c0_a1) == 0x18, "Struct_140de72c0_a1 layout");
}
extern "C" void* GTimer_GetProfileTicks();  // 140df0ed0
extern "C" void GFxAmpViewStats_PushCallstack(void* p, unsigned int a, unsigned int b, void* c);  // 140deab40

extern "C" void* sub_140de72c0(Struct_140de72c0_a1* self, Opaque_140de72c0_a2* viewStats, unsigned int swdHandle, unsigned int swfOffset) {
    self->viewStats = viewStats;
    self->swdHandle = swdHandle;
    self->swfOffset = swfOffset;
    if (viewStats) {
        Opaque_140de72c0_v* v = (Opaque_140de72c0_v*)(GTimer_GetProfileTicks());
        Opaque_140de72c0_v8* unk08 = (Opaque_140de72c0_v8*)(self->viewStats);
        self->startTicks = v;
        GFxAmpViewStats_PushCallstack(unk08, swdHandle, swfOffset, v);
        return self;
    } else {
        self->startTicks = 0;
        return self;
    }
}
