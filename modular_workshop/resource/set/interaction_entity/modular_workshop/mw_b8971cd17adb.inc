{"mw_b8971cd17adb tank"
{on "add_movement_sound" overload
		{link_sound "engine_start"		"vehicle/engine/M3_Halftrack/start"}
		{link_sound "engine_stop"		"vehicle/engine/M3_Halftrack/stop"}
		{link_sound "engine_idle"		"vehicle/engine/M3_Halftrack/idle"}
		{link_sound "engine_full"		"vehicle/engine/M3_Halftrack/full"}
		{link_sound "exhaust"			"vehicle/engine/M3_Halftrack/exhaust"}
		{link_sound "move"				"vehicle/tracks/M3_Halftrack/"}
		

		{link_sound "open_left"			"vehicle/doors/blitz/open_left"}
		{link_sound "open_right"		"vehicle/doors/blitz/open_right"}
	
{link_sound "rotate_turret"		"vehicle/turret/handcrank/handcrank_light"}
}

{on "add_weapon_sound" overload
		
	{link_sound		"action_recoil_Cannon"		"weapon/shot/cannon/s2/recoil/Shared/Cannon/"}
	
	


		
	{link_sound			"HMG_action_recoil"		"weapon/action/recoil/closed_bolt_HMG/"}
	{link_sound			"HMG_tail_close" 		"weapon/shot/smallarms/s4/d1/USA/M2HB/Tail/"}
	{link_sound			"HMG_head_mid" 			"weapon/shot/smallarms/s4/d2/USA/M2HB/Head/"}
	{link_sound			"HMG_tail_mid" 			"weapon/shot/smallarms/s4/d2/USA/M2HB/Tail/"}
	{link_sound			"HMG_head_far" 			"weapon/shot/smallarms/s4/d3/RUS/DShK38/Head/"}
	{link_sound			"HMG_tail_far" 			"weapon/shot/smallarms/s4/d3/RUS/DShK38/Tail/"}

	
{link_sound		"Cannon_Mid"				"weapon/shot/cannon/s5/d2/Shared/Cannon_150to210mm/"}

{link_sound		"Cannon_Far"				"weapon/shot/cannon/s5/d3/Shared/Cannon_150to210mm/"}
}

{on animation_event "open_left"
			{play_sound "open_left"}
		}

{on animation_event "open_right"
			{play_sound "open_right"}
		}

{on "spawn_shell_delay" overload
		("shell_eject_delay" args 2.0 0.3)
	}

{on "reload_delay" overload
		("reload_time" args 15)
	}



{on fire "gun" overload
		{ani_play "recoil"}
		{view start "cw_bee2edc477_flashbarrel1"}
		{view start "cw_bee2edc477_flashbarrel1smoke"}
		{call "cw_bee2edc477_spawn_shell"}
	
{view start "cw_bee2edc477_flashbarrelmaximum"}

{play_sound "cw_bee2edc477_action_recoil_Cannon"}

{play_sound "cw_bee2edc477_Cannon_Mid"}

{play_sound "cw_bee2edc477_Cannon_Far"}

{call "cw_bee2edc477_maximum_terrain_fx"}

{if not tagged "cw_bee2edc477_fired"
			{tags add "cw_bee2edc477_fired"}
			{delay 0
				{spawn "artillery_warning_heavy" random_position 1100}
			}
			(mod "mp"
				{delay 2.5
					{tags remove "cw_bee2edc477_fired"}
				}
			)
			(mod not "mp"
				{delay 2.5
					{tags remove "cw_bee2edc477_fired"}
				}
			)
		}
}

{on "cw_bee2edc477_spawn_shell" overload
		{tags add "cw_bee2edc477_gun_fired"}
		{call "cw_bee2edc477_no_spawn_shell_delay"}
		
	}

{on "cw_bee2edc477_maximum_terrain_fx"
		{if not rain
			{if terrain_fx "ground"
				{view start "cw_bee2edc477_maximum_ground_fx"}
			else terrain_fx "mud"
				;//none
			else terrain_fx "water"
				;//none
			else terrain_fx "shallow_water"
				;//none
			else terrain_fx "sand"
				{view start "cw_bee2edc477_maximum_sand_fx"}
			else terrain_fx "snow"
				{view start "cw_bee2edc477_maximum_snow_fx"}
			else terrain_fx "ice"
				{view start "cw_bee2edc477_maximum_snow_fx"}
			else
				{view start "cw_bee2edc477_maximum_ground_fx"}
			}
		else
			{if terrain_fx "ground"
				{view start "cw_bee2edc477_maximum_ground_r_fx"}
			else terrain_fx "water"
				;//none
			else terrain_fx "shallow_water"
				;//none
			else terrain_fx "sand"
				{view start "cw_bee2edc477_maximum_sand_r_fx"}
			else terrain_fx "snow"
				{view start "cw_bee2edc477_maximum_snow_fx"}
			else terrain_fx "ice"
				{view start "cw_bee2edc477_maximum_snow_fx"}
			else
				{view start "cw_bee2edc477_maximum_ground_r_fx"}
			}
		}
	}

{on "cw_bee2edc477_no_spawn_shell_delay" overload
		("no_shell_eject_delay" args 1.5 0.3)
	}

{on spawn {inherited}
{add_view "tank_canon_fire_150_155"				"cw_bee2edc477_flashbarrelmaximum"	"foresight1"}

{link_sound		"cw_bee2edc477_action_recoil_Cannon"		"weapon/shot/cannon/s3/recoil/Shared/Cannon/"}

{link_sound		"cw_bee2edc477_Cannon_Mid"				"weapon/shot/cannon/s5/d2/Shared/Cannon_150to210mm/"}

{link_sound		"cw_bee2edc477_Cannon_Far"				"weapon/shot/cannon/s5/d3/Shared/Cannon_150to210mm/"}
}
}
