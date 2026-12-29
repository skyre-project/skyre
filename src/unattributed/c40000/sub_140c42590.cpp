// name: ReadNestedElementArrays  // src: GUESS (confidence: low) (reads counts from stream, resizes BSTArray of 0x20-stride elements, then reads nested 8-byte sub-arr)
// Loads a table of movement speeds from a file: an array of arrays of arrays of number pairs. Each array is stored as its
// length and its items.
#include <stddef.h>
#include "bst_array_raw.h"
#include "types/NiBinaryStream.h"

struct SpeedSample {
    float unk00;
    float unk04;
};
struct SpeedRow {
    float key;                          // 00
    BSTArrayRaw samples;                // 08  SpeedSample
};
struct SpeedTable {
    float key;                          // 00
    BSTArrayRaw rows;                   // 08  SpeedRow
};
struct SpeedData {
    void* unk00;                        // 00
    BSTArrayRaw tables;                 // 08  SpeedTable
};
static_assert(sizeof(SpeedRow) == 0x20 && sizeof(SpeedTable) == 0x20, "speed record layout");

extern "C" bool BSTArrayHeapAllocator_Allocate(void* array, unsigned int capacity, int elementSize);  // 140ce0cd0: BSTArrayHeapAllocator::Allocate
extern "C" bool BSTArrayHeapAllocator_Reallocate(void* array, unsigned int capacity, unsigned int frontCount, unsigned int gap, unsigned int tailCount, unsigned int elementSize);  // 140ce0d50: BSTArrayHeapAllocator::Reallocate
extern "C" void BSTArray_dtor_42d70(BSTArrayRaw* rows);  // 140c42d70: destroys an array of SpeedRow
extern "C" void BSTArray_ConstructItems_42e20(BSTArrayRaw* rows, unsigned int first, unsigned int count);  // 140c42e20: constructs SpeedRows
extern "C" void DestroyElementRange_42ee0(BSTArrayRaw* rows, unsigned int first, unsigned int count);  // 140c42ee0: destroys them
extern "C" void sub_140c42e80(BSTArrayRaw* tables, unsigned int first, unsigned int count);  // constructs SpeedTables
extern "C" void sub_140c42f50(BSTArrayRaw* tables, unsigned int first, unsigned int count);  // destroys them

typedef unsigned int ReadFunction(NiBinaryStream* stream, void* buffer, unsigned int bytes, int* elementSize, int elementCount);
typedef void RangeFunction(BSTArrayRaw* array, unsigned int first, unsigned int count);

template <class T>
static __forceinline void Read(NiBinaryStream* stream, T* value) {
    int elementSize = sizeof(T);
    ReadFunction* read = (ReadFunction*)((NiBinaryStream*)stream)->_readFn;  // Archive::_readFn
    stream->_absoluteCurrentPos += read(stream, value, sizeof(T), &elementSize, 1);
}

static __forceinline bool Grow(BSTArrayRaw* array, unsigned int capacity, unsigned int usedCount, unsigned int elementSize) {
    if (array->capacity == 0)
        return BSTArrayHeapAllocator_Allocate(array, capacity, elementSize);
    return BSTArrayHeapAllocator_Reallocate(array, capacity, usedCount, 0, 0, elementSize);
}

// BSTArray::resize. Without memory for more elements the array stays as it is.
template <class T, class DestroyOne>
static __forceinline void Resize(BSTArrayRaw* array, unsigned int size, RangeFunction* construct, RangeFunction* destroy, DestroyOne destroyOne) {
    const unsigned int oldSize = array->size;
    if (size == 0) {
        T* items = (T*)array->data;
        for (unsigned int i = 0; items && i < oldSize; ++i)
            destroyOne(&items[i]);
    } else if (size < oldSize) {
        destroy(array, size, oldSize - size);
    } else if (size > oldSize) {
        if (size > array->capacity && !Grow(array, size, oldSize, sizeof(T)))
            return;
        construct(array, array->size, size - array->size);
    }
    array->size = size;
}

static __forceinline void ResizeSamples(BSTArrayRaw* samples, unsigned int size) {
    if (size && size != samples->size && size > samples->capacity && !Grow(samples, size, samples->size, sizeof(SpeedSample)))
        return;
    samples->size = size;
}

extern "C" void sub_140c42590(SpeedData* self, NiBinaryStream* stream) {
    int unused;
    unsigned int tableCount = 0, rowCount = 0, sampleCount = 0;

    Read(stream, &unused);
    Read(stream, &tableCount);
    Resize<SpeedTable>(&self->tables, tableCount, sub_140c42e80, sub_140c42f50, [](SpeedTable* table) { BSTArray_dtor_42d70(&table->rows); });
    for (unsigned int t = 0; t < tableCount; ++t) {
        SpeedTable* table = (SpeedTable*)self->tables.data + t;
        Read(stream, &table->key);
        Read(stream, &rowCount);
        Resize<SpeedRow>(&table->rows, rowCount, BSTArray_ConstructItems_42e20, DestroyElementRange_42ee0, [](SpeedRow* row) { row->samples.Destroy(); });
        for (unsigned int r = 0; r < rowCount; ++r) {
            SpeedRow* row = (SpeedRow*)table->rows.data + r;
            Read(stream, &row->key);
            Read(stream, &sampleCount);
            ResizeSamples(&row->samples, sampleCount);
            for (unsigned int s = 0; s < sampleCount; ++s) {
                SpeedSample* sample = (SpeedSample*)row->samples.data + s;
                Read(stream, &sample->unk00);
                Read(stream, &sample->unk04);
            }
        }
    }
}
