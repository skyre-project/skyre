// name: CellMoppElement::CellMoppElement  // src: GUESS (confidence: medium) (constructor of 0x30-byte element; vtable set, fields zeroed; called from CellMopp::CellMopp)
// sub_1403fb280 -- CellMopp element (0x30 bytes) constructor: vtable, zeroed fields, flag byte +0x18 = 1.
#include <new>
#include "types/CellMopp__HeightFieldWeldingTasklet.h"
extern "C" char vtbl_141866220[];
namespace {
// the welding tasklet as its constructor writes it
struct TaskletState_1403fb280 {
    TaskletState_1403fb280() : unk00(true), unk04(0) {}
    bool unk00;      // 00
    unsigned unk04;  // 04
};
struct TaskletBase_1403fb280 {
    TaskletBase_1403fb280() : unk08(false), unk10(nullptr) {}
    void* vtbl;                    // 00
    bool unk08;                    // 08
    void* unk10;                   // 10
    TaskletState_1403fb280 state;  // 18
    void* unk20;                   // 20
};
struct Tasklet_1403fb280 : TaskletBase_1403fb280 {
    Tasklet_1403fb280() {
        vtbl = vtbl_141866220;
        unk28 = nullptr;
    }
    void* unk28;  // 28
};
}

// body: MUDCRAB (bshavok/HeightFieldWeldingTasklet_3fb280.cpp)
extern "C" CellMopp__HeightFieldWeldingTasklet* sub_1403fb280(CellMopp__HeightFieldWeldingTasklet* self /* src: GUESS (medium) */) {
    return (CellMopp__HeightFieldWeldingTasklet*)new (self) Tasklet_1403fb280;
}
