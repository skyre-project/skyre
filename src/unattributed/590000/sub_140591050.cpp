// name: SetupSubsystems  // src: GUESS (confidence: low) (takes one object pointer, runs five setup calls in sequence, then tail-jumps to another routine)
// sub_140591050: calls five init/setup routines in order, then tail-jumps to sub_140582840.
#include "types/MarketplaceDataProducer.h"
extern "C" void sub_140591c70(char*);
extern "C" void EmptyFunction_a77a0();  // 1405a77a0
extern "C" void sub_140596780();
extern "C" void TextureManager_ProcessNextCreateTask();  // 14059b870
extern "C" void sub_140585f20();
extern "C" void EmptyFunction_82840();  // 140582840

extern "C" void sub_140591050(MarketplaceDataProducer* self /* src: GUESS (low) */) {
    sub_140591c70((char*)self);
    EmptyFunction_a77a0();
    sub_140596780();
    TextureManager_ProcessNextCreateTask();
    sub_140585f20();
    EmptyFunction_82840();
}
