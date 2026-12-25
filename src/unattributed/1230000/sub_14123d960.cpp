// name: AStarQueue<BSPathSmootherPOVNode,BSPathSmootherPOVLink>::AStarQueue<BSPathSmootherPOVNode,BSPathSmootherPOVLink>  // src: FO4_PDB (order: between 14123bfb0 and 14123e040; same size, bytes alike, no other candidate close; FO4 size 41, here 41)
#include <string.h>
// sub_14123d960: init object: *(float*)p = -1.0f; memset(p+8, 0, 0xA0); return p
extern "C" void* crt_memset(void*, int, unsigned long long);  // 1415a97f8

extern "C" unsigned int* sub_14123d960(unsigned int* obj /* src: GUESS (medium) */) {
    *obj = 0xBF800000u;  // float -1.0f stored as raw bits
    crt_memset(obj + 2, 0, 0xA0);  // src: GUESS (low)
    return obj;  // src: GUESS (low)
}
