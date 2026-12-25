// bnet_fixed_string_ranges.h -- copying a range of items into raw memory, the two ways retail has it for the client library's texts.
// CopyTexts: std::copy of bnet::FixedString<kRoom> over existing texts (FixedString::operator=: the target is cleared, then the other's
// text is appended; the vectors' assignments use it for the part that already exists): 141264840 (40), 1412648f0 (64), 141264a20 (128).
// CopyGuarded: std::vector::_Ucopy with
// _Uninitialized_backout_al (each target is copy-constructed; the guard destroys what was made if a copy throws, and on success
// an empty range): 141268750 and 141268950 (texts, CopyTextsGuarded), 141268a10 (0x910-byte items).
// src: GUESS (confidence: high) (what the code does; the MSVC STL shapes). Our file, GPL-3.0-or-later.
#pragma once
#include "bnet_fixed_string.h"

namespace bnet {

template <size_t kRoom>
__forceinline FixedString<kRoom>* CopyTexts(const FixedString<kRoom>* first, const FixedString<kRoom>* last, FixedString<kRoom>* to,
                                            void (*append)(FixedString<kRoom>* self, const char* text, size_t length)) {
    for (; first != last; ++first, ++to) {
        ClearString(to);
        append(to, first->Get(), first->length);
    }
    return to;
}

// _Uninitialized_backout_al: what is in [first, last) is destroyed at the end; Release() makes that range empty.
template <class T, class Allocator> struct Backout {
    T* first;               // 00
    T* last;                // 08
    Allocator* allocator;   // 10
    void (*destroyRange)(T* first, T* last, Allocator* allocator);
    __forceinline T* Release() {
        first = last;
        return last;
    }
    __forceinline ~Backout() { destroyRange(first, last, allocator); }
};

// copy(to, from) copy-constructs one item.
template <class T, class Allocator, class Copy>
__forceinline T* CopyGuarded(Allocator* allocator, const T* first, const T* last, T* to, Copy copy, void (*destroyRange)(T* first, T* last, Allocator* allocator)) {
    Backout<T, Allocator> backout = {to, to, allocator, destroyRange};
    for (; first != last; ++first) {
        copy(backout.last, first);
        ++backout.last;
    }
    return backout.Release();
}

template <size_t kRoom, class Allocator>
__forceinline FixedString<kRoom>* CopyTextsGuarded(Allocator* allocator, const FixedString<kRoom>* first, const FixedString<kRoom>* last, FixedString<kRoom>* to,
                                                   void (*append)(FixedString<kRoom>* self, const char* text, size_t length),
                                                   void (*destroyRange)(FixedString<kRoom>* first, FixedString<kRoom>* last, Allocator* allocator)) {
    return CopyGuarded(
        allocator, first, last, to, [append](FixedString<kRoom>* self, const FixedString<kRoom>* other) { ConstructCopy(self, other, append); }, destroyRange);
}

}  // namespace bnet
