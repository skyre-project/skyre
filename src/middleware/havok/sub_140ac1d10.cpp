// name: hkScanReportUtil::appendBlockType  // src: HAVOK_SDK (called from a matched function 0.931, 5 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared static void hkScanReportUtil::appendBlockType(hkTrackerScanSnapshot::Block const *,hkOstream &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140ac1d10: print object name (or "Unknown") and, if index >= 0, a "[n] " prefix tag.
#include "types/hkOstream.h"
#include "types/hkTrackerScanSnapshot__Block.h"
#include <stdint.h>
#include "types/Struct_140aaf000.h"
#include "global_names.h"

namespace {
// Struct_140ac1d10_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ac1d10_a1 {
    void* unk00;  // 00
    unsigned char _pad_8[0x10];
    int unk18;  // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140ac1d10_a1) == 0x20, "Struct_140ac1d10_a1 layout");
}

extern "C" void* hkOstream_write_char_const(char* self, const char*);  // 140aaf000
extern "C" Struct_140aaf000* hkOstream_write_int(char* self, unsigned arg);  // 140aaf0d0
extern "C" void* hkTrackerTypeTreeNode_dumpType(void* self, void* stream);  // 140abb660
extern "C" char DAT_1419bf228[];
extern "C" char DAT_1419bffd8[];
extern "C" char DAT_1419c04cc[];

typedef void* (*Fn2)(void*, void*);

extern "C" void* sub_140ac1d10(hkTrackerScanSnapshot__Block* block, hkOstream* stream) {
    void* result;
    hkTrackerTypeTreeNode* type = block->type;
    if (type) {
        result = hkTrackerTypeTreeNode_dumpType(type, stream);
    } else {
        result = ((Fn2)hkOstream_write_char_const)(stream, str_Unknown_2);
    }
    int arraySize = block->arraySize;
    if (arraySize >= 0) {
        void* ostream = ((Fn2)hkOstream_write_char_const)(stream, DAT_1419bffd8);
        Struct_140aaf000* sizeStream = hkOstream_write_int((char*)ostream, arraySize);
        return ((Fn2)hkOstream_write_char_const)(sizeStream, DAT_1419c04cc);
    }
    return result;
}
