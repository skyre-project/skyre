// name: GFxWStringBuffer::operator=  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.907, 1 matched callees agree; declared GFxWStringBuffer & GFxWStringBuffer::operator=(char const *))
// sub_140e2e5f0: measure string a2 (max -1), if sub_140e2e6d0 accepts a1 and length nonzero, call sub_140d04c20(*a1, a2, len); returns a1.
extern "C" long long Utf8Length(const unsigned char* s, long long maxBytes);  // 140d05b60
extern "C" void GUTF8Util_DecodeString(void* p, const unsigned char* s, long long n);  // 140d04c20
extern "C" unsigned char GFxWStringBuffer_Resize(void* p, long long n);  // 140e2e6d0

extern "C" void** sub_140e2e5f0(void** object /* src: GUESS (low) */, const unsigned char* putf8str /* src: GUESS (medium) */) {
    long long n = Utf8Length(putf8str, -1);
    if (GFxWStringBuffer_Resize(object, n) && n)
        GUTF8Util_DecodeString(*object, putf8str, n);
    return object;
}
