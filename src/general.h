// The operations of this implementation's units that openkal 0.27's general operations dispatch to
// (general.cpp): a release, a stream, an interface's properties. None begins with `kal_', so none is
// part of the surface (clause 9).
#pragma once
#include <openkal.h>

extern "C" {
void okdos_fs_close_dir(kal_dir d);
void okdos_fs_close_file(kal_file f);
kal_stream okdos_fs_stream(kal_file f);
void okdos_process_close(kal_process p);
void okdos_job_close(kal_job j);
void okdos_pipe_close(kal_stream s);
kal_uintptr okdos_time_props(void);
kal_uintptr okdos_process_props(void);
kal_uintptr okdos_exec_props(void);
}
