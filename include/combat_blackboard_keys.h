// combat_blackboard_keys.h -- the register of all keys of the combat blackboard: one table by name and one by number. It is a
// static local; every key puts itself in when it is made.
// (our file, GPL-3.0-or-later)
#pragma once
#include "mem_context.h"
#include "static_scatter_table.h"
#include "skd.h"

extern "C" char DAT_1420b96e8[], DAT_1420b96e4[];                 // the marks for the end of a chain
extern "C" void SKD_BY_ADDRESS(140810ea0)(void* table);           // the destructors of the tables
extern "C" void SKD_BY_ADDRESS(140810d20)(void* table);

struct CombatBlackboardKeys {
    void* unk00;
    StaticScatterTable<DAT_1420b96e8, SKD_BY_ADDRESS(140810ea0)> byName;  // 08
    void* unk30;
    StaticScatterTable<DAT_1420b96e4, SKD_BY_ADDRESS(140810d20)> byNumber;  // 38  src: GUESS (confidence: medium)
};
static_assert(sizeof(CombatBlackboardKeys) == 0x60, "CombatBlackboardKeys layout");

__forceinline CombatBlackboardKeys* GetCombatBlackboardKeys() {
    static CombatBlackboardKeys keys;
    return &keys;
}

extern "C" void SKD_BY_ADDRESS(140810230)(void* key);                     // ~CombatBlackboardKeyBase
extern "C" void SKD_BY_ADDRESS(1408108f0)(void* keys, void* key) throw(...);  // puts a key in both tables
extern "C" void SKD_BY_ADDRESS(140eb0f90)(void* string, const char* text) throw(...);  // BSFixedString::BSFixedString
extern "C" void SKD_BY_ADDRESS(140eb1100)(void* string);                  // ~BSFixedString

// A key of the blackboard: a name, and the class of its vtable for the type of the value. The constructor registers the key.
struct BlackboardKeyBase {
    __forceinline BlackboardKeyBase() {}
    __forceinline explicit BlackboardKeyBase(void* table) : vtable(table) {}
    __forceinline ~BlackboardKeyBase() { SKD_BY_ADDRESS(140810230)(this); }
    void* vtable;  // 00
};
struct BlackboardKeyName {
    void* data;
    __forceinline BlackboardKeyName(const char* text) { SKD_BY_ADDRESS(140eb0f90)(this, text); }
    __forceinline ~BlackboardKeyName() { SKD_BY_ADDRESS(140eb1100)(this); }
};
struct BlackboardKey : BlackboardKeyBase {
    BlackboardKeyName name;  // 08

    // For the static keys: their vtable is in the data of the exe already.
    __forceinline BlackboardKey(const char* text) throw(...) : name(text) { Register(); }
    __forceinline BlackboardKey(const char* text, void* vtableOfType) throw(...) : BlackboardKeyBase(vtableOfType), name(text) { Register(); }

private:
    __forceinline void Register() {
        AutoMemContext context(MC_AI_COMBAT);
        SKD_BY_ADDRESS(1408108f0)(GetCombatBlackboardKeys(), this);
    }
};
static_assert(sizeof(BlackboardKey) == 0x10, "BlackboardKey layout");
