// name: SaveGraphVariables  // src: GUESS (confidence: medium) (what it does: writes name, kind and value of the graph's variables to a stream)
// Writes the variables of a behaviour graph: for each its name, whether it is a word, and the value.
#include "havok_simd.h"
#include "types/hkbBehaviorGraph.h"
#include "types/hkbBehaviorGraphData.h"
#include "types/hkbVariableInfo.h"
#include "types/hkbVariableValue.h"
#include "types/hkbVariableValueSet.h"
#include "global_names.h"  // global names

extern "C" bool DAT_1420c7978;  // also write the variables that still have their initial value

namespace {

struct NameEntry {  // an element of the hash table from variable names to indices
    const char* name;                   // 00
    int index;                          // 08
    unsigned int pad0C;                 // 0C
    NameEntry* next;                    // 10  null: the element is free
};
static_assert(sizeof(NameEntry) == 0x18, "NameEntry layout");

struct NameTable {  // BSTHashMap
    unsigned int unk00;                 // 00
    unsigned int capacity;              // 04
    unsigned char unk08[0x18];          // 08
    NameEntry* entries;                 // 20
};
static_assert(offsetof(NameTable, entries) == 0x20, "NameTable layout");

struct OutputStream {
    virtual void unk00();
    virtual void unk08();
    virtual void unk10();
    virtual void WriteVector(const clib::hkVector4f& value);  // 18
    virtual void unk20();
    virtual void unk28();
    virtual void WriteBool(const bool& value);  // 30
    virtual void unk38();
    virtual void unk40();
    virtual void WriteInt(const int& value);  // 48
    virtual void unk50();
    virtual void WriteString(const char* const& value);  // 58
};

struct Target {
    const hkbBehaviorGraph* graph;      // 00
    OutputStream* stream;               // 08
};

constexpr int kPointer = 5;  // hkbVariableInfo::VARIABLE_TYPE_POINTER; words are below it, vectors above

}  // namespace

static __forceinline int TypeOf(const hkbBehaviorGraph* graph, int index) { return graph->data->variableInfos.items[index].type; }
static __forceinline const hkbVariableValueSet& ValuesOf(const hkbBehaviorGraph* graph) {
    return *(const hkbVariableValueSet*)graph->variableValueSet.unk00;
}
static __forceinline int Word(const hkbVariableValueSet& values, int index) { return values.wordVariableValues.items[index].value; }
// The word of a vector variable is its place in the array of vectors.
static __forceinline const clib::hkVector4f& Vector(const hkbVariableValueSet& values, int index) {
    return values.quadVariableValues.items[Word(values, index)];
}

static __forceinline bool IsNearlyEqual(const clib::hkVector4f& a, const clib::hkVector4f& b) {
    const __m128 difference = hksimd::Abs(_mm_sub_ps(_mm_loadu_ps(&a.x), hksimd::Vec(b)));
    return (unsigned char)_mm_movemask_ps(_mm_cmple_ps(difference, _mm_set1_ps(0.001f))) == 0xF;
}

static __forceinline bool IsWritten(const hkbBehaviorGraph* graph, int index) {
    const hkbVariableValueSet& initial = *graph->data->variableInitialValues;
    const int type = TypeOf(graph, index);
    if (type < kPointer && Word(ValuesOf(graph), index) != Word(initial, index)) return true;
    // Retail has this the wrong way round: vectors are written when they did NOT change.
    if (type > kPointer && IsNearlyEqual(Vector(ValuesOf(graph), index), Vector(initial, index))) return true;
    return bAlwaysSaveAllInfo_Animation;
}

extern "C" int sub_140bd5300(const NameTable* names, const Target* target) {
    if (!names->entries) return 1;
    const NameEntry* const end = names->entries + names->capacity;
    for (const NameEntry* entry = names->entries; entry != end; ++entry) {
        if (!entry->next) continue;
        const int index = entry->index;
        if (!IsWritten(target->graph, index)) continue;

        const char* name = entry->name;
        target->stream->WriteString(name);
        if (TypeOf(target->graph, index) < kPointer) {
            target->stream->WriteBool(true);
            target->stream->WriteInt(Word(ValuesOf(target->graph), index));
        } else {
            target->stream->WriteBool(false);
            target->stream->WriteVector(Vector(ValuesOf(target->graph), index));
        }
    }
    return 1;
}
