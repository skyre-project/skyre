// bnet_fixed_format.h -- bnet::FixedString: formatting a text, and the warnings where retail kept the questions to the log as
// functions for the memory channel. src: GUESS (confidence: high) (the messages name the class FixedString)
#pragma once
#include "bnet_fixed_string.h"

extern "C" bool sub_141258690(int level);    // the memory channel is muted
extern "C" bool sub_1412584b0(int level);    // the message is also reported to the server
extern "C" void* DAT_143351380;              // the log callback
extern "C" int DAT_1420d4ff0[];              // the lowest level of each channel
extern "C" int bnet_FormatText_Thunk(char* to, size_t room, const char* format, char* arguments);  // 14128f170: the length of the text, or -1

namespace bnet {

__forceinline void WarnFixedStringOutOfLine(const char* message) {
    const char* format = "FixedString Warning: %s\nAdd BNET_FIXED_STRING_ASSERTS preprocessor flag to trigger assert.";
    if (sub_141258690(3))
        return;
    if (DAT_143351380 && DAT_1420d4ff0[DAT_1420d5024] <= 3)
        bnet_Logger_Log_bnet_BdkMemoryLogT(3, format, message);
    if (sub_1412584b0(3))
        bnet_ReportLog_bdk_memory(3, format, message);
}

// FixedString::Append with a warning of the caller's choice for a missing text and for growth.
template <size_t kRoom, class Warn>
__forceinline void AppendTextWith(FixedString<kRoom>* self, const char* text, size_t length, const FixedStringFunctions<kRoom>& functions, Warn warn) {
    if (!text) {
        if (length != 0)
            warn("Appending FixedString with nullptr");
        return;
    }
    if (length == 0)
        return;
    if (HeapRoom(self) == 0 && self->length + length <= kRoom - 1) {
        AppendInline(self, text, length, functions);
        return;
    }
    bool wasInline = HeapRoom(self) == 0;
    size_t oldLength = self->length;
    size_t newLength = oldLength + length;
    FixedString_resize_68070(&self->heap, newLength + 1, &self->heap);
    if (wasInline) {
        warn("FixedString size exceeded original capacity, memory will be allocated");
        functions.copy(self->heap.first, HeapRoom(self), self->text, oldLength);
        self->text[0] = 0;
    }
    functions.copy(self->heap.first + oldLength, HeapRoom(self) - oldLength, text, length);
    self->heap.first[newLength] = 0;
    self->length = newLength;
}

// The longest text that fits without more memory.
template <size_t kRoom> __forceinline size_t CapacityOf(const FixedString<kRoom>* self) {
    return HeapRoom(self) ? HeapRoom(self) - 1 : kRoom - 1;
}

// FixedString::Format: measures the text, makes room, writes it. Returns the length, or -1 if the text could not be written whole.
template <size_t kRoom>
__forceinline int Format(FixedString<kRoom>* self, const char* format, char* arguments, void (*throwTooLong)(void* self),
                         void (*reserve)(Vector<char>* self, size_t size)) {
    int measured = bnet_FormatText_Thunk(nullptr, 0, format, arguments);
    if (measured < 0)
        return measured;
    size_t needed = (size_t)measured + 1;
    if ((size_t)measured > CapacityOf(self) && needed > kRoom) {
        WarnFixedStringOutOfLine("FixedString size exceeded original capacity, memory will be allocated");
        if (needed > HeapRoom(self)) {
            if (needed > ~(size_t)0 >> 1)
                throwTooLong(self);
            reserve(&self->heap, needed);
        }
    }
    size_t room = HeapRoom(self);
    int length = bnet_FormatText_Thunk(room ? self->heap.first : self->text, room ? room : kRoom, format, arguments);
    if (length >= 0 && (size_t)length <= CapacityOf(self)) {
        self->length = length;
        return length;
    }
    self->length = CapacityOf(self);
    return -1;
}

// ---- the same with a warning of the caller's choice (added by agent 5, round 2) ---------------------------------------
// warn() is called when the text needs more room than the string has and than its buffer offers.
template <size_t kRoom, class Warn>
__forceinline int FormatWith(FixedString<kRoom>* self, const char* format, char* arguments, void (*throwTooLong)(void* self),
                             void (*reserve)(Vector<char>* self, size_t size), Warn warn) {
    int measured = bnet_FormatText_Thunk(nullptr, 0, format, arguments);
    if (measured < 0)
        return measured;
    size_t needed = (size_t)measured + 1;
    if ((size_t)measured > CapacityOf(self) && needed > kRoom) {
        warn();
        if (needed > HeapRoom(self)) {
            if (needed > ~(size_t)0 >> 1)
                throwTooLong(self);
            reserve(&self->heap, needed);
        }
    }
    size_t room = HeapRoom(self);
    int length = bnet_FormatText_Thunk(room ? self->heap.first : self->text, room ? room : kRoom, format, arguments);
    if (length >= 0 && (size_t)length <= CapacityOf(self)) {
        self->length = length;
        return length;
    }
    self->length = CapacityOf(self);
    return -1;
}

}  // namespace bnet
