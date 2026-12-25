// name: hkpGenericConstraintDataScheme::addCommandSizes  // src: GUESS (confidence: medium) (walks the commands of a generic constraint scheme and adds up its hkpConstraintInfo)
// Works out how much room the solver needs for a generic constraint: every command adds a fixed amount of memory, solver
// results and temporary values. The end command, or the end of the list, stops the walk.
#include "types/_hk.h"
#include "types/hkpConstraintInfo.h"

namespace {
struct CommandSize {
    unsigned char argumentCount;  // numbers that follow the command in the list
    unsigned char schemaBytes;
    unsigned char solverResults;
    unsigned char solverElemTemps;
};

const int kEndCommand = 0;
const CommandSize kCommandSizes[] = {
    {},  // 0: the end
    {},
    {},
    {1},
    {1},
    {1},
    {1, 0x30, 1, 1},
    {0, 0x90, 3, 3},
    {},
    {},
    {},
    {},
    {1, 0x60, 2, 2},  // 12
    {0, 0x90, 3, 3},
    {1, 0x40, 1, 3},
    {1, 0x50, 1, 3},
    {1, 0x40, 1, 1},  // 16
    {1, 0x30, 1, 1},
    {1, 0x30, 1, 1},
    {2, 0x30, 1, 1},
    {1, 0x30, 1, 2},  // 20
    {1, 0x40, 1, 2},
    {},
    {},
    {1},  // 24
};
const unsigned int kCommandCount = sizeof(kCommandSizes) / sizeof(kCommandSizes[0]);
static_assert(kCommandCount == 25, "one entry per command");
}

extern "C" void sub_140b8c760(const clib::hkArrayOf<int32_t>* commands, hkpConstraintInfo* info) {
    const int* end = commands->items + commands->size;
    for (const int* command = commands->items; command < end; ++command) {
        if (*command == kEndCommand)
            return;
        if ((unsigned int)*command >= kCommandCount)
            continue;
        const CommandSize& size = kCommandSizes[*command];
        info->sizeOfSchemas += size.schemaBytes;
        info->numSolverResults += size.solverResults;
        info->numSolverElemTemps += size.solverElemTemps;
        command += size.argumentCount;
    }
}
