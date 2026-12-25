// name: bnet::CustomData::Value::NewObject  // src: GUESS (confidence: low) (Allocates 0xB0 bytes via the global allocator and tail-calls FK11Base::FK11Base on the block)
// Allocates 0xB0 bytes via the global allocator and tail-calls sub_141458620 on the block.
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" void* sub_141458620(void* p);

extern "C" void* sub_141409600() {
    void* p = g_bnet_ModDetails_dtor_pItem(0xB0);
    return sub_141458620(p);
}
