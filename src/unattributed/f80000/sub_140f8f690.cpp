// name: ArrayDeleteWithCookie  // src: GUESS (confidence: medium) (null check, reads count cookie at p-8, destroys 0x24-byte elements, frees the 36*n+8 block)
// Array delete with count cookie: destroy 0x24-byte elements, then free block at p-8 (size 36*n+8).
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void operator_delete_array_sized(void* block, unsigned long long size);  // 1415a7f50
extern "C" void EmptyFunction_8faa0(void*);  // 140f8faa0

extern "C" void sub_140f8f690(void* elements /* src: GUESS (medium) */) {
    if (!elements)
        return;
    unsigned long long* cookie = (unsigned long long*)((char*)elements - 8);  // src: GUESS (medium) cookie holding the element count
    CRT_EHVectorDestructorIterator(elements, 0x24, *cookie, EmptyFunction_8faa0);
    unsigned long long count = *cookie;  // element count stored in the cookie  // src: GUESS (medium)
    operator_delete_array_sized(cookie, 0x24 * count + 8);
}
