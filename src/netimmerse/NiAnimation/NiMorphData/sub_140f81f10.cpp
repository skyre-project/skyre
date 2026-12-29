// name: NiMorphData::VectorDeletingDtor  // src: GUESS (confidence: medium) (array-form dtor loop over 0x20-byte elements gated by flags&2, frees block when flags&1)
// vector deleting dtor helper: runs element dtors (flags&2 array form) and frees (flags&1)
extern "C" long long NiMorphData_MorphTarget_dtor(void* self);  // 140f81930
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void operator_delete_array_sized(void* block, unsigned long long size);  // 1415a7f50

extern "C" void* sub_140f81f10(char* elems /* src: GUESS (medium) */, int flags /* src: GUESS (high) */) {
    try {
        if ((flags & 2) != 0) {
            CRT_EHVectorDestructorIterator(elems, 0x20, *(unsigned long long*)(elems - 8), (void (*)(void*))NiMorphData_MorphTarget_dtor);  // src: GUESS (low)
            if ((flags & 1) != 0)
                operator_delete_array_sized(elems - 8, 0x20ULL * *(unsigned long long*)(elems - 8) + 8);
            return elems - 8;
        }
        NiMorphData_MorphTarget_dtor(elems);  // src: GUESS (low)
        if ((flags & 1) != 0)
            operator_delete_sized(elems, 0x20);
        return elems;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
