// name: `anonymous namespace'::PersistentStringInfo::PersistentStringInfo  // src: LE_MAP (??0PersistentStringInfo@?A0x5ac1a06b@@QAE@PBD0@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140210ea0: a plugin file whose texts are translated: reads the texts of one kind (`extension`: .strings, .dlstrings, .ilstrings) in the game's
// language into the one tree that has them all, when they are needed first. Gives the number of the file, under which the tree has its texts.
// locals: src: GUESS (confidence: high) (named from their use)
#include <intrin.h>
#include "lstr1_common.h"
#include "types/MemoryManager.h"
#include "types/Struct_140210ea0.h"
#include "global_names.h"  // global names

namespace {
// Struct_140210ea0_MakeTree_root: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140210ea0_MakeTree_root {
    unsigned char _pad_0[0x3FC];
    unsigned int unk3FC;  // 3FC
};
static_assert(sizeof(Struct_140210ea0_MakeTree_root) == 0x400, "Struct_140210ea0_MakeTree_root layout");
}

extern "C" __declspec(dllimport) int __cdecl strncpy_s(char*, unsigned long long, const char*, unsigned long long);
extern "C" char* crt_strrchr_a97fe(const char* s, int c);  // 1415a97fe: strrchr
extern "C" int crt_sprintf_s_18990(char* buf, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" char** MemoryManager_AutoScrapBuffer_ctor(char** out, unsigned long long size, long long align);  // 140cddf40
extern "C" long long MemoryManager_AutoScrapBuffer_dtor(char** p);  // 140cddfd0
extern "C" void BSCRC32_CRC_8Bytes(int* out, long long key);  // 140ce25f0
extern "C" void* BSFixedStringCS_Set(char** out, const char* s, int flag);  // 140eb1430
extern "C" void BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" unsigned BSResource_OpenFileAtLocation(const char* path, void** stream, int a, int b);  // 140eceac0
extern "C" unsigned long long ReturnArgument_d75f0(void* p, int n);  // 140ed75f0
extern "C" bool BSResource_AllocIndexNode(long long pool, long long* node, long long* aux, int* flag);  // 140ed7610
extern "C" void TagifyString(char** s, unsigned fileIdx);  // 140211ff0
extern "C" char BTree_InsertOrReplace(void* tree, void* path, void* key, void* oldOut, char replace);  // 14020f870
extern "C" char BSTHashMap_Insert_0e3d0(void* map, char** key, int* value);  // 14020e3d0
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void* DAT_1421a3e88;  // the tree: (file, text ID) -> text
extern "C" long long DAT_1421a3e78;  // where its nodes come from
extern "C" int DAT_1421a3e80;  // the next number of a file
extern "C" char DAT_1420795f8[];  // a BSTHashMap: file name -> number. The next three are parts of it
extern "C" char* DAT_142079618;
extern "C" int DAT_1420795fc;
extern "C" void* DAT_142079608;
extern "C" char DAT_1420795e0;
extern "C" const char* DAT_142079538;  // the folder
extern "C" const char* DAT_1420779f0;  // lpDefault

namespace {

struct MemoryTag {
    unsigned old;
    __forceinline explicit MemoryTag(unsigned tag) : old(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    __forceinline ~MemoryTag() { core1_tlsAllocTag = old; }
};

__forceinline void* Allocate(size_t size) {
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
}

struct Tree {  // BSTBTree
    long long nodes;                    // 00
    long long root;                     // 08
    long long unk10;                    // 10
    int unk18;                          // 18
    unsigned nodeCount;                 // 1C
};
__forceinline Tree* MakeTree(long long nodes) {
    Tree* const tree = (Tree*)Allocate(sizeof(Tree));
    if (!tree) return nullptr;
    *tree = {nodes, 0, 0, 0, 0};
    long long root = 0;
    int isLeaf = 0;  // src: GUESS (medium)
    const bool isMade = BSResource_AllocIndexNode(tree->nodes, &root, &tree->unk10, &isLeaf);
    tree->root = root;
    if (isLeaf) ((Struct_140210ea0_MakeTree_root*)root)->unk3FC = 0x80000000;
    tree->nodeCount += isMade;
    return tree;
}
__forceinline void MakeTreeOnce() {
    if (PLInfoMap) return;
    if (!g_RegisterGroupPairRecords_ptr) {
        void* const memory = Allocate(1);
        g_RegisterGroupPairRecords_ptr = memory ? (long long)ReturnArgument_d75f0(memory, 0x60) : 0;
    }
    PLInfoMap = MakeTree(g_RegisterGroupPairRecords_ptr);
}

__forceinline const unsigned* FindFile(const char* name) {
    struct Entry {
        const char* name;
        unsigned number;
        const Entry* next;
    };
    int hash;
    BSCRC32_CRC_8Bytes(&hash, (long long)name);
    if (!g_BGSLocalizedStrings_KillSDM_pEntry) return nullptr;
    const Entry* entry = (const Entry*)g_BGSLocalizedStrings_KillSDM_pEntry + ((unsigned)hash & (unsigned)(g_BGSLocalizedStrings_KillSDM_int - 1));
    if (!entry->next) return nullptr;
    while (entry->name != name) {
        entry = entry->next;
        if (entry == g_PersistentStringInfo_ctor_ptr) return nullptr;
    }
    return &entry->number;
}

struct Stream {  // BSResource::Stream
    virtual void DeletingDtor(int isOnHeap);
    virtual unsigned Open();
    virtual void Close();
    virtual void unk18();
    virtual void unk20();
    virtual void unk28();
    virtual unsigned Read(void* to, unsigned long long size, long long* read);
    unsigned size;  // 08
    unsigned _pad_C;
    volatile long flags;  // 10  the lower 12 bits; the others count the references

    enum : unsigned { kFailed = 1 << 0,
                      kModes = 7 << 1,
                      kOneReference = 1 << 12 };  // src: GUESS (medium)
    __forceinline bool IsGood() const { return !(flags & kFailed); }
    template <class Change>
    __forceinline void ChangeFlags(Change change) {
        long old;
        do old = flags;
        while (old != _InterlockedCompareExchange(&flags, change(old), old));
    }
};
struct StreamPointer {
    Stream* stream = nullptr;
    __forceinline void Release() {
        Stream* const old = stream;
        if (!old) return;
        stream = nullptr;
        for (long flags = old->flags;;) {
            const long before = _InterlockedCompareExchange(&old->flags, flags - Stream::kOneReference, flags);
            if (before == flags) {
                if (((flags - Stream::kOneReference) & ~(Stream::kOneReference - 1)) == 0) old->DeletingDtor(1);
                return;
            }
            flags = before;
        }
    }
    __forceinline ~StreamPointer() { Release(); }
};

struct ScrapBuffer {
    char* data;
    __forceinline explicit ScrapBuffer(unsigned size) { MemoryManager_AutoScrapBuffer_ctor(&data, size, 8); }
    __forceinline ~ScrapBuffer() { MemoryManager_AutoScrapBuffer_dtor(&data); }
};

struct Text : FS {  // BSFixedStringCS
    __forceinline Text() { p = nullptr; }
};
struct TextID {  // as the file has it
    unsigned id;
    unsigned place;  // of the text
};

__forceinline void AddText(LPath* path, unsigned file, const TextID& entry, const char* texts) {
    struct Entry {
        unsigned file, id;
        Text text;
    };
    Text text;
    BSFixedStringCS_Set(&text.p, texts + entry.place, 0);
    if (bReconstructIDTags_General) TagifyString(&text.p, entry.id);
    Entry added;
    added.file = file;
    added.id = entry.id;
    BSFixedString_ctor_b1040(&added.text.p, &text.p);
    void* const tree = PLInfoMap;
    Entry replaced;
    unsigned long long key = added.id | (unsigned long long)added.file << 32;
    const char isThere = BTree_FindWithPath(tree, path, &key);
    BTree_InsertOrReplace(tree, path, &added, &replaced, isThere);
}

__forceinline void ReadTexts(const char* path, unsigned file) {
    unsigned count = 0, size = 0;
    long long read = 0;
    StreamPointer stream;
    const bool isThere = BSResource_OpenFileAtLocation(path, (void**)&stream.stream, 0, 0) == 0;
    if (!stream.stream) return;
    if (isThere) {
        stream.stream->ChangeFlags([](long flags) { return flags | Stream::kModes; });
        const bool isOpen = !stream.stream->Open() && stream.stream->IsGood();
        if (isOpen && !stream.stream->Read(&count, sizeof(count), &read) && read == sizeof(count) && stream.stream->IsGood())
            stream.stream->Read(&size, sizeof(size), &read);
    }
    const ScrapBuffer ids(sizeof(TextID) * count);
    if (stream.stream->IsGood()) stream.stream->Read(ids.data, (unsigned)sizeof(TextID) * count, &read);
    const ScrapBuffer texts(size);
    if (stream.stream->IsGood()) stream.stream->Read(texts.data, size, &read);
    stream.stream->ChangeFlags([](long flags) { return flags & ~Stream::kModes; });
    stream.stream->Close();
    stream.Release();
    LPath treePath;
    for (unsigned i = 0; i < count; ++i) AddText(&treePath, file, ((const TextID*)ids.data)[i], texts.data);
    treePath.Clear();
}

}  // namespace

extern "C" unsigned sub_140210ea0(char** fileName /* src: GUESS (high) */, const char* extension /* src: GUESS (high) */) {
    MakeTreeOnce();
    if (const unsigned* const known = FindFile(*fileName)) return *known;
    int number = g_PersistentStringInfo_ctor_int++;
    BSTHashMap_Insert_0e3d0(g_PersistentStringInfo_ctor_data, fileName, &number);

    MemoryTag tag(0xA);
    const char* name = *fileName;
    const char* const language = sLanguage_General;
    char bareName[272];
    char path[320];
    if (const char* const dot = crt_strrchr_a97fe(name, '.')) {
        const size_t length = dot - name;
        strncpy_s(bareName, length + 1, name, length);
        bareName[length] = 0;
        name = bareName;
    }
    crt_sprintf_s_18990(path, 260, "%s/%s_%s%s", LoadTextFromTESFile_pStringsFileDirPathC, name, language, extension);
    ReadTexts(path, number);
    return number;
}
