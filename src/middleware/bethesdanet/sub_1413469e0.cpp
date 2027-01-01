// name: bnet::ServiceUrls::~ServiceUrls_1413469e0  // src: GUESS (confidence: medium) (vector destructor thunk (0x14 elements of size 0x448, dtor bnet::ServiceUrl::~ServiceUrl))
// sub_1413469e0: vector destructor thunk (0x14 elements of size 0x448, dtor sub_1412f9f40).
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*)) throw(...);  // 1415a7e5c
extern "C" void bnet_ServerAddress_dtor(void*) throw(...);  // 1412f9f40

extern "C" void sub_1413469e0(void* p) noexcept {
    CRT_EHVectorDestructorIterator(p, 0x448, 0x14, bnet_ServerAddress_dtor);
}
