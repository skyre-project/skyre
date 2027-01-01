// crime_gold.h -- what the player owes one faction; the values of PlayerCharacter::crimeGoldMap.
// (our file, GPL-3.0-or-later)
#pragma once
#include "hash_map.h"
#include "scatter_body.h"

// src: GUESS (confidence: medium) (CrimeGoldStruct in the type of the map; the fields follow from the functions of PlayerCharacter that return them)
struct CrimeGold {
    int violent;                // 00  owed now
    int nonViolent;             // 04
    int nonViolentAccumulated;  // 08  everything ever owed
    int violentAccumulated;     // 0C

    __forceinline CrimeGold() : violent(0), nonViolent(0), nonViolentAccumulated(0), violentAccumulated(0) {}
};

// What the items stolen from one faction are worth; the values of PlayerCharacter::stolenItemValueMap.
struct StolenItemValue {
    int noCrime;  // 00  nobody saw the theft
    int crime;    // 04
};

extern "C" bool BSTScatterTable_Insert_66860(void* map, const void* key, const void* value, void* inserted) throw(...);  // 140766860

__forceinline void SetStolenItemValue(clib::BSTScatterTable& values, const uint64_t& faction, const StolenItemValue& value) {
    unsigned inserted;
    BSTScatterTable_Insert_66860(SCATTER_BODY(&values), &faction, &value, &inserted);
}
