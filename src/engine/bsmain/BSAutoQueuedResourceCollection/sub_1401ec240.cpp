// name: BSAutoQueuedResourceCollection::~BSAutoQueuedResourceCollection  // src: GUESS (confidence: low) (vector deleting dtor; reads count cookie at self-8, calls element dtor sub_1401ec230, frees block)
// Vector deleting destructor (count-prefixed array): sub_1401ec240
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void operator_delete_array_sized(void* block, unsigned long long size);  // 1415a7f50
extern "C" void EmptyFunction_ec230(void*);  // 1401ec230

extern "C" void* sub_1401ec240(void* obj /* src: GUESS (high) */, char flags /* src: GUESS (medium) */) {
    try {
        char* self = (char*)obj;  // src: GUESS (high) -- byte pointer, since self-8 is the count cookie
        if ((flags & 2) != 0) {
            CRT_EHVectorDestructorIterator(self, 8, *(unsigned long long*)(self - 8), EmptyFunction_ec230);
            if ((flags & 1) != 0)
                operator_delete_array_sized(self - 8, 8ULL * *(unsigned long long*)(self - 8) + 8);
            return self - 8;
        } else {
            if ((flags & 1) != 0)
                operator_delete_sized(obj, 0x8);
            return self;
        }
    } catch (...) {
        throw;
    }
}
