// name: BSResource::CacheDrive::Task::ValidateSpace  // src: FO4_PDB (matching code, ; LE_MAP agrees, matching code)
// sub_140ed8940: gives every file the drive with the least free room that still holds it; files that fit nowhere leave
// the task. Returns whether any file is left to copy.
#include "bsresource_cache_drive.h"

using namespace cache_drive;

namespace {
const unsigned long long kNone = ~0ull;  // src: GUESS (high)

// The drive with the least free room that still holds `size`, or kNone.
__forceinline unsigned long long BestFit(const SpaceCheck* check, unsigned long long size) {
    unsigned long long best = kNone;  // src: GUESS (high)
    unsigned long long bestFree = kNone;  // src: GUESS (high)
    for (unsigned long long i = 0; i < check->driveCount; ++i) {
        if (check->freeBytes[i] >= size && check->freeBytes[i] < bestFree) {
            bestFree = check->freeBytes[i];
            best = i;
        }
    }
    return best;
}
}

extern "C" bool sub_140ed8940(Task* task /* src: GUESS (high) */, SpaceCheck* check /* src: GUESS (high) */) {
    File** it = task->begin();
    while (it != task->end()) {
        File* file = *it;
        const unsigned long long size = file->size;
        Drive* drive = nullptr;
        if (check->driveCount) {
            const unsigned long long best = BestFit(check, size);
            if (best != kNone) {
                drive = check->drives[best];
                check->freeBytes[best] -= size;
            }
        }

        if (!drive) {
            BSResource_CacheDrive_VMessage(">>>>>>>- VALIDATE: NoFreeSpace:  '%s'\r\n", file->path);
            check->totalSize -= (*it)->size;
            it = Erase(task, it);
            continue;
        }

        BSResource_CacheDrive_VMessage(">>>>>>>- VALIDATE: ReadyToCache: '%s'\r\n", file->path);
        TargetStream* target = (*it)->target;
        if (target->GetUnk58() > task->unk30)
            task->unk30 = target->GetUnk58();
        if (target->GetBufferSize() > task->bufferSize)
            task->bufferSize = target->GetBufferSize();
        (*it)->drive = drive;
        ++it;
    }
    task->OnSpaceValidated();
    return task->files.size != 0;
}
