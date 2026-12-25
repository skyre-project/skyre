// name: DestroyCookieArray  // src: GUESS (confidence: medium) (reads count from 8-byte cookie before elements, runs element dtor sub_140f93c50 over 0x14-byte eleme)
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void operator_delete_array_sized(void* block, unsigned long long size);  // 1415a7f50
extern "C" void EmptyFunction_93c50(void* p);  // 140f93c50

// Vector deleting destructor helper: destroys a cookie-prefixed array of 0x14-byte elements and frees it.
extern "C" void sub_140f939b0(char* elements /* src: GUESS (medium) */) {
    if (elements) {
        // The element count is stored in the 8-byte cookie just before the first element.
        unsigned long long* cookie = (unsigned long long*)(elements - 8);  // src: GUESS (medium)
        CRT_EHVectorDestructorIterator(elements, 0x14, *(unsigned long long*)(elements - 8), EmptyFunction_93c50);
        // Free from the cookie address: 8-byte count header plus count * 0x14 bytes of elements.
        operator_delete_array_sized(cookie, 0x14ULL * *cookie + 8);
    }
}
