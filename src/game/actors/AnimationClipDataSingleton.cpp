// AnimationClipDataSingleton: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/AnimationClipDataSingleton.h
#include "types/BSResource__StreamBase.h"
#include "types/MemoryManager.h"
#include "polymorphic_object.h"
#include <intrin.h>
#include "types/AnimationClipDataSingleton.h"
#include "skd_ints.h"
#include "types/_nested.h"
#include "scatter_body.h"  // SCATTER_BODY: the BSTScatterTableBody (+8) of a BSTScatterTable member
#include "array_functor.h"
#include "types/NiObjectNET.h"
#include "types/FixedStrings.h"
#include <windows.h>

namespace {
// Struct_140541390_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140541390_base {
    unsigned char _pad_0[0x18];
    unsigned char clipGeneratorData[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140541390_base) == 0x20, "Struct_140541390_base layout");
}

extern "C" __declspec(dllimport) int atoi(const char* str);
extern "C" char DAT_1431e09f0[];
extern "C" char DAT_1432045a0[];
extern "C" char DAT_1432045a8[];
extern "C" char DAT_1432045b0[];
extern "C" char DAT_1432045b8[];
extern "C" char DAT_1420b3ba8[];
extern "C" char DAT_1420b3bac[];
extern "C" char DAT_141b58020[];
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_14369ac98[];
extern "C" char vtbl_1418e8db8[];
extern "C" char vtbl_1417efb40[];
extern "C" char vtbl_1417e1408[];
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0(char* a);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" unsigned char BSTArrayBase_SetAllocSize(unsigned* minp, void* alloc, unsigned cur, unsigned req, int extra);  // 140ce0c10
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, void* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" unsigned char GetSetting_bLoadCollatedAnimTextData_Animation();  // 140549d00
extern "C" unsigned BSResource_OpenFileAtLocation(void* loc, void** pout, bool flag, void* context);  // 140eceac0
extern "C" long long* BSResourceNiBinaryStream_ctor_012f0(long long* stream, long long* handle, char writeMode, char buffered);  // 140f012f0
extern "C" void BSResourceNiBinaryStream_dtor_014c0(long long* stream);  // 140f014c0
extern "C" unsigned int BSResourceNiBinaryStream_GetLine(char* stream, char* buf, unsigned long long n, int term);  // 140f01720
extern "C" const char* StripTrailingWhitespace(const char* s);  // 140ce7730
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" bool ReadClipGeneratorData_41e60(char* self, char* records, char* a3, unsigned char* outFlag, int a5);  // 140541e60
extern "C" bool ReadBoundAnimData_41600(char* self, char* a2, char* a3, int maxLines);  // 140541600
extern "C" void* sub_140540780(char* a1, void* a2);
extern "C" bool SplitPathExtension(const char* path, void* out1, void* out2);  // 140ec10e0
extern "C" char BSScatterTable_Insert_40a50(char* table, char** key, char** entry, char* inserted);  // 140540a50
extern "C" void BSTArray_BSFixedString_dtor(clib::BSTArray<void>* self);  // 1401c6510
extern "C" void BSTArray_dtor_40f60(char* p);  // 140540f60
extern "C" void BSTArrayBase_Destroy_eb420(char* p);  // 1403eb420
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" bool BShkbUtils_BuildResourcePath(const char* dirPath, const void* src, char* outPath);  // 140ec0e50
extern "C" unsigned long long AnimationSystemUtils_BuildFileArrayFromDirectoryFile(const char* a1, char* a2);  // 140549460
extern "C" bool BSString_Assign_9ebc0(char* self, const char* src, unsigned want);  // 14019ebc0
extern "C" unsigned short SplitPathAtLastSeparator(long long src, char* p2, char* p3);  // 140ec0f70
extern "C" char* BSString_Append_bacf0(char* self, const char* src);  // 1403bacf0
extern "C" void AnimationClipDataSingleton_dtor_410e0(void* self);  // 1405410e0
extern "C" char DAT_1418e8db8[];
namespace {
// Struct_14053fbb0_refEntry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14053fbb0_refEntry {
    unsigned char _pad_0[0x50];
    unsigned char filenames[0x8];  // 50  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14053fbb0_refEntry) == 0x58, "Struct_14053fbb0_refEntry layout");
}
namespace {
// Struct_14053fbb0_releasedEntry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14053fbb0_releasedEntry {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x28];          // 10  src: SHAPE (embedded object: address only)
    unsigned char unk38[0x18];          // 38  src: SHAPE (embedded object: address only)
    unsigned char filenames[0x8];           // 50  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14053fbb0_releasedEntry) == 0x58, "Struct_14053fbb0_releasedEntry layout");
}
extern "C" bool BSTHashMapBase_GetAt(clib::BSTScatterTable* self, long long* key, int** out);  // 1405414f0

namespace animation_text {

const unsigned int kNoLimit = 0x7FFFFFFF;  // lines

struct String {  // BSStaticStringT<260>
    alignas(16) char fixed[0x108];
    char* text;
    unsigned short length;
    unsigned short capacity;
    __forceinline String() : text(nullptr), length(0), capacity(0) {}
    __forceinline const char* Text() const { return text ? text : str_Empty_19; }
};

template <class T>
__forceinline void Construct(clib::BSTArray<T>& array) {
    BSTArrayHeapAllocator_ctor((char*)&array);
    BSTArrayBase_ctor((char*)&array.size);
}

template <class T>
struct ScrapArray {  // BSScrapArray
    void* scrapHeap;
    T* data;
    unsigned int capacity;
    unsigned int pad14;
    unsigned int size;
    __forceinline ScrapArray() : scrapHeap(nullptr), data(nullptr), capacity(0) { BSTArrayBase_ctor((char*)&size); }
    __forceinline ~ScrapArray() {
        if (data) {
            BSScrapArrayAllocator_Deallocate(this);
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0((char*)&size);
    }
};
typedef ScrapArray<char> Animations;  // the movements that a file holds

struct FileNames : ScrapArray<char*> {  // BSFixedString
    __forceinline ~FileNames() {
        for (unsigned int i = 0; data && i < size; ++i)
            BSFixedString_Release((clib::BSFixedString*)&data[i]);
    }
    __forceinline void Reserve(unsigned int count) {
        BSTArrayAllocatorFunctorImage growing = {vtbl_1417efb40, this};
        BSTArrayBase_SetAllocSize(&size, &growing, capacity, count, sizeof(char*));
    }
    __forceinline void Add(const char* name) {
        BSTArrayAllocatorFunctorImage growing = {vtbl_1417efb40, this};
        const unsigned int index = BSTArrayBase_AddUninitialized(&size, &growing, capacity, sizeof(char*));
        if (index != 0xFFFFFFFF)
            BSFixedString_ctor_b0f90(&data[index], name);
    }
};

struct SourcePointer {  // BSResource::Stream, counted in `flags` from bit 12 on
    struct Source {
        virtual void* DeletingDtor(int flags);
        virtual unsigned int DoOpen();
        virtual void DoClose();
        unsigned int unk08;
        unsigned int unk0C;
        volatile long flags;
    };
    Source* p;
    __forceinline SourcePointer() : p(nullptr) {}
    __forceinline ~SourcePointer() {
        const long kOneUser = 0x1000;
        if (!p)
            return;
        long old = p->flags, seen;
        while ((seen = _InterlockedCompareExchange(&p->flags, old - kOneUser, old)) != old)
            old = seen;
        if (((old - kOneUser) & ~(kOneUser - 1)) == 0)
            p->DeletingDtor(1);
    }
    __forceinline bool Open(const char* path) { return BSResource_OpenFileAtLocation((void*)path, (void**)&p, false, nullptr) == 0; }
    __forceinline void Close() {
        const long kOpenFlags = 0xE;
        _m_prefetchw(&p->flags);
        long old;
        do
            old = p->flags;
        while (_InterlockedCompareExchange(&p->flags, old & ~kOpenFlags, old) != old);
        p->DoClose();  // class: GUESS (confidence: medium) (read, not recorded)
    }
};

struct NiStreamMethods {
    virtual void* DeletingDtor(int flags);
    virtual bool Good();
};
struct TextStream {  // BSResourceNiBinaryStream
    char object[0x38];
    __forceinline explicit TextStream(SourcePointer& source) { BSResourceNiBinaryStream_ctor_012f0((long long*)object, (long long*)&source.p, true, false); }
    __forceinline ~TextStream() { BSResourceNiBinaryStream_dtor_014c0((long long*)object); }
    __forceinline bool IsGood() {
        return ((NiStreamMethods*)object)->Good();
    }
    __forceinline const char* ReadLine(char (&line)[260]) {
        BSResourceNiBinaryStream_GetLine(object, line, sizeof(line), '\n');
        return line;
    }
    __forceinline unsigned int ReadNumber(char (&line)[260]) { return (unsigned short)atoi(ReadLine(line)); }
};

struct Project {  // AnimationClipDataSingleton::ProjectData; src: LE_MAP (the name)
    volatile long refCount;
    clib::BSTScatterTable clips;  // by their names
    clib::BSTArray<void> animations;
    clib::BSTArray<void> behaviors;  // BSFixedString; the names of their files
};
static_assert(sizeof(Project) == 0x68, "retail layout");

struct ProjectPointer {
    Project* p;
    __forceinline ProjectPointer() {
        if (*(volatile int*)MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit((volatile int*)MemoryManager_Instance_uiinitFence);
        p = (Project*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sizeof(Project), 0, false);
        if (!p)
            return;
        p->refCount = 0;
        p->clips.capacity = 0;
        p->clips.free = 0;
        p->clips.good = 0;
        p->clips.sentinel = g_AnimationClipDataSingleton_ctor_data;
        p->clips.entries = nullptr;
        Construct(p->animations);
        Construct(p->behaviors);
        _InterlockedIncrement(&p->refCount);
    }
    __forceinline ~ProjectPointer() {
        if (!p || _InterlockedExchangeAdd(&p->refCount, -1) != 1)
            return;
        BSTArray_BSFixedString_dtor(&p->behaviors);
        BSTArray_dtor_40f60((char*)&p->animations);
        BSTArrayBase_Destroy_eb420((char*)&p->clips.pad08);
        operator_delete_sized(p, sizeof(Project));
    }
    __forceinline bool ReadClips(TextStream& stream, bool* hasAnimations, unsigned int numLines) {
        return p && ReadClipGeneratorData_41e60(stream.object, (char*)&p->behaviors, (char*)&p->clips, (unsigned char*)hasAnimations, numLines);
    }
    __forceinline bool ReadAnimations(TextStream& stream, Animations& read, unsigned int numLines) {
        return ReadBoundAnimData_41600(stream.object, (char*)&p->animations, (char*)&read, numLines);
    }
    // The clips have numbers of animations; now that they are read, they get pointers.
    __forceinline void ConnectClips(Animations& read) {
        Animations* functor = &read;
        sub_140540780((char*)&p->clips, &functor);
    }
};

__forceinline void AddProject(AnimationClipDataSingleton* all, const char* itsName, ProjectPointer& project) {
    char* name;
    char isNew[2];
    BSFixedString_ctor_b0f90(&name, itsName);
    BSScatterTable_Insert_40a50((char*)&all->clipGeneratorData.pad08, &name, (char**)&project.p, isNew);
    BSFixedString_Release((clib::BSFixedString*)&name);
}

// First the names of all projects, then for each its clips and animations, with the number of lines before each part. False: there is no such file.
__forceinline bool ReadBigFile(AnimationClipDataSingleton* all, FileNames& names) {
    SourcePointer source;
    if (!source.Open(*(const char**)g_strMeshesAnimationDataSingleFileTxt))
        return false;
    TextStream stream(source);
    const bool isGood = stream.IsGood();
    if (isGood) {
        alignas(16) char line[260];
        const unsigned int count = stream.ReadNumber(line);
        names.Reserve(count);
        bool hasAnimations = false;
        String name, extension;
        for (unsigned int i = 0; i < count; ++i)
            names.Add(StripTrailingWhitespace(stream.ReadLine(line)));
        for (unsigned int i = 0; i < count; ++i) {
            ProjectPointer project;
            if (!project.ReadClips(stream, &hasAnimations, stream.ReadNumber(line)))
                continue;
            const bool hasMore = hasAnimations;
            const unsigned int numLines = hasMore ? stream.ReadNumber(line) : 0;
            Animations animations;
            if (hasMore && !project.ReadAnimations(stream, animations, numLines))
                continue;
            project.ConnectClips(animations);
            SplitPathExtension(names.data[i], &name, &extension);
            AddProject(all, name.Text(), project);
        }
    }
    source.Close();
    return isGood;
}

__forceinline const char* Folder() { return *(const char**)g_strMeshesAnimationData; }

// The file of a project, and the one with its animations, which is in another folder.
__forceinline void ReadProject(AnimationClipDataSingleton* all, String& path, const char* fileName) {
    ProjectPointer project;
    BSString_Assign_9ebc0((char*)&path, Folder(), 0);
    BShkbUtils_BuildResourcePath(path.Text(), fileName, (char*)&path);
    bool hasAnimations = true;
    SourcePointer source;
    if (!project.p || !source.Open(path.Text()))
        return;
    TextStream stream(source);
    if (project.ReadClips(stream, &hasAnimations, kNoLimit)) {
        String animationsPath, name;
        SplitPathAtLastSeparator((long long)path.Text(), (char*)&path, (char*)&name);
        BSString_Assign_9ebc0((char*)&animationsPath, Folder(), 0);
        BSString_Append_bacf0((char*)&animationsPath, *(char**)g_strBoundAnims);
        BSString_Append_bacf0((char*)&animationsPath, "Anims_");
        BSString_Append_bacf0((char*)&animationsPath, name.Text());
        SourcePointer animationsSource;
        bool isComplete = !hasAnimations;
        if (hasAnimations && animationsSource.Open(animationsPath.Text())) {
            TextStream animationsStream(animationsSource);
            Animations animations;
            isComplete = project.ReadAnimations(animationsStream, animations, kNoLimit);
            project.ConnectClips(animations);
            animationsSource.Close();
        }
        if (isComplete) {
            String& extension = animationsPath;  // is not needed any more
            SplitPathExtension(name.Text(), &name, &extension);
            AddProject(all, name.Text(), project);
        }
    }
    source.Close();
}

}  // namespace animation_text
extern "C" FixedStrings* FixedStrings_GetSingleton(void);  // 1401544f0
extern "C" bool BSFixedString_EqualsNoCase(const void* a, const char* b);  // 140eb1280
namespace {
// Struct_1405410e0_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405410e0_refObj {
    unsigned char _pad_0[0x10];
    unsigned char clipArray[0x28];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char secondArray[0x18];          // 38  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char names[0x8];           // 50  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405410e0_refObj) == 0x58, "Struct_1405410e0_refObj layout");
}
namespace {
// Struct_1405410e0_entryArray: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405410e0_entryArray {
    unsigned char _pad_0[0x8];
    char* clipData;                        // 08  src: GUESS (medium)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405410e0_entryArray) == 0x18, "Struct_1405410e0_entryArray layout");
}
namespace {
// Struct_1405410e0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405410e0_self {
    unsigned char _pad_0[0x4];
    int capacity;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    unsigned int freeCount;  // 0C  src: GUESS (low)
    unsigned char _pad_10[0x10];
    void* entryArray;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1405410e0_self) == 0x28, "Struct_1405410e0_self layout");
}
extern "C" void EmptyFunction_415e0(void*, void*);  // 1405415e0

// sub_14053ebf0  name: AnimationClipDataSingleton::AnimationClipDataSingleton  // src: LE_MAP (??0AnimationClipDataSingleton@@QAE@XZ, LE matcher string pair, its LE name = the FO4 name (exact key); FO4 side agrees: none (LE pair already landed))
// When which animation has its events, and how it moves the one who plays it: read from text files, so that nobody has to load the animations for that.
// There is one big file with everything, or else a file for every project (kind of creature).
// locals: src: GUESS (confidence: high) (named from their use)
AnimationClipDataSingleton* AnimationClipDataSingleton::Construct() {
    SKD_FN(14053ebf0);
    using namespace animation_text;
    *(AnimationClipDataSingleton**)g_pAnimationClipDataSingleton = this;
    *(void**)this = vtbl_1418e8db8;
    this->clipGeneratorData.capacity = 0;
    this->clipGeneratorData.free = 0;
    this->clipGeneratorData.good = 0;
    this->clipGeneratorData.sentinel = g_AnimationClipDataSingleton_ctor_data_2;
    this->clipGeneratorData.entries = nullptr;
    animation_text::Construct(this->emptyFilenames);

    FileNames names;
    const bool isRead = GetSetting_bLoadCollatedAnimTextData_Animation() && ReadBigFile(this, names);
    if (!isRead) {
        const unsigned int kUsualCount = 128;
        names.Reserve(kUsualCount);
        String path;
        BShkbUtils_BuildResourcePath(Folder(), *(void**)g_strDirListTxt, (char*)&path);
        AnimationSystemUtils_BuildFileArrayFromDirectoryFile(path.Text(), (char*)&names);
        for (unsigned int i = 0; i < names.size; ++i) ReadProject(this, path, names.data[i]);
    }
    return this;
}

// sub_140541390  name: AnimationClipDataSingleton::`scalar deleting destructor'  // src: LE_MAP (??_GAnimationClipDataSingleton@@UAEPAXI@Z, matched by vtable slot 0x0 of AnimationClipDataSingleton)
void* AnimationClipDataSingleton::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140541390);
    Struct_140541390_base* base = (Struct_140541390_base*)this;  // src: GUESS (medium) (byte-offset view of the same object, for the +8 / +0x18 subobjects)
    (*(void**)(this)) = AnimationClipDataSingleton_vftable;
    BSTArray_BSFixedString_dtor(&this->emptyFilenames);  // src: GUESS (low) (retail: add rcx,0x40 -- the BSTArray at +0x40)
    AnimationClipDataSingleton_dtor_410e0(&base->clipGeneratorData);  // src: GUESS (low)
    (*(long long*)&g_pAnimationClipDataSingleton) = 0;
    if (flags & 1)
        operator_delete_sized(base, 0x58);
    return base;  // src: GUESS (low)
}

// sub_14053fbb0  name: AnimationClipDataSingleton::GetBehaviorProjectFilenames  // src: LE_MAP (?GetBehaviorProjectFilenames@AnimationClipDataSingleton@@QAEABV?$BSTArray@VBSFixedString@@VBSTArrayHeapAllocator@@@@ABVBSFixedString@@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.9, gap 6.8)
// sub_14053fbb0: ref-counted lookup of key; returns v6+0x50 if found, else self+0x40; releases v6 on last ref.
volatile signed __int32* AnimationClipDataSingleton::GetBehaviorProjectFilenames(long long* key /* src: GUESS (low) */) {
    SKD_FN(14053fbb0);
    char* lookupResult = nullptr;  // src: GUESS (medium)
    Struct_14053fbb0_refEntry* refEntry = nullptr;  // src: GUESS (medium)
    if (BSTHashMapBase_GetAt(&this->clipGeneratorData, key, (int**)&refEntry))
        lookupResult = (char*)&refEntry->filenames;
    if (!lookupResult)
        lookupResult = (char*)&this->emptyFilenames;
    // Drop the reference taken by the lookup; tear down the entry on the last release.
    if (refEntry && _InterlockedExchangeAdd((long volatile*)refEntry, -1) == 1) {
        Struct_14053fbb0_releasedEntry* releasedEntry = (Struct_14053fbb0_releasedEntry*)refEntry;  // src: GUESS (medium)
        ((void (*)(char** self))BSTArray_BSFixedString_dtor)((char**)&releasedEntry->filenames);
        BSTArray_dtor_40f60((char*)&releasedEntry->unk38);
        BSTArrayBase_Destroy_eb420((char*)&releasedEntry->unk10);
        operator_delete_sized(releasedEntry, 0x68);
    }
    return (volatile signed __int32*)lookupResult;
}

// sub_1405412c0  name: AnimationClipDataSingleton::~AnimationClipDataSingleton  // src: LE_MAP (??1AnimationClipDataSingleton@@UAE@XZ, best candidate within its source file (tools: small pool), confidence: medium: score 8.7, 4.5 above the next one)
long long AnimationClipDataSingleton::Destruct() {
    SKD_FN(1405412c0);
    // Stores the vtable pointer at the start of the object.
    *(void**)this = AnimationClipDataSingleton_vftable;
    ((void (*)(char** self))BSTArray_BSFixedString_dtor)((char**)&this->emptyFilenames);
    long long baseResult = ((long long (*)(char* self))AnimationClipDataSingleton_dtor_410e0)((char*)SCATTER_BODY(&this->clipGeneratorData));  // src: GUESS (medium)
    (*(long long*)&g_pAnimationClipDataSingleton) = 0;
    return baseResult;  // src: GUESS (low)
}

// sub_14053fc50  name: AnimationClipDataSingleton::IsImportantEvent  // src: LE_MAP (?IsImportantEvent@AnimationClipDataSingleton@@SA_NPBD@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.7, 5.9 above the next one)
// sub_14053fc50: returns 1 if any of 13 singleton-subobject checks against 'a1' succeeds, else 0.
// static
char AnimationClipDataSingleton::IsImportantEvent(const char* name /* src: GUESS (medium) */) {
    SKD_FN(14053fc50);
    FixedStrings* slot0 = FixedStrings_GetSingleton();  // src: GUESS (low)
    if (BSFixedString_EqualsNoCase(&slot0->hitFrame, name)) return 1;
    FixedStrings* slot1 = FixedStrings_GetSingleton();  // src: GUESS (low)
    if (BSFixedString_EqualsNoCase(&slot1->arrowRelease, name)) return 1;
    FixedStrings* slot2 = FixedStrings_GetSingleton();  // src: GUESS (low)
    if (BSFixedString_EqualsNoCase(&slot2->preHitFrame, name)) return 1;
    FixedStrings* slot3 = FixedStrings_GetSingleton();  // src: GUESS (low)
    if (BSFixedString_EqualsNoCase(&slot3->weaponSwing, name)) return 1;
    FixedStrings* slot4 = FixedStrings_GetSingleton();  // src: GUESS (low)
    if (BSFixedString_EqualsNoCase(&slot4->weaponLeftSwing, name)) return 1;
    FixedStrings* slot5 = FixedStrings_GetSingleton();  // src: GUESS (low)
    if (BSFixedString_EqualsNoCase(&slot5->attackWinStart, name)) return 1;
    FixedStrings* slot6 = FixedStrings_GetSingleton();  // src: GUESS (low)
    if (BSFixedString_EqualsNoCase(&slot6->attackWinEnd, name)) return 1;
    FixedStrings* slot7 = FixedStrings_GetSingleton();  // src: GUESS (low)
    if (BSFixedString_EqualsNoCase(&slot7->mLh_SpellFire_Event, name)) return 1;
    FixedStrings* slot8 = FixedStrings_GetSingleton();  // src: GUESS (low)
    if (BSFixedString_EqualsNoCase(&slot8->mRh_SpellFire_Event, name)) return 1;
    FixedStrings* slot9 = FixedStrings_GetSingleton();  // src: GUESS (low)
    if (BSFixedString_EqualsNoCase(&slot9->voice_SpellFire_Event, name)) return 1;
    FixedStrings* slot10 = FixedStrings_GetSingleton();  // src: GUESS (low)
    if (BSFixedString_EqualsNoCase(&slot10->pathTweenerStart, name)) return 1;
    FixedStrings* slot11 = FixedStrings_GetSingleton();  // src: GUESS (low)
    if (BSFixedString_EqualsNoCase(&slot11->pathTweenerEnd, name)) return 1;
    FixedStrings* slot12 = FixedStrings_GetSingleton();  // src: GUESS (low)
    char lastHit = BSFixedString_EqualsNoCase(&slot12->pickup, name);  // src: GUESS (medium)
    if (lastHit) return 1;
    return lastHit;  // src: GUESS (low)
}

// sub_1405410e0  name: AnimationClipDataSingleton::~AnimationClipDataSingleton  // src: FO4_PDB (??1AnimationClipDataSingleton@@UEAA@XZ, matched within its source file (tools: small pool), confidence: medium: score 10.9, gap 3.7)
// Tears down a 0x18-stride entry array at self->+0x20 (count at +4), then clears the array header.
void AnimationClipDataSingleton::Destruct_1405410e0() {
    SKD_FN(1405410e0);
    Struct_1405410e0_self* self /* src: GUESS (high) */ = (Struct_1405410e0_self*)this;
    Struct_1405410e0_entryArray* entryArray = (Struct_1405410e0_entryArray*)self->entryArray;  // src: GUESS (medium)
    if (entryArray) {
        int remaining = self->capacity;  // src: GUESS (medium)
        if (remaining) {
            do {
                --remaining;
                if (entryArray->next) {
                    EmptyFunction_415e0(entryArray, &entryArray->clipData);
                    entryArray->next = 0;
                    // Release the refcounted object held in this entry; free it on last reference.
                    Struct_1405410e0_refObj* refObj = (Struct_1405410e0_refObj*)entryArray->clipData;  // src: GUESS (low)
                    if (refObj && _InterlockedExchangeAdd((volatile long*)refObj, -1) == 1) {
                        ((void (*)(void* self))BSTArray_BSFixedString_dtor)(&refObj->names);
                        ((void (*)(void* self))BSTArray_dtor_40f60)(&refObj->secondArray);
                        ((void (*)(void* self))BSTArrayBase_Destroy_eb420)(&refObj->clipArray);
                        ((void (*)(char*, unsigned))operator_delete_sized)((char*)refObj, 0x68);
                    }
                    ((void (*)(void* str))BSFixedString_Release)(entryArray);
                }
                ++entryArray;
            } while (remaining);
            entryArray = (Struct_1405410e0_entryArray*)self->entryArray;
        }
        if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
        MemoryManager_Instance_cbuffer.Deallocate(entryArray, false);
        *(unsigned long long*)&self->capacity = 0;
        self->entryArray = 0;
        self->freeCount = 0;
    } else {
        *(unsigned long long*)&self->capacity = 0;
        self->freeCount = 0;
    }
}
