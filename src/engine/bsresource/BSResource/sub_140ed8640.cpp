// name: BSResource::CacheDrive::Task::ValidateFiles  // src: FO4_PDB (matching code, ; LE_MAP agrees, matching code)
// sub_140ed8640: checks every file of the task against the cache drives. A file whose source can't be read leaves the task
// and every drive drops its copy; a file one drive already holds unchanged leaves the task as cached; the other drives drop
// their old copies. Tells the task how much of what is left is below the size limit; returns whether anything is left.
#include "bsresource_cache_drive.h"
#include "global_names.h"  // global names

using namespace cache_drive;

extern "C" bool BSResource_CacheDrive_Task_InfoEqual(const FileInfo* left, const FileInfo* right);  // 140edbc20: BSResource::CacheDrive::Task::InfoEqual
extern "C" void BSResource_CacheDrive_Task_OnValid(File** file, Location* location);  // 140ed94a0: BSResource::CacheDrive::Task::OnValid

namespace {
const float kProgressDone = 100.0f;  // src: GUESS (medium)

// The drive holds the file just as the source has it.
__forceinline bool IsCachedOn(Drive* drive, const File* file, FileInfo* cached, const FileInfo* source) {
    return drive->GetInfo(file->path, cached) == 0 && BSResource_CacheDrive_Task_InfoEqual(cached, source) && cached->size == source->size;
}

__forceinline void SendCached(File** file, Drive* drive) {
    Event event;
    event.type = kEventFileCached;
    event.path = &(*file)->path;
    event.progress = kProgressDone;
    event.drive = drive->unk10;
    BSTEventSource_SendEvent_dac90(BSResource_CacheEventSource, &event);
}
}

extern "C" bool sub_140ed8640(Task* task /* src: GUESS (high) */, SpaceCheck* check /* src: GUESS (high) */) {
    FileInfo source = {};  // src: GUESS (high)
    FileInfo cached = {};  // src: GUESS (high)
    File** it = task->begin();
    check->hasChangedFiles = false;
    unsigned long long uncachedSize = 0;  // src: GUESS (low)
    bool anyCached = false;  // src: GUESS (high)

    while (it != task->end()) {
        if (GetSourceInfo(*it, &source) != 0) {
            BSResource_CacheDrive_VMessage(">>>>>>>- VALIDATE: InvalidSource: '%s'\r\n", (*it)->path);
            const unsigned int count = check->location->driveCount;
            for (unsigned int i = 0; i < count; ++i)
                check->location->DriveAt(i)->Remove((*it)->path);
            it = Erase(task, it);
            check->totalSize -= source.size;
            continue;
        }

        bool isCached = false;
        const unsigned int count = check->location->driveCount;
        for (unsigned int i = 0; i < count; ++i) {
            Drive* drive = check->location->DriveAt(i);
            if (!isCached && IsCachedOn(drive, *it, &cached, &source)) {
                BSResource_CacheDrive_VMessage(">>>>>>>- VALIDATE: AlreadyCached on partition %d: '%s'\r\n", i, (*it)->path);
                BSResource_CacheDrive_Task_OnValid(it, check->location);
                SendCached(it, drive);
                isCached = true;
                anyCached = true;
            } else if (!drive->Remove((*it)->path)) {
                BSResource_CacheDrive_VMessage(">>>>>>>- VALIDATE: Removed from partition %d:'%s'\r\n", i, (*it)->path);
            }
        }

        if (isCached) {
            it = Erase(task, it);
            check->totalSize -= source.size;
            continue;
        }
        File* file = *it;
        if (file->priority < check->unk30)
            uncachedSize += source.size;
        ++it;
        file->size = source.size;
    }

    const bool anyLeft = task->files.size != 0;
    if (!anyLeft) {
        if (anyCached)
            check->hasChangedFiles = true;
        SendFinished();
    }
    task->OnFilesValidated(uncachedSize);
    return anyLeft;
}
