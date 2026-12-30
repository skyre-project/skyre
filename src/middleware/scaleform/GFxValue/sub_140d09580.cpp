// name: GASStringManager::AllocateTextBuffers  // src: SCALEFORM_SDK (declared in GFxASString.h; allocates 0x7F8 bytes, aligns them to 8 and links the buffers into the free list)
// sub_140d09580: Scaleform pool grow: allocate a 0x7F8-byte chunk through the heap vtable (+0x50),
// align it to 8, chain it into the chunk list at a1+0x38 and thread its 126 16-byte nodes onto the
// free list at a1+0x30 (63-way unrolled in retail).

namespace {
// Struct_140d09580_pool_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d09580_pool_el {
    unsigned char unk00[0x10];          // 00
};
}

namespace {
// Struct_140d09580_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d09580_a1 {
    unsigned char _pad_0[0x18];
    char* heap;                        // 18  src: GUESS (medium)
    unsigned char _pad_20[0x10];
    unsigned long long freeList;           // 30  src: GUESS (medium)
    unsigned long long pageList;           // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d09580_a1) == 0x40, "Struct_140d09580_a1 layout");
}

namespace {
// Struct_140d09580_pool: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d09580_pool {
    unsigned char _pad_0[0x7E0];
    unsigned long long nextPage;          // 7E0  src: GUESS (medium)
    char* rawBlock;                       // 7E8  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d09580_pool) == 0x7F0, "Struct_140d09580_pool layout");
}
extern "C" long long sub_140d09580(char* allocator /* src: GUESS (medium) */) {
    char* heap = ((Struct_140d09580_a1*)allocator)->heap;
    char* raw = (*(char* (**)(char*, unsigned, int))(*(char**)heap + 0x50))(heap, 0x7F8u, 0);
    char* pool = (char*)(((unsigned long long)raw + 7) & ~7ULL);
    unsigned i = 0;
    if (pool) {
        ((Struct_140d09580_pool*)pool)->rawBlock = raw;
        ((Struct_140d09580_pool*)pool)->nextPage = ((Struct_140d09580_a1*)allocator)->pageList;
        *(char**)&((Struct_140d09580_a1*)allocator)->pageList = pool;
        do {
#define PUSH(k) { char* n = (char*)&((Struct_140d09580_pool_el*)pool)[(i + (k))]; *(unsigned long long*)n = ((Struct_140d09580_a1*)allocator)->freeList; *(char**)&((Struct_140d09580_a1*)allocator)->freeList = n; }
        PUSH(0);
        PUSH(1);
        PUSH(2);
        PUSH(3);
        PUSH(4);
        PUSH(5);
        PUSH(6);
        PUSH(7);
        PUSH(8);
        PUSH(9);
        PUSH(10);
        PUSH(11);
        PUSH(12);
        PUSH(13);
        PUSH(14);
        PUSH(15);
        PUSH(16);
        PUSH(17);
        PUSH(18);
        PUSH(19);
        PUSH(20);
        PUSH(21);
        PUSH(22);
        PUSH(23);
        PUSH(24);
        PUSH(25);
        PUSH(26);
        PUSH(27);
        PUSH(28);
        PUSH(29);
        PUSH(30);
        PUSH(31);
        PUSH(32);
        PUSH(33);
        PUSH(34);
        PUSH(35);
        PUSH(36);
        PUSH(37);
        PUSH(38);
        PUSH(39);
        PUSH(40);
        PUSH(41);
        PUSH(42);
        PUSH(43);
        PUSH(44);
        PUSH(45);
        PUSH(46);
        PUSH(47);
        PUSH(48);
        PUSH(49);
        PUSH(50);
        PUSH(51);
        PUSH(52);
        PUSH(53);
        PUSH(54);
        PUSH(55);
        PUSH(56);
        PUSH(57);
        PUSH(58);
        PUSH(59);
        PUSH(60);
        PUSH(61);
        PUSH(62);
#undef PUSH
            i += 0x3f;
        } while (i < 0x7e);
    }
    return i;
}
