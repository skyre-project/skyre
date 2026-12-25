// name: CellMoppElement::CellMoppElement  // src: GUESS (confidence: medium) (constructor of 0x30-byte element; vtable set, fields zeroed; called from CellMopp::CellMopp)
// sub_1403fb280 -- CellMopp element (0x30 bytes) constructor: vtable, zeroed fields, flag byte +0x18 = 1.
#include "types/CellMopp__HeightFieldWeldingTasklet.h"
extern "C" char vtbl_141866220[];
extern "C" CellMopp__HeightFieldWeldingTasklet* sub_1403fb280(CellMopp__HeightFieldWeldingTasklet* self /* src: GUESS (medium) */) {
    *(unsigned char*)&self->yielding = 0;
    self->groupData = 0;
    self->runOnStartup = 1;  // flag byte set to 1 on construction
    self->taskLock.lock = 0;
    *(char**)self = vtbl_141866220;
    self->moppShape = nullptr;
    return self;  // src: GUESS (low)
}
