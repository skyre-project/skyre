// BSAudioEntryTable: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSAudioEntryTable.h
#include "types/BSAudioEntryTable.h"
// Thunk: forwards (this+8, ((char*)&sub_140cd34f0), true) to sub_140cd1a50 and returns its result.
namespace {
}
extern "C" long long BSTHashMap_Clear(char* self, char* desc, bool flag) throw(...);  // 140cd1a50
extern "C" void EmptyFunction_d34f0(void*, void*) throw(...);  // 140cd34f0

// sub_140cd22e0  name: BSAudioEntryTable::~BSAudioEntryTable  // src: GUESS (confidence: medium) (clears the table at +8 with BSAudioEntryTable_Clear and an entry destructor)
// locals: src: GUESS (confidence: medium) (named from their use)
// Thunk: forwards (this+8, ((char*)&sub_140cd34f0), true) to sub_140cd1a50 and returns its result.
long long BSAudioEntryTable::Destruct_140cd22e0() noexcept {
    SKD_FN(140cd22e0);
    BSAudioEntryTable* table = this;
    try {
        return BSTHashMap_Clear((char*)&table->unk08, ((char*)&EmptyFunction_d34f0), true);
    } catch (...) {
        throw;
    }
}
