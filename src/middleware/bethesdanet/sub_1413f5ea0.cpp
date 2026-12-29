// name: bnet_Vector38_EmplaceReallocate  // src: GUESS (confidence: medium) (std::vector<0x38-byte record>::_Emplace_reallocate(where) with a zeroed element)
// Grows the vector (1.5x, at least size+1; size == max 0x492492492492492 -> sub_141274240 length error), zeroes
// the new 0x38-byte element at `where` in the new block, moves [begin,where) and [where,end) around it
// (sub_1413f8bd0), adopts the block (sub_141402290). Returns the new element.
#include "global_names.h"  // global names

extern "C" void* (*DAT_143356368)(unsigned long long);
extern "C" void std_Uninitialized_move_f8bd0(void* first, void* last, void* dest, void* alloc);  // 1413f8bd0
extern "C" long long std_vector_Change_array_02290(long long* self, long long records, long long size, long long capacity);  // 141402290
extern "C" __declspec(noreturn) void std_vector_Xlen_74240();

extern "C" char* sub_1413f5ea0(long long* self, char* where) {
    const long long kSize = 0x38;
    long long idx = (where - (char*)self[0]) / kSize;
    long long size = (self[1] - self[0]) / kSize;
    if (size == 0x492492492492492LL)
        std_vector_Xlen_74240();
    unsigned long long newSize = (unsigned long long)size + 1;
    unsigned long long cap = (self[2] - self[0]) / kSize;
    unsigned long long half = cap >> 1;
    unsigned long long newCap;
    if (cap > 0x492492492492492ULL - half) {
        newCap = newSize;
    } else {
        newCap = half + cap;
        if (newCap < newSize)
            newCap = newSize;
    }
    char* buf = (char*)g_bnet_ModDetails_dtor_pItem(newCap * kSize);
    long long off = idx * kSize;
    long long* elem = (long long*)(buf + off);
    char* after = (char*)elem + kSize;
    elem[0] = 0;
    elem[1] = 0;
    elem[2] = 0;
    elem[3] = 0;
    elem[4] = 0;
    elem[5] = 0;
    elem[6] = 0;
    if (where == (char*)self[1]) {
        std_Uninitialized_move_f8bd0((char*)self[0], (char*)self[1], buf, self);
    } else {
        std_Uninitialized_move_f8bd0((char*)self[0], where, buf, self);
        std_Uninitialized_move_f8bd0(where, (char*)self[1], after, self);
    }
    std_vector_Change_array_02290(self, (long long)buf, newSize, newCap);
    return (char*)self[0] + off;
}
