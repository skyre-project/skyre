// name: GFxTextStyleManager::ClearStyles  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.825, 3 matched callees agree; declared void GFxTextStyleManager::ClearStyles(void))
// Iterates a 0x28-byte-entry table at *a1 (free marker -2), tears down live entries via sub_140dfeaf0/sub_140d403b0 and a vtable+0x60 call, then tail-calls sub_140e34980.
#include "types/Struct_140e346b0.h"
#include "types/Struct_140e34760.h"
#include <windows.h>
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e34ce0_tableData_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e34ce0_tableData_h {
    unsigned char _pad_0[0x30];
    unsigned char entryValues[0x8];  // 30  src: GUESS (medium)
};
}

namespace {
// Struct_140e34ce0_tableData_el_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e34ce0_tableData_el_b {
    char* entryValue;                        // 00  src: GUESS (medium)
    unsigned char _pad_8[0x20];         // 08
};
}

namespace {
// Struct_140e34ce0_tableData_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e34ce0_tableData_el {
    unsigned char _pad_0[0x10];
    unsigned char firstEntry[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char _pad_18[0x10];
};
static_assert(sizeof(Struct_140e34ce0_tableData_el) == 0x28, "Struct_140e34ce0_tableData_el layout");
}

namespace {
// Struct_140e34ce0_table: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e34ce0_table {
    unsigned char _pad_0[0x10];
    unsigned char entries[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140e34ce0_table) == 0x18, "Struct_140e34ce0_table layout");
}

namespace {
// Struct_140e34ce0_tableData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e34ce0_tableData {
    unsigned char _pad_0[0x8];
    long long unk08;  // 08
};
static_assert(sizeof(Struct_140e34ce0_tableData) == 0x10, "Struct_140e34ce0_tableData layout");
}

namespace {
// Struct_140e34ce0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e34ce0_obj {
    unsigned char _pad_0[0x48];
    unsigned char paragraphFormat[0x8];  // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140e34ce0_obj) == 0x50, "Struct_140e34ce0_obj layout");
}

extern "C" void GFxTextFormat_dtor(char* self);  // 140d403b0
extern "C" void GFxTextParagraphFormat_FreeTabStops(char* self);  // 140dfeaf0
extern "C" long long GHashSetBase_Clear_34980(Struct_140e34760* self);  // 140e34980
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" long long sub_140e34ce0(Struct_140e34760* tableHandle /* src: GUESS (low) */) {
    Struct_140e346b0* table = tableHandle->table;  // src: GUESS (medium)
    unsigned long long index = 0;  // src: GUESS (medium)
    Struct_140e34760* cursor = 0;  // src: GUESS (medium)
    if (table) {
        unsigned long long capacity = table->hashMask;  // src: GUESS (medium)
        char* entry = (char*)((Struct_140e34ce0_table*)table)->entries;  // src: GUESS (medium)
        do {
            if (*(long long*)entry != -2) break;
            ++index;
            entry += 0x28;
        } while (index <= capacity);
        cursor = tableHandle;
    }
    while (cursor) {
        Struct_140e346b0* tableData = cursor->table;  // src: GUESS (medium)
        if (!tableData || (long long)index > (long long)tableData->hashMask) break;
        // Live entry: release its sub-objects before advancing past it.
        Struct_140e34ce0_obj* obj = (Struct_140e34ce0_obj*)((Struct_140e34ce0_tableData_el_b*)((Struct_140e34ce0_tableData_h*)tableData)->entryValues)[index].entryValue;  // src: GUESS (medium)
        if (obj) {
            GFxTextParagraphFormat_FreeTabStops((char*)&obj->paragraphFormat);
            GFxTextFormat_dtor((char*)obj);
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, obj);
            tableData = cursor->table;
        }
        unsigned long long count = tableData->hashMask;  // src: GUESS (medium)
        if ((long long)index <= (long long)count && ++index <= count) {
            char* next = (char*)((Struct_140e34ce0_tableData_el*)tableData)[index].firstEntry;  // src: GUESS (medium)
            do {
                if (*(long long*)next != -2) break;
                ++index;
                next += 0x28;
            } while (index <= count);
        }
    }
    return GHashSetBase_Clear_34980(tableHandle);
}
