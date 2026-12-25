// name: Archive::QLoadStrings  // src: FO4_PDB (order: between 140eba4d0 and 140ebb820; same size, bytes alike, no other candidate close; FO4 size 124, here 124)
// Tells whether any of the archive's name tables must stay in memory after the archive was opened.
#include "types/Archive.h"
#include "global_names.h"  // global names

extern "C" bool DAT_1420ce980;  // keep all tables
extern "C" bool DAT_1433016b0;  // file names are to be verified, which needs them
// For each table: 0 = drop it, 1 = as the archive's flag says, anything else = keep it
extern "C" int DAT_1420ce984;  // directory names
extern "C" int DAT_1420ce988;  // file names
extern "C" int DAT_1420ce98c;  // file name offsets

enum ArchiveFlag : unsigned {
    kRetainDirectoryNames = 0x08,
    kRetainFileNames = 0x10,
    kRetainFileNameOffsets = 0x20,
    kRetainStrings = 0x80,
};

static __forceinline bool IsKept(int setting, unsigned archiveFlags, ArchiveFlag flag) {
    const int kAskArchive = 1;
    if (setting == kAskArchive)
        return (archiveFlags & flag) != 0;
    return setting != 0;
}

extern "C" bool sub_140eba890(Archive* self) {
    if (ArchiveManager_bInvalidateOlderFiles || ArchiveManager_bCheckRuntimeCollisions)
        return true;
    unsigned flags = self->flags.flag;
    return (flags & kRetainStrings) != 0 || IsKept(g_ArchiveManager_int, flags, kRetainDirectoryNames) || IsKept(g_ArchiveManager_int_2, flags, kRetainFileNames) || IsKept(ArchiveManager_iRetainFilenameOffsetTable, flags, kRetainFileNameOffsets);
}
