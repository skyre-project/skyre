// name: NiTMap<char const *,Setting *>::NewItem  // src: LE_MAP (by vtable slot, confidence: high: slot 0x5 of NiTMapBase<DFALL<NiTMapItem<char const *,Setting *> >,char const *,Setting *>; the LE vtables of the classes with this slot have it there)
// sub_1401479a0: ensure MM singleton init (once != 2), then allocate 0x18 bytes (tail call).
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names


extern "C" void* sub_1401479a0() {
    return MemoryManager::Instance().Allocate(0x18, 0, false);
}
