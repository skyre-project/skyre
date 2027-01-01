// NiBlendInterpolator: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiBlendInterpolator.h
// Part 4: methods whose helper headers / declarations cannot share a translation unit with NiBlendInterpolator.cpp.
#include <stdint.h>
#include "types/NiBlendInterpolator.h"
#include "types/Struct_NiBlendInterpolator_interpArray_el.h"

namespace {
// Struct_140f5cf10_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f5cf10_entry {
    long long interpolator;                    // 00  src: GUESS (medium)
    float weight;                        // 08  src: GUESS (medium)
    float secondWeight;                        // 0C  src: GUESS (low)
    signed char priority;                  // 10  src: GUESS (medium)
    unsigned char _pad_11[0x3];
    float easeSpinner;  // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f5cf10_entry) == 0x18, "Struct_140f5cf10_entry layout");
}
namespace {
struct Entry {
    void* ptr;
    uint32_t pad08;
    float weight;
    char pad10[0x10];
};
}

// sub_140f5c9a0  name: NiBlendInterpolator::GetHighestWeightedIndex  // src: FO4_PDB (NiBlendInterpolator::GetHighestWeightedIndex, Diaphora partial match (Same nodes, edges, loops and strongly connected components, ratio 0.834), agrees with candidate rank 1)
// sub_140f5c9a0: return cached index (+0x1B) if flag (+0x1A) == 1, else index of max positive weight (+0xC) in 0x20-stride array at +0x20 (or 0xFF)
uint8_t NiBlendInterpolator::GetHighestWeightedIndex() {
    SKD_FN(140f5c9a0);
    if (this->interpCount == 1)
        return this->singleIdx;

    uint8_t count = this->arraySize;  // src: GUESS (medium)
    uint8_t bestIdx = 0xFF;  // src: GUESS (medium)
    float bestWeight = 0.0f;  // src: GUESS (medium)

    for (uint8_t i = 0; i < count; ++i) {  // src: GUESS (medium)
        const Entry* e = &reinterpret_cast<const Entry*>(this->interpArray)[i];  // src: GUESS (medium)
        if (e->ptr && e->weight > bestWeight) {
            bestIdx = i;
            bestWeight = e->weight;
        }
    }

    if (bestIdx == 0xFF)
        return 0xFF;
    return bestIdx;
}

// sub_140f5cf10  name: NiBlendInterpolator::ComputeNormalizedWeightsFor2  // src: FO4_PDB (?ComputeNormalizedWeightsFor2@NiBlendInterpolator@@IEAAXXZ, matched within its source file (tools: small pool), confidence: medium: score 19.2, gap 10.3)
// sub_140f5cf10: NiBlendInterpolator -- compute the weights of the first two active entries (0x20-byte records at +0x20, count u8 at +0x19; priority is a SIGNED byte at +0x10).
void NiBlendInterpolator::ComputeNormalizedWeightsFor2() {
    SKD_FN(140f5cf10);
    unsigned char count;  // src: GUESS (medium) entry count at +0x19
    unsigned char index;  // src: GUESS (medium) loop counter over entries
    Struct_140f5cf10_entry* firstActive;  // src: GUESS (medium) first non-zero entry
    Struct_140f5cf10_entry* secondActive;  // src: GUESS (medium) second non-zero entry
    char* entries;  // src: GUESS (medium) array base at +0x20
    Struct_140f5cf10_entry* entry;  // src: GUESS (medium) current record
    float firstScale;  // src: GUESS (low) record +0x14 of first
    float secondScale;  // src: GUESS (low) record +0x14 of second
    float firstProduct;  // src: GUESS (low) first scale * +0x8
    float secondProduct;  // src: GUESS (low) second scale * +0x8
    signed char firstPriority;  // src: GUESS (medium) record +0x10 of first
    signed char secondPriority;  // src: GUESS (medium) record +0x10 of second
    float secondComplementProduct;  // src: GUESS (low) (1 - firstScale) * secondProduct
    float inverseSum;  // src: GUESS (low) reciprocal of normalising sum
    float secondWeight;  // src: GUESS (medium) weight written to second record
    float firstComplementProduct;  // src: GUESS (low) (1 - secondScale) * firstProduct
    float inverseSum2;  // src: GUESS (low) reciprocal of second normalising sum
    float inverseTotal;  // src: GUESS (low) reciprocal of total product
    float minWeight;  // src: GUESS (low) threshold read from +0x30
    unsigned char firstBumped;  // src: GUESS (low) flag: first record was zeroed

    count = this->arraySize;
    index = 0;
    firstActive = 0;
    secondActive = 0;
    if (count) {
        entries = (char*)this->interpArray;
        do {
            entry = (Struct_140f5cf10_entry*)&((Struct_NiBlendInterpolator_interpArray_el*)entries)[(unsigned long long)index];
            if (entry->interpolator) {
                if (firstActive) {
                    secondActive = entry;
                    break;
                }
                firstActive = entry;
            }
            ++index;
        } while (index < count);
    }
    firstScale = firstActive->easeSpinner;
    secondScale = secondActive->easeSpinner;
    firstProduct = firstScale * firstActive->weight;
    secondProduct = secondScale * secondActive->weight;
    if (firstProduct == 0.0f && secondProduct == 0.0f) {
        *(int*)&firstActive->secondWeight = 0;
        *(int*)&secondActive->secondWeight = 0;
        return;
    }
    firstPriority = firstActive->priority;
    secondPriority = secondActive->priority;
    if (firstPriority <= secondPriority) {
        if (firstPriority >= secondPriority) {
            inverseTotal = 1.0f / (secondProduct + firstProduct);
            secondWeight = inverseTotal * secondProduct;
            firstActive->secondWeight = inverseTotal * firstProduct;
        } else {
            if (secondScale == 1.0f) {
                *(int*)&firstActive->secondWeight = 0;
                goto LABEL_30;
            }
            firstComplementProduct = (1.0f - secondScale) * firstProduct;
            inverseSum2 = 1.0f / ((secondScale * secondProduct) + firstComplementProduct);
            firstActive->secondWeight = firstComplementProduct * inverseSum2;
            secondWeight = (secondProduct * secondActive->easeSpinner) * inverseSum2;
        }
    } else {
        if (firstScale == 1.0f) {
            firstActive->secondWeight = 1.0f;
            *(int*)&secondActive->secondWeight = 0;
            return;
        }
        secondComplementProduct = (1.0f - firstScale) * secondProduct;
        inverseSum = 1.0f / (secondComplementProduct + (firstScale * firstProduct));
        secondWeight = secondComplementProduct * inverseSum;
        firstActive->secondWeight = (firstScale * firstProduct) * inverseSum;
    }
    secondActive->secondWeight = secondWeight;
    if ((this->flags & 2) != 0) {
        if (secondWeight > firstActive->secondWeight) {
            *(int*)&firstActive->secondWeight = 0;
            *(int*)&secondActive->secondWeight = 0x3F800000;
        } else {
            *(int*)&firstActive->secondWeight = 0x3F800000;
            *(int*)&secondActive->secondWeight = 0;
        }
        return;
    }
    minWeight = this->weightThreshold;
    if (minWeight > 0.0f) {
        firstBumped = 0;
        if (minWeight > firstActive->secondWeight) {
            *(int*)&firstActive->secondWeight = 0;
            firstBumped = 1;
            minWeight = this->weightThreshold;
        }
        if (minWeight > secondActive->secondWeight || firstBumped) {
        LABEL_30:
            secondActive->secondWeight = 1.0f;
        }
    }
}
