// name: GFxWStringBuffer::operator=  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.946, 2 matched callees agree; declared GFxWStringBuffer & GFxWStringBuffer::operator=(GString const &))
// sub_140e2e590: calls sub_140cfeb40(a2); if sub_140e2e6d0(a1, v) && v, calls sub_140d04c20(*a1, (*a2 & ~3) + 0xc, v); returns a1.
#include "types/GString__DataDesc.h"
#include "types/GString.h"
extern "C" unsigned long long GString_GetLength(unsigned long long* p);  // 140cfeb40
extern "C" unsigned char GFxWStringBuffer_Resize(unsigned short** self, unsigned long long v);  // 140e2e6d0
extern "C" void GUTF8Util_DecodeString(void* rcx, void* rdx, unsigned long long r8);  // 140d04c20

extern "C" unsigned short** sub_140e2e590(unsigned short** object /* src: GUESS (low) */, GString* string) {
    unsigned long long length = GString_GetLength((unsigned long long*)string);
    if (GFxWStringBuffer_Resize(object, length) && length)
        GUTF8Util_DecodeString(*object, ((GString__DataDesc*)(string->_dataDesc.unk00 & ~3ULL))->Data, length);
    return object;
}
