// name: Archive::CheckInvalidateFile  // src: LE_MAP (?CheckInvalidateFile@Archive@@QAE_NPAVBSFileEntry@@PBD@Z, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: Diaphora SE-FO4 run 2, Diaphora SE-FO4 run 1)
// sub_140eb91e0 -- if loose-file mode is on and entry not yet flagged missing: probe "Data\<path>"; on hit mask entry word +0xc, else mark entry missing (set bit31 of +8). Returns hit.
#include "types/BSArchiveFile.h"
#include "types/BSAFileEntry.h"
#include "alloc_tag_vslot_path_helpers.h"
#include "global_names.h"  // global names
extern "C" char DAT_1420ce980;
extern "C" bool sub_140eb91e0(BSArchiveFile* unused, BSAFileEntry* apFile /* name src: FO4_PDB */, const char* apFileName /* name src: FO4_PDB */) {
    if (ArchiveManager_bInvalidateOlderFiles && !(apFile->unk08 >> 31)) {
        char probePath[272];  // src: GUESS (medium)
        if (apFileName) {
            strcpy_s(probePath, 0x104, "Data\\");
            strcat_s(probePath, 0x104, apFileName);
            if (_access(probePath, 0) != -1) {
                apFile->sizeAndFlag &= 0x80000000;
                return true;
            }
        }
        // not found on disk: flag the entry as missing so it is not probed again
        apFile->unk08 |= 0x80000000;
    }
    return false;
}
