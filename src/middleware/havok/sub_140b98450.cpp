// name: hkpCharacterStateManager::hkpCharacterStateManager  // src: LE_MAP (??0hkpCharacterStateManager@@QAE@XZ, matched by the vtables it references: hkpCharacterStateManager)
#include "types/hkpCharacterStateManager.h"
#include <intrin.h>
#include "global_names.h"

extern "C" char DAT_1419f6990[];

extern "C" long long sub_140b98450(long long managerRaw /* src: GUESS (high) */) {
    hkpCharacterStateManager* self = (hkpCharacterStateManager*)managerRaw;
    *(unsigned int*)&self->memSizeAndFlags = 0x1ffff;
    *(void**)self = hkpCharacterStateManager_vftable;
    __stosq((unsigned long long*)&self->registeredState[0], 0, 0xb);
    return managerRaw;
}
