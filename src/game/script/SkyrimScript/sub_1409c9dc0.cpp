// name: ScriptValueTable::ReadWriteEntries  // src: GUESS (confidence: low) (iterates 0x18-byte entries, byteswaps 4-byte values per stream flag, writes or reads through stream,)
// Writes a hash map of tables to a saved game: for every entry the key, the size of the table it leads to, and that table.
// Stops at the first error and returns false then.
#include <stdlib.h>
#include "types/SaveStorageWrapper.h"
struct BSStorage;

struct RecordTable;
struct MapValue {
    char unk00[8];
    char table[0x10];                   // 08
    unsigned int count;                 // 18
};
struct MapEntry {
    unsigned int key;                   // 00
    MapValue* value;                    // 08
    MapEntry* next;                     // 10  null in an unused entry

    __forceinline bool IsUsed() const { return next != nullptr; }
};
struct MapTable {  // BSTHashMap
    unsigned int unk00;                 // 00
    unsigned int capacity;              // 04
    char unk08[0x18];
    MapEntry* entries;  // 20
};
static_assert(sizeof(MapEntry) == 0x18, "MapEntry layout");

struct StreamBuffer {
    char unk00[0x10];
    unsigned int* position;  // 10
};
struct Writer {
    bool ok;                            // 00
    bool keysAreFormIDs;                // 01
    SaveStorageWrapper* stream;         // 08
};

extern "C" int BSStorage_PrepareStreamBuffer(void* stream, unsigned long long bytes);  // 1402fec00: makes room in the buffer; 0 = success
extern "C" bool GameScript_WriteFormIDToSave(BSStorage* stream, unsigned int formID);  // 1409cf9b0: GameScript::WriteFormIDToSave
extern "C" unsigned char SkyrimScript_QuestCallbackMgr_SaveWaitingScripts(void* table, void* writer);  // 1409c94f0: writes the inner table

static __forceinline bool Write(SaveStorageWrapper* stream, unsigned int value) {
    if (stream->swapBytes)
        value = _byteswap_ulong(value);
    if (!stream->useStreamBuffer || !stream->streamBuffer)
        return stream->Write(sizeof(value), &value) == 0;
    if (BSStorage_PrepareStreamBuffer(stream, sizeof(value)) != 0)
        return false;
    StreamBuffer* buffer = (StreamBuffer*)stream->streamBuffer;
    *buffer->position = value;
    ++buffer->position;
    return true;
}

static __forceinline bool WriteKey(const Writer* writer, unsigned int key) {
    if (!writer->ok)
        return false;
    return writer->keysAreFormIDs ? GameScript_WriteFormIDToSave(writer->stream, key) : Write(writer->stream, key);
}

static __forceinline bool WriteValue(const Writer* writer, MapValue* value) {
    SaveStorageWrapper* stream = writer->stream;
    if (!Write(stream, value->count))
        return false;
    Writer tableWriter;
    tableWriter.ok = true;
    tableWriter.stream = stream;
    SkyrimScript_QuestCallbackMgr_SaveWaitingScripts(value->table, &tableWriter);
    return tableWriter.ok;
}

extern "C" bool sub_1409c9dc0(const MapTable* map, Writer* writer) {
    if (!map->entries)
        return true;
    const MapEntry* end = map->entries + map->capacity;
    for (const MapEntry* entry = map->entries; entry < end; ++entry) {
        if (!entry->IsUsed())
            continue;
        writer->ok = WriteKey(writer, entry->key);
        writer->ok = writer->ok && entry->value && WriteValue(writer, entry->value);
        if (!writer->ok)
            return false;
    }
    return true;
}
