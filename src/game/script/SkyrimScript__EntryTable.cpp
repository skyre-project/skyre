// SkyrimScript__EntryTable: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SkyrimScript__EntryTable.h
#include "types/SkyrimScript__EntryTable.h"
// sub_1409cae20: forwards (this+8, ((char*)&sub_1409cb920), true) to sub_1409ca390 (EH-wrapped thunk).
namespace {
}
extern "C" __int64 ReleaseRefCountedEntries_ca390(void* a, char* b, bool c) throw(...);
extern "C" void EmptyFunction_cb920(void*, void*) throw(...);

// sub_1409cae20  name: SkyrimScript::EntryTable::~EntryTable  // src: GUESS (confidence: medium) (clears the table at +8 with its entry destructor through ReleaseRefCountedEntries)
// sub_1409cae20: forwards (this+8, ((char*)&sub_1409cb920), true) to sub_1409ca390 (EH-wrapped thunk).
__int64 SkyrimScript__EntryTable::Destruct_1409cae20() noexcept {
    SKD_FN(1409cae20);
    SkyrimScript__EntryTable* rcx = this;
    try {
        return ReleaseRefCountedEntries_ca390(&rcx->unk08, ((char*)&EmptyFunction_cb920), true);
    } catch (...) {
        throw;
    }
}
