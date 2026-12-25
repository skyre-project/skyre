// name: GUTF8Util::EncodeChar  // src: GUESS (confidence: medium) (writes a character as UTF-8 into a buffer and moves the index)
// sub_140d05040: GFxUTF8Util::EncodeChar - UTF-8 encodes a UCS codepoint into a buffer and advances index
#include <stdint.h>

extern "C" void sub_140d05040(char* buf, unsigned long long* pIndex, uint32_t ucsChar) {
    if (ucsChar <= 0x7F) {
        buf[(*(int64_t*)pIndex)++] = ucsChar;
        return;
    }
    if (ucsChar <= 0x7FF) {
        buf[(*(int64_t*)pIndex)++] = (ucsChar >> 6) | 0xC0;
        goto tail1;
    }
    if (ucsChar <= 0xFFFF) {
        buf[(*(int64_t*)pIndex)++] = (ucsChar >> 12) | 0xE0;
        goto tail2;
    }
    if (ucsChar <= 0x1FFFFF) {
        buf[(*(int64_t*)pIndex)++] = (ucsChar >> 18) | 0xF0;
        goto tail3;
    }
    if (ucsChar <= 0x3FFFFFF) {
        buf[(*(int64_t*)pIndex)++] = (ucsChar >> 24) | 0xF8;
        goto tail4;
    }
    if (ucsChar <= 0x7FFFFFFF) {
        buf[(*(int64_t*)pIndex)++] = (ucsChar >> 30) | 0xFC;
        buf[(*(int64_t*)pIndex)++] = ((ucsChar >> 24) & 0x3F) | 0x80;
    tail4:
        buf[(*(int64_t*)pIndex)++] = ((ucsChar >> 18) & 0x3F) | 0x80;
    tail3:
        buf[(*(int64_t*)pIndex)++] = ((ucsChar >> 12) & 0x3F) | 0x80;
    tail2:
        buf[(*(int64_t*)pIndex)++] = ((ucsChar >> 6) & 0x3F) | 0x80;
    tail1:
        buf[(*(int64_t*)pIndex)++] = (ucsChar & 0x3F) | 0x80;
    }
}
