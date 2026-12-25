// name: GFxLoadData::GetEntry  // src: GUESS (confidence: low) (reads 12 bytes from the table at +1A0, under the lock as long as the file is being loaded)
// Reads one entry of the table. While the file is still being loaded, another thread may add entries, so the table has to be locked.
#include <stddef.h>

namespace {
struct CriticalSection {
    char unk00[0x28];  // 00
};
struct Entry {  // 10 bytes
    void* unk00;                        // 00
    unsigned unk08;                     // 08
    unsigned pad0C;                     // 0C
};
static_assert(sizeof(Entry) == 0x10, "layout");

struct LoadData {
    char unk00[0xD4];                   // 00
    int loadState;                      // D4
    char unkD8[0xA0];                   // D8
    CriticalSection lock;               // 178
    Entry* entries;                     // 1A0
};
static_assert(offsetof(LoadData, loadState) == 0xD4 && offsetof(LoadData, lock) == 0x178 && offsetof(LoadData, entries) == 0x1A0, "layout");
constexpr int kLoadFinished = 2;  // src: GUESS (confidence: medium)
}  // namespace

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CriticalSection* section);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CriticalSection* section);

static __forceinline void CopyEntry(const LoadData* self, int index, Entry* result) {
    const Entry& entry = self->entries[index];
    result->unk00 = entry.unk00;
    result->unk08 = entry.unk08;
}

extern "C" Entry* sub_140d80c80(LoadData* self, Entry* result, int index) {
    if (self->loadState >= kLoadFinished) {
        CopyEntry(self, index, result);
        return result;
    }
    EnterCriticalSection(&self->lock);
    CopyEntry(self, index, result);
    LeaveCriticalSection(&self->lock);
    return result;
}
