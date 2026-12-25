// name: GFxStream::CloseTag  // src: GUESS (confidence: high) (takes the last end off the stack of open tags and moves there)
// Ends a tag: whatever of it has not been read is skipped.
#include "gfx_stream.h"

static __forceinline void SetPosition(gfx::Stream* stream, int position) {
    stream->Align();
    const int bufferStart = stream->filePosition - stream->dataSize;
    if (position >= bufferStart && position < stream->filePosition) {
        stream->position = position - bufferStart;
        return;
    }
    if (!stream->isFileMoved && stream->Tell() == position)
        return;
    if (stream->file->Seek(position, gfx::kSeekStart) < 0)
        return;
    stream->isFileMoved = false;
    stream->position = 0;
    stream->dataSize = 0;
    stream->filePosition = position;
}

extern "C" void sub_140d78090(gfx::Stream* self) {
    const int end = self->tagEnds[--self->numOpenTags];
    SetPosition(self, end);
    self->Align();
}
