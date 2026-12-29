// name: hkBinaryPackfileWriter::writeAllObjects  // src: LE_MAP (matching code, 0x103f700 hkBinaryPackfileWriter::writeAllObjects; FO4 pair 0x17e0200 agrees)
// sub_140c75810: writes the body of a binary packfile: first the class names (the four classes that describe classes,
// then the class of every object, each once) in the first section; then, for every other section, the objects that
// belong to it followed by its fixup tables: local fixups, global fixups and virtual fixups (their room only, the
// tables are kept for later), exports and imports. A global fixup that points at an imported object becomes an import.
#include "global_names.h"
#include "havok_map.h"
#include "types/hkRelocationInfo.h"
#include "types/hkRelocationInfo__Global.h"
#include "types/hkRelocationInfo__Local.h"
#include "types/hkRelocationInfo__Import.h"
#include "types/hkPackfileWriter__PendingWrite.h"

using namespace havok;

struct hkClass;
struct Struct_140c75810_stream;

namespace {
// The part of the stream writer used here (hkStreamWriter)  src: HAVOK_SDK (names only)
struct Struct_140c75810_stream_vtbl {
    void* slot00[4];
    int (*write)(Struct_140c75810_stream* self, const void* data, int bytes);  // 20
    void* slot28[2];
    int (*seek)(Struct_140c75810_stream* self, int offset, int whence);  // 38
    int (*tell)(Struct_140c75810_stream* self);  // 40
};
static_assert(offsetof(Struct_140c75810_stream_vtbl, tell) == 0x40, "Struct_140c75810_stream_vtbl layout");
}  // namespace

struct Struct_140c75810_stream {
    const Struct_140c75810_stream_vtbl* vtbl;
};
using StreamWriter = Struct_140c75810_stream;

namespace {
// The header of a section in the file (hkPackfileSectionHeader)  src: HAVOK_SDK (names only)
struct Struct_140c75810_section {
    char sectionTag[0x14];              // 00
    int absoluteDataStart;              // 14
    int localFixupsOffset;              // 18
    int globalFixupsOffset;             // 1C
    int virtualFixupsOffset;            // 20
    int exportsOffset;                  // 24
    int importsOffset;                  // 28
    int endOffset;                      // 2C
};
static_assert(sizeof(Struct_140c75810_section) == 0x30, "Struct_140c75810_section layout");
using SectionHeader = Struct_140c75810_section;

struct Struct_140c75810_location {  // where an object went
    int sectionIndex;                   // 00
    int offset;                         // 04
};
static_assert(sizeof(Struct_140c75810_location) == 0x8, "Struct_140c75810_location layout");
using Location = Struct_140c75810_location;

struct Struct_140c75810_options {
    unsigned char unk00[8];
    bool writeDataSection;  // 08  src: GUESS (confidence: low) (the data section is written as well)
};
static_assert(sizeof(Struct_140c75810_options) == 0x9, "Struct_140c75810_options layout");

struct Struct_140c75810_object_writer;
struct Struct_140c75810_object_writer_vtbl {
    void* slot00[3];
    void (*writeObject)(Struct_140c75810_object_writer* self, StreamWriter* stream, void* object, const hkClass* klass,
                        hkRelocationInfo* relocations);  // 18
};
static_assert(offsetof(Struct_140c75810_object_writer_vtbl, writeObject) == 0x18, "Struct_140c75810_object_writer_vtbl layout");

struct Struct_140c75810_object_writer {  // writes an object by its class (hkPlatformObjectWriter)  src: GUESS (confidence: medium)
    const Struct_140c75810_object_writer_vtbl* vtbl;
    unsigned char unk08[0x30];
};
static_assert(sizeof(Struct_140c75810_object_writer) == 0x38, "Struct_140c75810_object_writer layout");

// hkBinaryPackfileWriter::SaveContext  src: HAVOK_SDK (names only)
struct Struct_140c75810_context {
    const Struct_140c75810_options* options;  // 00
    SectionHeader* sections;                  // 08
    int numSections;                          // 10
    unsigned char unk14[4];
    clib::hkArrayOf<Location> locations;            // 18 one for every pending write
    StreamWriter* stream;                           // 28
    Struct_140c75810_object_writer writer;          // 30
    clib::hkArrayOf<hkRelocationInfo> relocations;  // 68 one for every section
    bool byteSwap;                                  // 78
    unsigned char unk79[7];
};
static_assert(sizeof(Struct_140c75810_context) == 0x80, "Struct_140c75810_context layout");
using SaveContext = Struct_140c75810_context;

// hkBinaryPackfileWriter (the members used here)  src: HAVOK_SDK (names only)
struct Struct_140c75810_writer {
    unsigned char unk00[0x10];
    clib::hkArrayOf<hkPackfileWriter__PendingWrite> pendingWrites;  // 10
    clib::hkMapOf knownObjects;                                     // 20 object -> its pending write
    clib::hkMapOf imports;                                          // 30 object -> its name
    clib::hkMapOf exports;                                          // 40 object -> its name
};
static_assert(sizeof(Struct_140c75810_writer) == 0x50, "Struct_140c75810_writer layout");
using PackfileWriter = Struct_140c75810_writer;

struct Struct_140c75810_string_map {  // hkStringMap<int>
    void* elem;                         // 00
    int numElems;                       // 08
    int hashMod;                        // 0C
};
static_assert(sizeof(Struct_140c75810_string_map) == 0x10, "Struct_140c75810_string_map layout");

struct Struct_140c75810_archive {  // hkOArchive
    void* vtbl;  // 00
    unsigned char unk08[8];
    StreamWriter* writer;               // 10
    bool byteSwap;                      // 18
    unsigned char unk19[7];
};
static_assert(sizeof(Struct_140c75810_archive) == 0x20, "Struct_140c75810_archive layout");
using OArchive = Struct_140c75810_archive;

constexpr int kSeekCurrent = 1;
constexpr int kOnDiskFixupBytes = 12;  // a global or virtual fixup in the file
constexpr int kSectionAlignment = 0x10;
}  // namespace

extern "C" char DAT_14325b1b0[];  // hkClassClass
extern "C" char DAT_14325b2a0[];  // the classes that describe classes  src: GUESS (confidence: medium) (hkClassMemberClass, hkClassEnumClass, hkClassEnumItemClass)
extern "C" char DAT_14325b250[];
extern "C" char DAT_14325b200[];
extern "C" const char* DAT_1420c8ad8;  // "__data__"  src: GUESS (confidence: medium)

extern "C" const char* hkClass_getName(const hkClass* klass);  // 140ab16c0: hkClass::getName
extern "C" void hkCachedHashMap_ctor_b5560(Struct_140c75810_string_map* map);  // 140ab5560: hkStringMap's constructor
extern "C" void hkCachedHashMap_dtor_b55b0(Struct_140c75810_string_map* map);  // 140ab55b0: its destructor
extern "C" unsigned long long hkCachedHashMap_findKey_b5750(Struct_140c75810_string_map* map, const char* key);  // 140ab5750: findKey
extern "C" bool* hkCachedHashMap_isValid(Struct_140c75810_string_map* map, bool* result, unsigned long long iterator);  // 140ab5ce0: isValid
extern "C" void hkCachedHashMap_insert_b5b10(Struct_140c75810_string_map* map, const char* key, unsigned long long value);  // 140ab5b10: insert
extern "C" long long hkBinaryPackfileWriter_writeClassName(PackfileWriter* self, SaveContext* context, const hkClass* klass, int dataStart);  // 140c75630: hkBinaryPackfileWriter::writeClassName
extern "C" long long hkBinaryPackfileWriter_WritePadding(StreamWriter* stream, int alignment);  // 140c767e0: pads the stream
extern "C" unsigned int hkPackfileWriter_sectionTagToIndex(PackfileWriter* self, const char* sectionTag);  // 140c599f0: hkPackfileWriter::sectionTagToIndex
extern "C" void hkRelocationInfo_dtor(hkRelocationInfo* info);  // 140b32080: hkRelocationInfo::~hkRelocationInfo
extern "C" void hkOArchive_ctor(OArchive* archive, StreamWriter* writer, bool byteSwap);  // 140ab7730: hkOArchive::hkOArchive
extern "C" void hkOArchive_dtor_b78d0(OArchive* archive);  // 140ab78d0: hkOArchive::~hkOArchive
extern "C" void hkOArchive_write32(OArchive* archive, int value);  // 140ab79d0: hkOArchive::write32
extern "C" void hkOArchive_writeRaw(OArchive* archive, const char* data, int byteCount);  // 140ab7e30: hkOArchive::writeRaw
extern "C" long long hkOArchive_writeArrayGeneric(OArchive* archive, const void* data, int elementBytes, int count);  // 140ab7c30: hkOArchive::writeArrayGeneric
extern "C" unsigned long long hkString_strLen(const char* text);  // 140aa5a90: hkString::strLen
extern "C" void sub_140c76a70(clib::hkArrayOf<hkRelocationInfo__Global>* to, clib::hkArrayOf<hkRelocationInfo__Global>* from);  // hkArray::swap
extern "C" void sub_140c76a40(void* to, void* from);  // hkArray<Finish>::swap
extern "C" void sub_140c76aa0(clib::hkArrayOf<hkRelocationInfo__Import>* to, clib::hkArrayOf<hkRelocationInfo__Import>* from);  // hkArray::swap

namespace {
__forceinline void InitRelocations(hkRelocationInfo* info) {
    info->local.capacityAndFlags = kArrayDontFree;
    info->local.items = nullptr;
    info->local.size = 0;
    info->global.items = nullptr;
    info->global.size = 0;
    info->global.capacityAndFlags = kArrayDontFree;
    info->finish.items = nullptr;
    info->finish.size = 0;
    info->finish.capacityAndFlags = kArrayDontFree;
    info->imports.items = nullptr;
    info->imports.size = 0;
    info->imports.capacityAndFlags = kArrayDontFree;
    info->pool = nullptr;
}

__forceinline int Tell(StreamWriter* stream) { return stream->vtbl->tell(stream); }

// The archive gets the number and the name with its terminating zero, then the stream is padded to 4.
__forceinline void WriteNamedOffset(OArchive* archive, StreamWriter* stream, int offset, const char* name) {
    hkOArchive_write32(archive, offset);
    hkOArchive_writeRaw(archive, name, (int)hkString_strLen(name) + 1);
    hkBinaryPackfileWriter_WritePadding(stream, 4);
}
}  // namespace

extern "C" void sub_140c75810(PackfileWriter* self /* src: GUESS (high) */, SaveContext* context /* src: GUESS (high) */) {
    SectionHeader* first = context->sections;
    first->absoluteDataStart = Tell(context->stream);

    // the class names, each once
    Struct_140c75810_string_map written;
    hkCachedHashMap_ctor_b5560(&written);
    const hkClass* const classClasses[4] = {(const hkClass*)hkClassClass, (const hkClass*)hkClassMemberClass, (const hkClass*)hkClassEnumClass,
                                            (const hkClass*)hkClassEnumItemClass};
    for (long long i = 0; i < 4; ++i) {
        const hkClass* klass = classClasses[i];
        hkCachedHashMap_insert_b5b10(&written, hkClass_getName(klass), 1);
        hkBinaryPackfileWriter_writeClassName(self, context, klass, first->absoluteDataStart);
    }
    for (int i = 0; i < self->pendingWrites.size; ++i) {
        bool known;
        if (!*hkCachedHashMap_isValid(&written, &known, hkCachedHashMap_findKey_b5750(&written, hkClass_getName(self->pendingWrites.items[i].klass)))) {
            hkCachedHashMap_insert_b5b10(&written, hkClass_getName(self->pendingWrites.items[i].klass), 1);
            hkBinaryPackfileWriter_writeClassName(self, context, self->pendingWrites.items[i].klass, first->absoluteDataStart);
        }
    }
    hkBinaryPackfileWriter_WritePadding(context->stream, kSectionAlignment);
    const int classesEnd = Tell(context->stream) - first->absoluteDataStart;
    first->localFixupsOffset = classesEnd;
    first->globalFixupsOffset = classesEnd;
    first->virtualFixupsOffset = classesEnd;
    first->exportsOffset = classesEnd;
    first->importsOffset = classesEnd;
    first->endOffset = classesEnd;
    hkCachedHashMap_dtor_b55b0(&written);

    // a location for every object, relocations for every section
    clib::hkArrayOf<Location>& locations = context->locations;
    const int numWrites = self->pendingWrites.size;
    if ((locations.capacityAndFlags & kArrayCapacityMask) < numWrites) {
        const int doubled = 2 * (locations.capacityAndFlags & kArrayCapacityMask);
        hkArrayUtil_reserve(hkContainerHeapAllocator_s_alloc, &locations, numWrites < doubled ? doubled : numWrites, sizeof(Location));
    }
    locations.size = numWrites;
    const long long numSections = context->numSections;
    clib::hkArrayOf<hkRelocationInfo>& relocations = context->relocations;
    if ((relocations.capacityAndFlags & kArrayCapacityMask) < numSections) {
        const int doubled = 2 * (relocations.capacityAndFlags & kArrayCapacityMask);
        hkArrayUtil_reserve(hkContainerHeapAllocator_s_alloc, &relocations, (int)numSections < doubled ? doubled : (int)numSections, sizeof(hkRelocationInfo));
    }
    for (int k = relocations.size - (int)numSections - 1; k >= 0; --k) hkRelocationInfo_dtor(&relocations.items[numSections + k]);
    for (long long k = relocations.size; k < numSections; ++k) {
        hkRelocationInfo* info = &relocations.items[k];
        if (info) InitRelocations(info);
    }
    relocations.size = numSections;

    const int dataSection = (int)hkPackfileWriter_sectionTagToIndex(self, g_pszPackfileDataSection);
    for (int section = 1; section < context->numSections; ++section) {
        SectionHeader* header = &context->sections[section];
        header->absoluteDataStart = Tell(context->stream);
        hkRelocationInfo fixups;
        InitRelocations(&fixups);

        // the objects
        if (context->options->writeDataSection || section != dataSection) {
            for (int i = 0; i < self->pendingWrites.size; ++i) {
                const hkPackfileWriter__PendingWrite& write = self->pendingWrites.items[i];
                if (write.sectionIndex != section) continue;
                void* object = write.pointer;
                const hkClass* klass = write.klass;
                locations.items[i].sectionIndex = section;
                Location* where = locations.items;
                where[i].offset = Tell(context->stream) - header->absoluteDataStart;
                if (klass)
                    context->writer.vtbl->writeObject(&context->writer, context->stream, object, klass, &fixups);
                else
                    context->stream->vtbl->write(context->stream, write.pointer, write.dataSize);
            }
        } else {
            for (int i = 0; i < self->pendingWrites.size; ++i) {
                if (self->pendingWrites.items[i].sectionIndex == dataSection) {
                    locations.items[i].sectionIndex = -1;
                    locations.items[i].offset = -1;
                }
            }
        }

        // offsets from the start of the section
        for (int k = 0; k < fixups.local.size; ++k) {
            fixups.local.items[k].fromOffset -= header->absoluteDataStart;
            fixups.local.items[k].toOffset -= header->absoluteDataStart;
        }
        // a fixup to an imported object becomes an import
        for (int k = fixups.global.size - 1; k >= 0; --k) {
            void* name = LookupPointer<void>(&self->imports, fixups.global.items[k].toAddress);
            if (!name) continue;
            const hkRelocationInfo__Global* global = &fixups.global.items[k];
            ReserveOneMore<(int)sizeof(hkRelocationInfo__Import)>(fixups.imports);
            hkRelocationInfo__Import& import = fixups.imports.items[fixups.imports.size++];
            import.fromOffset = global->fromOffset - header->absoluteDataStart;
            import.identifier = (char*)name;
            const int last = --fixups.global.size;
            if (last != k) {
                unsigned long long* to = (unsigned long long*)&fixups.global.items[k];
                const unsigned long long* from = (const unsigned long long*)&fixups.global.items[last];
                for (int q = 0; q < 4; ++q) to[q] = from[q];
            }
        }

        OArchive archive;
        hkOArchive_ctor(&archive, context->stream, context->byteSwap);
        header->localFixupsOffset = Tell(context->stream) - header->absoluteDataStart;
        hkOArchive_writeArrayGeneric(&archive, fixups.local.items, 4, 2 * fixups.local.size);
        hkBinaryPackfileWriter_WritePadding(context->stream, kSectionAlignment);
        header->globalFixupsOffset = Tell(context->stream) - header->absoluteDataStart;
        context->stream->vtbl->seek(context->stream, kOnDiskFixupBytes * fixups.global.size, kSeekCurrent);
        hkRelocationInfo& kept = relocations.items[section];
        sub_140c76a70(&kept.global, &fixups.global);
        hkBinaryPackfileWriter_WritePadding(context->stream, kSectionAlignment);
        header->virtualFixupsOffset = Tell(context->stream) - header->absoluteDataStart;
        context->stream->vtbl->seek(context->stream, kOnDiskFixupBytes * fixups.finish.size, kSeekCurrent);
        sub_140c76a40(&relocations.items[section].finish, &fixups.finish);
        hkBinaryPackfileWriter_WritePadding(context->stream, kSectionAlignment);
        header->exportsOffset = Tell(context->stream) - header->absoluteDataStart;

        // the exports of this section
        bool anyExport = false;
        for (int slot = NextUsed(self->exports, 0); slot <= self->exports.hashMod; slot = NextUsed(self->exports, slot + 1)) {
            const int index = Lookup(&self->knownObjects, Entries(self->exports)[slot].key, -1);
            if (index < 0 || self->pendingWrites.items[index].sectionIndex != section) continue;
            anyExport = true;
            const char* name = (const char*)Entries(self->exports)[slot].value;
            WriteNamedOffset(&archive, context->stream, locations.items[index].offset, name);
        }
        if (anyExport) {
            hkOArchive_write32(&archive, -1);
            hkBinaryPackfileWriter_WritePadding(context->stream, kSectionAlignment);
        }
        header->importsOffset = Tell(context->stream) - header->absoluteDataStart;

        // the imports
        for (int k = 0; k < fixups.imports.size; ++k)
            WriteNamedOffset(&archive, context->stream, fixups.imports.items[k].fromOffset, fixups.imports.items[k].identifier);
        if (fixups.imports.size != 0) {
            hkOArchive_write32(&archive, -1);
            sub_140c76aa0(&relocations.items[section].imports, &fixups.imports);
            hkBinaryPackfileWriter_WritePadding(context->stream, kSectionAlignment);
        }
        header->endOffset = Tell(context->stream) - header->absoluteDataStart;
        hkOArchive_dtor_b78d0(&archive);
        hkRelocationInfo_dtor(&fixups);
    }
}
