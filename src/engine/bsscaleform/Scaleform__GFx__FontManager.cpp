// Scaleform__GFx__FontManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Scaleform__GFx__FontManager.h
#include "types/Scaleform__GFx__FontManager.h"
#include "types/GFxFontManager.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140dfafd0_node_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140dfafd0_node_h {
    unsigned char _pad_0[0x20];
    unsigned char entries[0x8];  // 20  src: GUESS (low)
};
}

namespace {
// Struct_140dfafd0_node_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140dfafd0_node_el {
    long long font;                    // 00  src: GUESS (low)
    unsigned char _pad_8[0x10];         // 08
};
}

namespace {
// Struct_140dfafd0_x20: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140dfafd0_x20 {
    unsigned char _pad_0[0x8];
    long long unk08;  // 08
};
}

namespace {
// Struct_140dfafd0_cursor: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140dfafd0_cursor {
    unsigned char _pad_0[0x8];
    unsigned long long sizeMask;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140dfafd0_cursor_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140dfafd0_cursor_el {
    unsigned char _pad_0[0x10];
    unsigned char probe[0x8];  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_140dfafd0_entriesSlot: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140dfafd0_entriesSlot {
    unsigned char _pad_0[0x10];
    long long probe;  // 10  src: GUESS (medium)
};
}
namespace {
// Struct_140dfafd0_entries: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dfafd0_entries {
    unsigned char _pad_0[0x8];
    unsigned long long maxIndex;           // 08  src: GUESS (low)
    unsigned char firstProbe[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140dfafd0_entries) == 0x18, "Struct_140dfafd0_entries layout");
}
namespace {
// Struct_140dfafd0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dfafd0_node {
    unsigned char _pad_0[0x8];
    long long sizeMask;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dfafd0_node) == 0x10, "Struct_140dfafd0_node layout");
}
namespace {
// Struct_140dfafd0_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dfafd0_result {
    unsigned char _pad_0[0x8];
    long long sizeMask;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dfafd0_result) == 0x10, "Struct_140dfafd0_result layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;

// sub_140dfafd0  name: Scaleform::GFx::FontManager::CleanCache  // src: FO4_PDB (Scaleform::GFx::FontManager::CleanCache, Diaphora partial match (Same nodes, edges, loops and strongly connected components, ratio 0.878), agrees with candidate rank 1)
long long Scaleform__GFx__FontManager::CleanCache() {
    SKD_FN(140dfafd0);
    GFxFontManager* self /* src: GUESS (medium) */ = (GFxFontManager*)this;  // src: GUESS (confidence: low) (read off the code: self -> GFxFontManager)
    long long* entriesSlot = (long long*)&self->CreatedFonts;  // src: GUESS (medium)
    Struct_140dfafd0_entries* entries = (Struct_140dfafd0_entries*)*entriesSlot;  // src: GUESS (medium)
    unsigned long long index = 0;  // src: GUESS (medium)
    long long* cursor;  // src: GUESS (medium)
    if (entries) {
        unsigned long long maxIndex = entries->maxIndex;  // src: GUESS (medium)
        char* probe = (char*)&entries->firstProbe;  // src: GUESS (medium)
        do {
            if (*(long long*)probe != -2) break;  // -2 marks an empty slot
            ++index;
            probe += 0x18;
        } while (index <= maxIndex);
        cursor = entriesSlot;
    } else {
        cursor = 0;
    }
    while (cursor) {
        Struct_140dfafd0_node* node = (Struct_140dfafd0_node*)*cursor;  // src: GUESS (medium)
        if (!node || (long long)index > node->sizeMask) break;
        ((Struct_140dfafd0_x20*)(((Struct_140dfafd0_node_el*)((Struct_140dfafd0_node_h*)node)->entries)[index].font))->unk08 = 0;
        unsigned long long nodeMax = ((Struct_140dfafd0_cursor*)(*cursor))->sizeMask;  // src: GUESS (medium)
        if ((long long)index <= (long long)nodeMax && ++index <= nodeMax) {
            char* probe2 = (char*)&((Struct_140dfafd0_cursor_el*)(*cursor))[index].probe[0];  // src: GUESS (medium)
            do {
                if (*(long long*)probe2 != -2) break;  // -2 marks an empty slot
                ++index;
                probe2 += 0x18;
            } while (index <= nodeMax);
        }
    }
    Struct_140dfafd0_result* result = (Struct_140dfafd0_result*)*entriesSlot;  // src: GUESS (medium)
    if (*entriesSlot) {
        long long offset = 0;  // src: GUESS (medium)
        long long remaining = result->sizeMask + 1;  // src: GUESS (medium)
        do {
            if (((Struct_140dfafd0_entriesSlot*)((char*)(*entriesSlot) + offset))->probe != -2)
                *(long long*)(*entriesSlot + offset + 0x10) = -2;
            offset += 0x18;
            --remaining;
        } while (remaining);
        // free the table through the allocator's vtable
        result = (Struct_140dfafd0_result*)((long long (*)(void*, long long))GMemory_pGlobalHeap->vtbl->Free)(GMemory_pGlobalHeap, *entriesSlot);
        *entriesSlot = 0;
    }
    return (long long)result;
}
