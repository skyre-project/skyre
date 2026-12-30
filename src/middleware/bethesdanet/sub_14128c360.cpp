// name: bnet::Logger::IsMuted  // src: GUESS (confidence: medium) (parameters category and level: gives a global flag for category 9 and for levels from 3, else false; read in full with six callers: each writes no message if it is true)
// Checks if category is 9 or level is at least 3, returning global flag DAT_143351351.
#include <stdint.h>

extern "C" bool DAT_143351351;

extern "C" bool sub_14128c360(int library /* src: GUESS (low) */, int level /* src: GUESS (medium) */) {
    if (library == 9 || level >= 3)
        return DAT_143351351;
    return false;
}
