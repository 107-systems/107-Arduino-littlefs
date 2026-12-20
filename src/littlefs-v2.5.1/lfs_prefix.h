/*
 * Prefix all public symbols of the bundled littlefs.
 *
 * Arduino cores may ship their own copy of littlefs. In particular, arduino-pico
 * >= 6.4.0 links every sketch with "-Wl,--wrap=lfs_*", which redirects calls to
 * identically named functions to wrappers that only exist if the core's LittleFS
 * library is part of the build. Unique symbol names avoid that clash.
 *
 * This file is not part of upstream littlefs. When updating the bundled littlefs,
 * add any new public function here and re-add the include to lfs.h and lfs_util.h.
 */
#ifndef LFS_PREFIX_H_
#define LFS_PREFIX_H_
#define lfs_crc _107_lfs_crc
#define lfs_dir_close _107_lfs_dir_close
#define lfs_dir_open _107_lfs_dir_open
#define lfs_dir_read _107_lfs_dir_read
#define lfs_dir_rewind _107_lfs_dir_rewind
#define lfs_dir_seek _107_lfs_dir_seek
#define lfs_dir_tell _107_lfs_dir_tell
#define lfs_file_close _107_lfs_file_close
#define lfs_file_open _107_lfs_file_open
#define lfs_file_opencfg _107_lfs_file_opencfg
#define lfs_file_read _107_lfs_file_read
#define lfs_file_rewind _107_lfs_file_rewind
#define lfs_file_seek _107_lfs_file_seek
#define lfs_file_size _107_lfs_file_size
#define lfs_file_sync _107_lfs_file_sync
#define lfs_file_tell _107_lfs_file_tell
#define lfs_file_truncate _107_lfs_file_truncate
#define lfs_file_write _107_lfs_file_write
#define lfs_format _107_lfs_format
#define lfs_fs_size _107_lfs_fs_size
#define lfs_fs_traverse _107_lfs_fs_traverse
#define lfs_getattr _107_lfs_getattr
#define lfs_migrate _107_lfs_migrate
#define lfs_mkdir _107_lfs_mkdir
#define lfs_mount _107_lfs_mount
#define lfs_remove _107_lfs_remove
#define lfs_removeattr _107_lfs_removeattr
#define lfs_rename _107_lfs_rename
#define lfs_setattr _107_lfs_setattr
#define lfs_stat _107_lfs_stat
#define lfs_unmount _107_lfs_unmount
#endif
