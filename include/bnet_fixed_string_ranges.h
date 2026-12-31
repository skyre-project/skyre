// bnet_fixed_string_ranges.h -- copying a range of items into raw memory, the two ways retail has it for the client library's texts.
// CopyTexts: std::copy of bnet::FixedString<kRoom> over existing texts (FixedString::operator=: the target is cleared, then the other's
// text is appended; the vectors' assignments use it for the part that already exists): 141264840 (40), 1412648f0 (64), 141264a20 (128).
// CopyGuarded: std::vector::_Ucopy with
// _Uninitialized_backout_al (each target is copy-constructed; the guard destroys what was made if a copy throws, and on success
// an empty range): 141268750 and 141268950 (texts), 141268a10 (0x910-byte items).
// src: GUESS (confidence: high) (what the code does; the MSVC STL shapes). Our file, GPL-3.0-or-later.
#pragma once
#include "bnet_fixed_string.h"
#include "bnet_vector.h"

namespace bnet {

template <size_t kRoom>
__forceinline FixedString<kRoom>* CopyTexts(const FixedString<kRoom>* first, const FixedString<kRoom>* last, FixedString<kRoom>* to,
                                            void (*append)(FixedString<kRoom>* self, const char* text, size_t length)) {
    for (; first != last; ++first, ++to) {
        ClearString(to);
        append(to, first->Get(), first->Length());
    }
    return to;
}

}  // namespace bnet
