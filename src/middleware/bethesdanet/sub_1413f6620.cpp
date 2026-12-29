// name: bnet_Vector5768_EmplaceReallocate  // src: GUESS (confidence: medium) (std::vector<0x5768-byte record>::_Emplace_reallocate(where) with a default-constructed element)
// Grows the vector (1.5x, at least size+1; size == max 0x2edc9445ed254 -> sub_141404340 length error), default-
// constructs the new element at `where` in the new block (memset 0, sub_14134f4e0, zero +0x5750..+0x5767), moves
// [begin,where) and [where,end) around it (sub_1413f8c80), adopts the block (sub_1414025c0). Returns the new element.
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_1413f6620_elem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413f6620_elem {
    unsigned char _pad_0[0x5750];
    long long unk5750;                  // 5750
    long long unk5758;                  // 5758
    long long unk5760;                  // 5760
};
static_assert(sizeof(Struct_1413f6620_elem) == 0x5768, "Struct_1413f6620_elem layout");
}

extern "C" void* (*DAT_143356368)(unsigned long long);
extern "C" void* crt_memset(void* dst, int c, size_t n);  // 1415a97f8
extern "C" char* bnet_Mods_ContentBase_ctor(char* self);  // 14134f4e0
extern "C" long long std_Uninitialized_move_0x5768(char* first, char* last, char* dest, void* alloc);  // 1413f8c80
extern "C" long long std_vector_Change_array_025c0(long long* vector, long long items, long long size, long long capacity);  // 1414025c0
extern "C" __declspec(noreturn) void std_vector_Xlen_04340();

extern "C" char* sub_1413f6620(long long* self, char* where) {
    const long long kSize = 0x5768;
    long long idx = (where - (char*)self[0]) / kSize;
    long long size = (self[1] - self[0]) / kSize;
    if (size == 0x2edc9445ed254LL)
        std_vector_Xlen_04340();
    unsigned long long newSize = (unsigned long long)size + 1;
    unsigned long long cap = (self[2] - self[0]) / kSize;
    unsigned long long half = cap >> 1;
    unsigned long long newCap;
    if (cap > 0x2edc9445ed254ULL - half) {
        newCap = newSize;
    } else {
        newCap = half + cap;
        if (newCap < newSize)
            newCap = newSize;
    }
    char* buf = (char*)g_bnet_ModDetails_dtor_pItem(newCap * kSize);
    long long off = idx * kSize;
    Struct_1413f6620_elem* elem = (Struct_1413f6620_elem*)(buf + off);
    char* after = (char*)elem + kSize;
    crt_memset(elem, 0, kSize);
    bnet_Mods_ContentBase_ctor((char*)elem);
    elem->unk5750 = 0;
    elem->unk5758 = 0;
    elem->unk5760 = 0;
    if (where == (char*)self[1]) {
        std_Uninitialized_move_0x5768((char*)self[0], (char*)self[1], buf, self);
    } else {
        std_Uninitialized_move_0x5768((char*)self[0], where, buf, self);
        std_Uninitialized_move_0x5768(where, (char*)self[1], after, self);
    }
    std_vector_Change_array_025c0(self, (long long)buf, newSize, newCap);
    return (char*)self[0] + off;
}
