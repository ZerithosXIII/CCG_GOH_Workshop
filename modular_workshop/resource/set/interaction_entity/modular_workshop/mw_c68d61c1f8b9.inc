{"mw_c68d61c1f8b9 tank"
{on "add_movement_sound" overload
		{link_sound "engine_start"		"vehicle/engine/m4a2_sherman/start"}
		{link_sound "engine_stop"		"vehicle/engine/m4a2_sherman/stop"}
		{link_sound "engine_idle"		"vehicle/engine/m4a2_sherman/idle"}
		{link_sound "engine_full"		"vehicle/engine/m4a2_sherman/full"}
		{link_sound "exhaust"			"vehicle/engine/m4a2_sherman/exhaust"}
		{link_sound "move"				"vehicle/tracks/M4_Sherman/Rubber/"}
		
	
{link_sound "rotate_turret"		"vehicle/turret/hydraulic/hydraulic_heavy"}
}

{on "add_weapon_sound" overload
		
	{link_sound		"action_recoil_Cannon"		"weapon/shot/cannon/s2/recoil/Shared/Cannon/"}
	
	

		
	{link_sound			"Tail_Close"			"weapon/shot/smallarms/s3/d1/Shared/ZB37/tail/"}
	{link_sound			"Head_Mid"				"weapon/shot/smallarms/s3/d2/Shared/ZB37/head/"}
	{link_sound			"Tail_Mid"				"weapon/shot/smallarms/s3/d2/Shared/ZB37/tail/"}
	{link_sound			"Head_Far"				"weapon/shot/smallarms/s3/d3/Shared/ZB37/head/"}
	{link_sound			"Tail_Far"				"weapon/shot/smallarms/s3/d3/Shared/ZB37/tail/"}

	
{link_sound		"Cannon_Mid"				"weapon/shot/cannon/s3/d2/Shared/Cannon_75to76mm/"}

{link_sound		"Cannon_Far"				"weapon/shot/cannon/s3/d3/Shared/Cannon_75to76mm/"}
}

{on spawn
		{link_sound "move"				"vehicle/tracks/M4_Sherman/Rubber/"}
	
{add_view	"flash_gun_big"	"cw_825428f687_flashbarrel5"	"module_foresight5"}

{link_sound 		"cw_825428f687_action_recoil"			"weapon/action/recoil/open_bolt_mg/reciprocating/"}

{link_sound			"cw_825428f687_tail_close" 			"weapon/shot/smallarms/s3/d1/RUS/PM1910_30/Tail/"}

{link_sound			"cw_825428f687_head_mid" 				"weapon/shot/smallarms/s3/d2/RUS/PM1910_30/Head/"}

{link_sound			"cw_825428f687_tail_mid" 				"weapon/shot/smallarms/s3/d2/RUS/PM1910_30/Tail/"}

{link_sound			"cw_825428f687_head_far" 				"weapon/shot/smallarms/s3/d3/RUS/PM1910_30/Head/"}

{link_sound			"cw_825428f687_tail_far" 				"weapon/shot/smallarms/s3/d3/RUS/PM1910_30/Tail/"}

{add_view	"flash_gun_big"	"cw_71bce4a794_flashbarrel5"	"foresight5"}

{link_sound 		"cw_71bce4a794_action_recoil"			"weapon/action/recoil/open_bolt_mg/reciprocating/"}

{link_sound			"cw_71bce4a794_tail_close" 			"weapon/shot/smallarms/s3/d1/RUS/PM1910_30/Tail/"}

{link_sound			"cw_71bce4a794_head_mid" 				"weapon/shot/smallarms/s3/d2/RUS/PM1910_30/Head/"}

{link_sound			"cw_71bce4a794_tail_mid" 				"weapon/shot/smallarms/s3/d2/RUS/PM1910_30/Tail/"}

{link_sound			"cw_71bce4a794_head_far" 				"weapon/shot/smallarms/s3/d3/RUS/PM1910_30/Head/"}

{link_sound			"cw_71bce4a794_tail_far" 				"weapon/shot/smallarms/s3/d3/RUS/PM1910_30/Tail/"}

{add_view "tank_canon_fire_75_76_sides"			"cw_66618cea26_flashbarrelmedium"		"foresight1"}

{link_sound		"cw_66618cea26_action_recoil_Cannon"		"weapon/shot/cannon/s2/recoil/Shared/Cannon/"}

{link_sound		"cw_66618cea26_Cannon_Mid"				"weapon/shot/cannon/s3/d2/Shared/Cannon_75to76mm/"}

{link_sound		"cw_66618cea26_Cannon_Far"				"weapon/shot/cannon/s3/d3/Shared/Cannon_75to76mm/"}
}

{on "gunner2_hatch_open" overload
		{ani_play "mgun_aa" +1.0 resume}
	}

{on "gunner2_hatch_close" overload
		{ani_play "mgun_aa" -1.0 resume}
	}

{on "spawn_shell_delay" overload
		("shell_eject_delay" args 0.75 1.25)
	}

{on "reload_delay" overload
		("reload_time" args 6)		;// weapon reload time
	}







{on fire "gun" overload
			{if effector "stuff weapon"
				{with_effector
					{call "fire"}
				}
			else
				
	; Granular Head – played on EVERY shot
	{play_sound "cw_825428f687_action_recoil"}
	{play_sound "cw_825428f687_head_mid"}
	{play_sound "cw_825428f687_head_far"}
	{tags add "cw_825428f687_firing"}
	{kill_delay "cw_825428f687_burst_end"}

	{delay 0.02 "cw_825428f687_burst_end"
		{tags remove "cw_825428f687_firing"}
		; Tail – plays only when the burst is complete
		{play_sound "cw_825428f687_tail_close"}
		{play_sound "cw_825428f687_tail_mid"}
		{play_sound "cw_825428f687_tail_far"}
	}

				{view start "cw_825428f687_flashbarrel5"}
				{delay 0.2
					{view pause "cw_825428f687_flashbarrel5"}
				}
			}
		
{play_sound "cw_825428f687_action_recoil"}

{play_sound "cw_825428f687_head_mid"}

{play_sound "cw_825428f687_head_far"}

{tags add "cw_825428f687_firing"}

{kill_delay "cw_825428f687_burst_end"}

{delay 0.02 "cw_825428f687_burst_end"
		{tags remove "cw_825428f687_firing"}
		; Tail – plays only when the burst is complete
		{play_sound "cw_825428f687_tail_close"}
		{play_sound "cw_825428f687_tail_mid"}
		{play_sound "cw_825428f687_tail_far"}
	}

{ani_play "fire_mgun"}

{play_sound "cw_825428f687_action_recoil"}
}

{on fire "mgun2" overload
			{if effector "stuff weapon"
				{with_effector
					{call "fire"}
				}
			else
				
	; Granular Head – played on EVERY shot
	{play_sound "cw_71bce4a794_action_recoil"}
	{play_sound "cw_71bce4a794_head_mid"}
	{play_sound "cw_71bce4a794_head_far"}
	{tags add "cw_71bce4a794_firing"}
	{kill_delay "cw_71bce4a794_burst_end"}

	{delay 0.02 "cw_71bce4a794_burst_end"
		{tags remove "cw_71bce4a794_firing"}
		; Tail – plays only when the burst is complete
		{play_sound "cw_71bce4a794_tail_close"}
		{play_sound "cw_71bce4a794_tail_mid"}
		{play_sound "cw_71bce4a794_tail_far"}
	}

				{view start "cw_71bce4a794_flashbarrel5"}
				{delay 0.2
					{view pause "cw_71bce4a794_flashbarrel5"}
				}
			}
		
{play_sound "cw_71bce4a794_action_recoil"}

{play_sound "cw_71bce4a794_head_mid"}

{play_sound "cw_71bce4a794_head_far"}

{tags add "cw_71bce4a794_firing"}

{kill_delay "cw_71bce4a794_burst_end"}

{delay 0.02 "cw_71bce4a794_burst_end"
		{tags remove "cw_71bce4a794_firing"}
		; Tail – plays only when the burst is complete
		{play_sound "cw_71bce4a794_tail_close"}
		{play_sound "cw_71bce4a794_tail_mid"}
		{play_sound "cw_71bce4a794_tail_far"}
	}

{ani_play "fire_mgun_mgun2"}

{play_sound "cw_71bce4a794_action_recoil"}
}

{on fire "gun2" overload
		{view start "cw_66618cea26_flashbarrel1"}
		{view start "cw_66618cea26_flashbarrel1smoke"}
		{ani_play "fire_gun2"}
	
{view start "cw_66618cea26_flashbarrelmedium"}

{play_sound "cw_66618cea26_action_recoil_Cannon"}

{play_sound "cw_66618cea26_Cannon_Mid"}

{play_sound "cw_66618cea26_Cannon_Far"}

{call "cw_66618cea26_medium_terrain_fx"}
}

{on "cw_66618cea26_medium_terrain_fx"
		{if not rain
			{if terrain_fx "ground"
				{view start "cw_66618cea26_medium_ground_fx"}
			else terrain_fx "mud"
				;//none
			else terrain_fx "water"
				;//none
			else terrain_fx "shallow_water"
				;//none
			else terrain_fx "sand"
				{view start "cw_66618cea26_medium_sand_fx"}
			else terrain_fx "snow"
				{view start "cw_66618cea26_medium_snow_fx"}
			else terrain_fx "ice"
				{view start "cw_66618cea26_medium_snow_fx"}
			else
				{view start "cw_66618cea26_medium_ground_fx"}
			}
		else
			{if terrain_fx "ground"
				{view start "cw_66618cea26_medium_ground_r_fx"}
			else terrain_fx "water"
				;//none
			else terrain_fx "shallow_water"
				;//none
			else terrain_fx "sand"
				{view start "cw_66618cea26_medium_sand_r_fx"}
			else terrain_fx "snow"
				{view start "cw_66618cea26_medium_snow_fx"}
			else terrain_fx "ice"
				{view start "cw_66618cea26_medium_snow_fx"}
			else
				{view start "cw_66618cea26_medium_ground_r_fx"}
			}
		}
	}

{on "smoke_screen" overload {inherited}
{delay 0.0 {spawn "nbk39" "cw_smoke_0_shot0" x {impulse forward -17 0.5 rnd_dir 0.5 0.5}{call "activate"}}{spawn "flash_grenade_launcher" "cw_smoke_0_flash0" x}}

{delay 0.1 {spawn "nbk39" "cw_smoke_0_shot1" x {impulse forward -17 0.5 rnd_dir 0.5 0.5}{call "activate"}}{spawn "flash_grenade_launcher" "cw_smoke_0_flash1" x}}

{delay 0.2 {spawn "nbk39" "cw_smoke_0_shot2" x {impulse forward -17 0.5 rnd_dir 0.5 0.5}{call "activate"}}{spawn "flash_grenade_launcher" "cw_smoke_0_flash2" x}}

{delay 0.3 {spawn "nbk39" "cw_smoke_1_shot0" x {impulse forward -17 0.5 rnd_dir 0.5 0.5}{call "activate"}}{spawn "flash_grenade_launcher" "cw_smoke_1_flash0" x}}

{delay 0.4 {spawn "nbk39" "cw_smoke_1_shot1" x {impulse forward -17 0.5 rnd_dir 0.5 0.5}{call "activate"}}{spawn "flash_grenade_launcher" "cw_smoke_1_flash1" x}}

{delay 0.5 {spawn "nbk39" "cw_smoke_1_shot2" x {impulse forward -17 0.5 rnd_dir 0.5 0.5}{call "activate"}}{spawn "flash_grenade_launcher" "cw_smoke_1_flash2" x}}
}

{on "deploy_smoke" overload {if operatable {if work "body" {call "smoke_screen"}}}}
}
