// name: NiSmallObjectAllocator::NiSmallObjectAllocator  // src: LE_MAP (??0NiSmallObjectAllocator@@QAE@I@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140eb0ad0: construct a 0x100-entry table at this+0x20 and fill per-entry index/rate fields.
#include <stdint.h>

extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4
extern "C" void __cdecl NiFixedAllocator_ctor(void* p);  // 140eb06b0
extern "C" void __cdecl ClearEntriesAndDeleteCriticalSection(void* p);  // 140eb0700

extern "C" long long sub_140eb0ad0(long long table /* src: GUESS (medium) table base */) {
    EHVectorConstructorIterator((void*)table, 0x100, 0x100, NiFixedAllocator_ctor, ClearEntriesAndDeleteCriticalSection);  // src: GUESS (low)
    unsigned long long index = 1;  // src: GUESS (medium) 1-based entry index, runs to 0x100
    unsigned long long* entry = (unsigned long long*)(table + 0x20);  // src: GUESS (low) cursor over 0x20-byte entries
    do {
        entry[-1] = 0;
        *entry = 0;
        unsigned long long rate = 0x6400 / index;  // src: GUESS (medium) rate = 100 * 256 / index
        entry[-2] = 0;
        entry[1] = 0;
        entry[-4] = index;
        // Clamp rate to 0xFF; a zero result falls back to 8 * index.
        if (rate <= 0xFF) {
            if (!rate)
                rate = 8 * index;
        } else {
            rate = 0xFF;
        }
        *((unsigned char*)entry - 0x18) = rate;
        ++index;
        entry += 0x20;
    } while (index <= 0x100);
    return table;  // src: GUESS (low)
}
