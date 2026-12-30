// name: bnet::ServiceUrls::~ServiceUrls_1412f9d70  // src: GUESS (confidence: low) (vector destructor call (ptr, 0x448 size, 0x14 count, bnet::ServiceUrl::~ServiceUrl dtor))
// sub_1412f9d70: vector destructor call (ptr, 0x448 size, 0x14 count, sub_1412f9f40 dtor)
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void bnet_ServerAddress_dtor(void* p);  // 1412f9f40

extern "C" void sub_1412f9d70(void* array /* src: GUESS (medium) */) {
    try {
        CRT_EHVectorDestructorIterator(array, 0x448, 0x14, bnet_ServerAddress_dtor);
    } catch (...) {
        throw;
    }
}
