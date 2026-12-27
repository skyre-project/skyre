// MiscStatManager__FindStatByCRC: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MiscStatManager__FindStatByCRC.h
#include "types/MiscStatManager__FindStatByCRC.h"
extern "C" int BSCRC32_GenerateCRC_e2240(void* out, const char* s, int mode);  // 140ce2240
extern "C" void* BSFixedString_assign_b11e0(void* self, void* other);  // 140eb11e0

// sub_14024a5a0  name: MiscStatManager::FindStatByCRC::Visit  // src: LE_MAP (?Visit@FindStatByCRC@MiscStatManager@@UAE?AW4ForEachResult@BSContainer@@ABVBSFixedString@@W4MISC_STAT_TYPE@2@H_N@Z, matched by vtable slot 0x0 of MiscStatManager::FindStatByCRC)
// body: MUDCRAB (unmapped/support/Obj24a5a0.cpp)
int MiscStatManager__FindStatByCRC::FindStatByCRC(void** name /* src: GUESS (medium) */) {
    SKD_FN(14024a5a0);
    unsigned crc = 0;  // src: GUESS (medium)
    BSCRC32_GenerateCRC_e2240(&crc, (char*)*name, 0);
    if (crc == this->targetCRC) {
        BSFixedString_assign_b11e0(&this->result, name);
        return 0;
    }
    return 1;
}
