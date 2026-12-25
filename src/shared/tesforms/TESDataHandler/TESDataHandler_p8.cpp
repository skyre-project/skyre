// TESDataHandler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESDataHandler.h
#include "types/TESDataHandler.h"
#include "types/TESFile.h"
#include "bs_simple_list.h"

extern "C" bool TESFile_GetMaster(TESFile* file);  // 1401ce3e0
extern "C" void TESFile_GenIndexTable(TESFile* file, bslist::List<TESFile*>* files, void* a3);  // 1401cbaf0: TESFile::GenIndexTable
extern "C" unsigned TESFile_GetMasterCount(TESFile* file);  // 1401cbd00: number of masters
extern "C" TESFile* TESFile_GetIndexFile(TESFile* file, unsigned index);  // 1401cbc90: TESFile::GetMasterByIndex, 0 is the file itself

static __forceinline bool Contains(const bslist::List<TESFile*>* list, TESFile* file) {
    for (; list; list = list->next) {
        if (list->item == file)
            return true;
    }
    return false;
}

// sub_1401be500  name: TESDataHandler::SortFileListByParentage  // src: FO4_PDB (order: between 1401bdd00 and 1401bec90; position, no other candidate close, 1 direct neighbour paired; FO4 size 581, here 509)
// Puts every plugin's masters in front of it in the load order. A master found further back moves to the plugin's own place,
// and the search then goes on from the same place, so that the master's own masters are looked at too.
void TESDataHandler::SortFileListByParentage() {
    SKD_FN(1401be500);
    bslist::List<TESFile*>* node = &this->files;  // src: GUESS (high)
    while (node && (node->next || node->item)) {
        TESFile* file = node->item;
        bool hasMoved = false;  // src: GUESS (high)
        if (TESFile_GetMaster(file)) {
            TESFile_GenIndexTable(file, &this->files, nullptr);
            for (unsigned i = 0; i < TESFile_GetMasterCount(file); ++i) {
                TESFile* master = TESFile_GetIndexFile(file, i + 1);  // src: GUESS (high)
                if (!master || master == file || !Contains(node, master))
                    continue;
                bslist::Remove(node, master);
                bslist::PushFront(node, master);
                hasMoved = true;
            }
        }
        if (!hasMoved)
            node = node->next;
    }
}
