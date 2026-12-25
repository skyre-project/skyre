// name: SetLatchedFloatsAndFlags  // src: GUESS (confidence: low) (stores two float globals, latches first flag once, writes second flag byte, returns firstFlag)
#include "global_names.h"  // global names
extern "C" float DAT_1420bac28;
extern "C" float DAT_1420bac2c;
extern "C" unsigned char DAT_1432566a0;
extern "C" unsigned char DAT_1432566a1;

// Latches two floats and two flags; the first flag is only taken while the latch byte is still clear.
extern "C" unsigned long long sub_1409381c0(float valueA /* src: GUESS (medium) */, float valueB /* src: GUESS (medium) */, unsigned char firstFlag /* src: GUESS (medium) */, unsigned char secondFlag /* src: GUESS (medium) */) {
    unsigned char latch = HUDChargeMeter_bHandItemsChanged;  // src: GUESS (medium) (stored flag byte)
    HUDChargeMeter_fPlayerLeftEnchantedItemCharge = valueA;
    if (!latch)
        latch = firstFlag;
    HUDChargeMeter_fPlayerRightEnchantedItemCharge = valueB;
    HUDChargeMeter_bHandItemsChanged = latch;
    HUDChargeMeter_bHandItemsDifferent = secondFlag;
    return firstFlag;  // src: GUESS (low)
}
