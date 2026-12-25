// name: vector_void_ptr_Emplace_reallocate  // src: GUESS (confidence: high) (grow-by-1.5x reallocation inserting value at position, relocating old elements, returns inserted slo)
// sub_14011a950 -- vector<void*>::_Emplace_reallocate(where, val): grow-by-1.5x reallocation that
// inserts *val at `where`, relocates the old elements around it, releases the old block
// (big-block aligned-allocation header check) and returns the pointer to the inserted slot.
#include <string.h>
extern "C" void* MemoryManager_AllocAligned_0ec50(unsigned long long);  // 14010ec50
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" __declspec(noreturn) void ThrowLengthError_1ac60(void);
struct PtrVec { long long first; long long last; long long end; };
extern "C" long long sub_14011a950(PtrVec* v, void* where, unsigned long long* val) {
    long long first = v->first;
    long long whereoff = ((long long)where - first) >> 3;
    long long oldsize = (v->last - first) >> 3;
    if (oldsize == 0x1fffffffffffffffLL) {
        ThrowLengthError_1ac60();
    }
    unsigned long long oldcap = (unsigned long long)(v->end - first) >> 3;
    unsigned long long newsize = (unsigned long long)oldsize + 1;
    unsigned long long newcap = newsize;
    if (oldcap <= 0x1fffffffffffffffULL - (oldcap >> 1)) {
        newcap = (oldcap >> 1) + oldcap;
        if (newcap < newsize) newcap = newsize;
    }
    long long bytes = (long long)(newcap * 8);
    if (newcap > 0x1fffffffffffffffULL) bytes = -1;
    char* nv = (char*)MemoryManager_AllocAligned_0ec50((unsigned long long)bytes);
    *(unsigned long long*)(nv + whereoff * 8) = *val;
    char* src = (char*)v->first;
    char* dst;
    size_t tail;
    if (where == (void*)v->last) {
        tail = v->last - (long long)src;
        dst = nv;
        where = src;
    } else {
        memmove(nv, src, (size_t)((long long)where - (long long)src));
        tail = (size_t)(v->last - (long long)where);
        dst = nv + (whereoff + 1) * 8;
    }
    memmove(dst, where, tail);
    long long old = v->first;
    if (old != 0) {
        unsigned long long sz = (unsigned long long)(v->end - old) & 0xfffffffffffffff8ULL;
        long long p = old;
        if (sz >= 0x1000) {
            p = *(long long*)(old - 8);
            sz += 0x27;
            if ((unsigned long long)(old - p - 8) > 0x1f) _invalid_parameter_noinfo_noreturn();
        }
        operator_delete_sized((void*)p, sz);
    }
    v->first = (long long)nv;
    v->last = (long long)nv + (long long)newsize * 8;
    v->end = (long long)(newcap * 8) + (long long)nv;
    return v->first + whereoff * 8;
}
