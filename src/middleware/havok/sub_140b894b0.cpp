// name: hkpConstraintSolverSetup::internalInitializeConstraintSolverResources  // src: GUESS (confidence: medium) (fills hkpConstraintSolverResources, as the library declares it, from a buffer)
// Divides the solver's buffer. Of 65 parts the velocity accumulators get 10, the backup of their transforms 5 and the Jacobians 40, which the
// classes of priority share in the given ratios; the rest is for the temporary values of the elements. Everything starts at a multiple of 16.
#include <stddef.h>

namespace {

constexpr int kNumPriorityClasses = 3;

struct Section {  // hkpConstraintSolverResources::BufferState
    char* begin;                        // 00
    char* end;                          // 08
    char* current;                      // 10
    char* lastProcessed;                // 18
};
struct SolverResources {  // hkpConstraintSolverResources
    const void* stepInfo;                  // 00
    const void* solverInfo;                // 08
    const void* constraintQueryIn;         // 10
    char* accumulators;                    // 18
    char* accumulatorsEnd;                 // 20
    char* accumulatorsCurrent;             // 28
    char* accumulatorsBackup;              // 30
    char* accumulatorsBackupEnd;           // 38
    Section schemas[kNumPriorityClasses];  // 40
    unsigned char priorityClassMap[6];     // A0
    unsigned char padA6[2];                // A6
    char* elemTemp;                        // A8
    char* elemTempEnd;                     // B0
    char* elemTempCurrent;                 // B8
    char* elemTempLastProcessed;           // C0
};
static_assert(sizeof(Section) == 0x20 && offsetof(SolverResources, schemas) == 0x40 && offsetof(SolverResources, elemTemp) == 0xA8 &&
                  sizeof(SolverResources) == 0xC8,
              "hkpConstraintSolverResources layout");

constexpr int kAlignment = 16;
constexpr int kNumParts = 65;
constexpr int kAccumulatorParts = 10;
constexpr int kBackupParts = 5;
constexpr int kSchemaParts = 40;

__forceinline char* AlignDown(char* address) { return (char*)((unsigned long long)address & ~(unsigned long long)(kAlignment - 1)); }

}  // namespace

extern "C" void hkMemUtil_memCpy(void* to, const void* from, int numBytes);  // 140aaa8a0: hkString::memCpy

extern "C" void sub_140b894b0(const void* stepInfo, const void* solverInfo, const void* constraintQueryIn, char* buffer, int bufferSize,
                              const unsigned char* priorityClassMap, const float* priorityClassRatios, SolverResources* resources) {
    resources->stepInfo = stepInfo;
    resources->solverInfo = solverInfo;
    resources->constraintQueryIn = constraintQueryIn;
    hkMemUtil_memCpy(resources->priorityClassMap, priorityClassMap, sizeof(resources->priorityClassMap));

    const int size = bufferSize - bufferSize % kAlignment;
    char* const accumulators = AlignDown(buffer + kAlignment - 1);
    char* const backup = AlignDown(accumulators + kAccumulatorParts * size / kNumParts);
    char* section = AlignDown(backup + kBackupParts * size / kNumParts);
    resources->accumulators = accumulators;
    resources->accumulatorsEnd = backup;
    resources->accumulatorsBackup = backup;
    resources->accumulatorsBackupEnd = section;

    constexpr int kLostByAligning = kNumPriorityClasses * kAlignment;
    const float schemaSize = (float)(kSchemaParts * (size - kLostByAligning));  // times kNumParts
    for (int i = 0; i < kNumPriorityClasses; ++i) {
        Section& schemas = resources->schemas[i];
        schemas.begin = section;
        schemas.current = section;
        schemas.lastProcessed = section;
        const int share = (int)(long long)(schemaSize * priorityClassRatios[i] * (1.0f / kNumParts));
        section = AlignDown(section + (share + kAlignment));
        schemas.end = section;
    }

    resources->accumulatorsCurrent = resources->accumulators;
    resources->elemTemp = section;
    resources->elemTempEnd = buffer + size;
    resources->elemTempCurrent = section;
    resources->elemTempLastProcessed = section;
}
