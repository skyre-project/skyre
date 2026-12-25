// name: hkPhysicsCommandMachineProcess  // src: HAVOK_SDK (called from a matched function 0.859, 2 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkPhysicsCommandMachineProcess(hkpWorld *,hkpPhysicsCommand *,int))
// Carries out physics commands that the threads of a step have written one after the other; an unknown command ends it.
#include <stddef.h>

struct hkpConstraintInstance;
struct hkpWorld;

namespace {
enum CommandType : unsigned char {  // hkpPhysicsCommand
    kAddConstraintToLockedIsland = 0,
    kRemoveConstraintFromLockedIsland = 1,
};
struct Command {
    CommandType type;                   // 00
    unsigned char pad01[7];             // 01
    hkpConstraintInstance* constraint;  // 08
};
struct AddConstraintCommand : Command {
    int priority;                       // 10
    unsigned int pad14[3];              // 14
};
static_assert(sizeof(Command) == 0x10 && offsetof(AddConstraintCommand, priority) == 0x10 && sizeof(AddConstraintCommand) == 0x20, "Command layout");
}  // namespace

extern "C" void hkpWorldOperationUtil_removeConstraintFromCriticalLockedIsland(hkpWorld* world, hkpConstraintInstance* constraint);  // 140b5e940: hkpWorldOperationUtil::removeConstraintFromCriticalLockedIsland
extern "C" void addConstraintToCriticalLockedIsland(hkpWorld* world, hkpConstraintInstance* constraint, int priority);  // 141124730: adds a constraint to an island that is locked

extern "C" void sub_1411246c0(hkpWorld* world, const char* commands, int numBytes) {
    const char* const end = commands + numBytes;
    while (commands < end) {
        const auto* command = (const Command*)commands;
        switch (command->type) {
        case kAddConstraintToLockedIsland:
            addConstraintToCriticalLockedIsland(world, command->constraint, static_cast<const AddConstraintCommand*>(command)->priority);
            commands += sizeof(AddConstraintCommand);
            break;
        case kRemoveConstraintFromLockedIsland:
            hkpWorldOperationUtil_removeConstraintFromCriticalLockedIsland(world, command->constraint);
            commands += sizeof(Command);
            break;
        default:
            return;
        }
    }
}
