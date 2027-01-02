// name: MapMenu::InitializeMapData  // src: GUESS (confidence: medium) (Called from MapMenu::ProcessMessage; submits an init record via vtable slot 0xC8, then conditionally)
// sub_1409947d0: init-record submit via vtable +0xC8 (if present), then conditional sub_140cf6160 "InitMap" call on flag bits.
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_1409947d0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409947d0_self {
    unsigned char _pad_0[0x303B8];
    void* objectInterface;                     // 303B8  src: GUESS (medium)
    int valueType;                       // 303C0  src: GUESS (medium)
    unsigned char _pad_303C4[0x4];
    char* valueHandle;  // 303C8  src: GUESS (medium)
    unsigned char _pad_303D0[0x18];
    void* initSink;  // 303E8  src: GUESS (low)
};
static_assert(sizeof(Struct_1409947d0_self) == 0x303F0, "Struct_1409947d0_self layout");
}
#pragma pack(push, 1)
namespace {
struct InitBlk {
    unsigned int a0;
    unsigned int a1;
    unsigned long long q1;
    unsigned int a2;
    unsigned int a3;
    unsigned long long q2;
    unsigned long long q3;
    unsigned int f;
    unsigned long long g;
};
#pragma pack(pop)
extern "C" unsigned char GFxValue_ObjectInterface_Invoke(void* self, void* slot2, long long extra, const char* name, void* recs, unsigned long long count, char resolve);  // 140cf6160
extern "C" unsigned int DAT_1433363c4;
extern "C" unsigned int DAT_1433363c8;
extern "C" char DAT_141985c00[];
}  // namespace
extern "C" void sub_1409947d0(Struct_1409947d0_self* self /* src: GUESS (medium) */) {
    void** initSink = (void**)self->initSink;  // src: GUESS (medium)
    if (initSink) {
        InitBlk rec;  // src: GUESS (medium)
        unsigned int fillA = g_BSGraphics_Renderer_Init_07b70_int_33;  // src: GUESS (low)
        unsigned int fillB = g_BSGraphics_Renderer_Init_07b70_int_34;  // src: GUESS (low)
        rec.a0 = fillA;
        rec.a2 = fillA;
        rec.a1 = fillB;
        rec.a3 = fillB;
        rec.q1 = 0;
        rec.g = 0x3F800000;
        rec.q3 = 0;
        rec.q2 = 0;
        rec.f = 0x3F800000;
        // submit the init record through the sink's vtable slot 0xC8
        (*(void (**)(void*, void*))(*(char**)initSink + 0xC8))(initSink, &rec);
    }
    int flags = self->valueType & 0x8F;  // src: GUESS (medium)
    // flags 6..8 gate the InitMap call; flag value 8 requests resolve
    if ((unsigned int)(flags - 6) <= 2) {
        GFxValue_ObjectInterface_Invoke(self->objectInterface, self->valueHandle, 0, str_InitMap, 0, 0, flags == 8);
    }
}
