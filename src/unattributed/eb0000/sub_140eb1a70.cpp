// name: BSFixedStringW::~BSFixedStringW  // src: GUESS (confidence: medium) (releases a pooled UTF-16 text; the translators call it for the wide string on their stack)
// sub_140eb1a70: thunk forwarding its single argument to sub_140eb2570 (EH-framed tail call).
// sub_140eb2570 is BSStringPool::Entry::release16 (known name, comment only).
#include "types/BSStringPool__Entry.h"

extern "C" long long BSStringPool_Entry_release16(void* string) throw(...);  // 140eb2570
extern "C" __int64 sub_140eb1a70(BSStringPool__Entry* entry /* src: GUESS (low) */) noexcept {
    return BSStringPool_Entry_release16(entry);
}
