// BSAudioEntryTable: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSAudioEntryTable.h
#include "types/BSAudioEntryTable.h"
// Thunk: forwards (this+8, ((char*)&sub_140cd34f0), true) to sub_140cd1a50 and returns its result.
namespace {
}
extern "C" long long sub_140cd1a50(char* self, char* desc, bool flag);
extern "C" void EmptyFunction_d34f0(void*, void*);

// sub_140cd22e0  name: BSAudioEntryTable::~BSAudioEntryTable  // src: GUESS (confidence: medium) (clears the table at +8 with BSAudioEntryTable_Clear and an entry destructor)
// Thunk: forwards (this+8, ((char*)&sub_140cd34f0), true) to sub_140cd1a50 and returns its result.
long long BSAudioEntryTable::Destruct_140cd22e0() {
    SKD_FN(140cd22e0);
    BSAudioEntryTable* a1 = this;
    try {
        return sub_140cd1a50((char*)&a1->unk08, ((char*)&EmptyFunction_d34f0), true);
    } catch (...) {
        throw;
    }
}
