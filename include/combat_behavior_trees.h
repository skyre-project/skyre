// combat_behavior_trees.h -- CombatBehaviorTreeManager: all combat behaviour trees by name. The one object is a static local.
// (our file, GPL-3.0-or-later)
#pragma once
#include "static_scatter_table.h"
#include "skd.h"

extern "C" char DAT_1420b3f78[];                         // the mark for the end of a chain
extern "C" void SKD_BY_ADDRESS(1405647f0)(void* table);  // the destructor of the table

struct StaticCombatBehaviorTrees {
    void* unk00;
    StaticScatterTable<DAT_1420b3f78, SKD_BY_ADDRESS(1405647f0)> trees;  // 08
};

__forceinline StaticCombatBehaviorTrees* GetCombatBehaviorTrees() {
    static StaticCombatBehaviorTrees manager;
    return &manager;
}
